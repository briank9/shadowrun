#!/usr/bin/env python3
"""pecoff.py - minimal PE (exe) and COFF (.obj) reader for the matching harness. Pure Python, no installs.

PE:   sections, image base, base relocations (.reloc) -> bytes of one function by VA, and which of its bytes
      hold absolute addresses (those differ between our build and the original, so the compare masks them).
COFF: sections, symbols, relocations of an i386 .obj (what VS2005 cl.exe /c writes) -> bytes of one function
      (by symbol name, works with /Gy COMDAT sections) and its relocation sites (DIR32 / REL32 / ...).
"""
import struct

class PE:
    def __init__(self, path):
        d = self.data = open(path, 'rb').read()
        pe = struct.unpack_from('<I', d, 0x3c)[0]
        assert d[pe:pe + 4] == b'PE\0\0', 'not a PE file'
        machine, nsec, _, _, _, optsz, _ = struct.unpack_from('<HHIIIHH', d, pe + 4)
        assert machine == 0x14c, 'not i386'
        opt = pe + 24
        self.image_base = struct.unpack_from('<I', d, opt + 28)[0]
        reloc_rva, reloc_size = struct.unpack_from('<II', d, opt + 96 + 5 * 8)   # data directory 5 = base relocs
        self.sections = []
        for i in range(nsec):
            o = opt + optsz + i * 40
            name = d[o:o + 8].rstrip(b'\0').decode('latin1')
            vsize, rva, rawsize, rawptr = struct.unpack_from('<IIII', d, o + 8)
            self.sections.append((name, rva, vsize, rawptr, rawsize))
        self.relocs = set()   # RVAs of 4-byte absolute address fields (IMAGE_REL_BASED_HIGHLOW)
        p, end = self.rva_to_off(reloc_rva), self.rva_to_off(reloc_rva) + reloc_size if reloc_size else 0
        while reloc_size and p < end:
            page, blk = struct.unpack_from('<II', d, p)
            if blk < 8: break
            for j in range((blk - 8) // 2):
                e = struct.unpack_from('<H', d, p + 8 + 2 * j)[0]
                if e >> 12 == 3:
                    self.relocs.add(page + (e & 0xfff))
            p += blk

    def rva_to_off(self, rva):
        for name, va, vsize, rawptr, rawsize in self.sections:
            if va <= rva < va + max(vsize, rawsize):
                return rawptr + rva - va
        raise ValueError(f'RVA {rva:#x} not in any section')

    def func_bytes(self, va, size):
        """(bytes, set of offsets inside the function covered by an absolute-address reloc)"""
        rva = va - self.image_base
        o = self.rva_to_off(rva)
        mask = set()
        for r in range(rva - 3, rva + size):
            if r in self.relocs:
                mask.update(k - rva for k in range(r, r + 4) if rva <= k < rva + size)
        return self.data[o:o + size], mask

# COFF relocation types (i386)
REL = {0x06: 'DIR32', 0x07: 'DIR32NB', 0x14: 'REL32', 0x0a: 'SECTION', 0x0b: 'SECREL', 0x00: 'ABS'}

class COFF:
    def __init__(self, path):
        d = self.data = open(path, 'rb').read()
        machine, nsec, _, symptr, nsym, optsz, _ = struct.unpack_from('<HHIIIHH', d, 0)
        assert machine == 0x14c, f'not an i386 COFF object (machine {machine:#x})'
        strtab = symptr + nsym * 18
        def sname(raw):
            if raw[:4] == b'\0\0\0\0':
                off = struct.unpack_from('<I', raw, 4)[0]
                return d[strtab + off:d.index(b'\0', strtab + off)].decode('latin1')
            return raw.rstrip(b'\0').decode('latin1')
        self.sections = []
        for i in range(nsec):
            o = 20 + optsz + i * 40
            raw = d[o:o + 8]
            name = sname(raw) if raw[:1] != b'/' else d[strtab + int(raw[1:].rstrip(b'\0')):].split(b'\0')[0].decode('latin1')
            _, _, size, rawptr, relptr, _, nrel, _, flags = struct.unpack_from('<IIIIIIHHI', d, o + 8)
            rels = []
            for j in range(nrel):
                va, sym, typ = struct.unpack_from('<IIH', d, relptr + 10 * j)
                rels.append((va, sym, REL.get(typ, hex(typ))))
            self.sections.append({'name': name, 'data': d[rawptr:rawptr + size] if rawptr else b'\0' * size,
                                  'relocs': rels, 'flags': flags})
        self.symbols, i = {}, 0
        self._starts = None
        self.symlist = {}
        self.undefined = set()
        while i < nsym:
            o = symptr + i * 18
            name = sname(d[o:o + 8])
            value, secnum, typ, cls, naux = struct.unpack_from('<IhHBB', d, o + 8)
            self.symlist[i] = name
            if secnum > 0 and (typ >> 4) == 2 and not name.startswith('__catch$'):   # function symbol
                self.symbols[name] = (secnum - 1, value)                            # (inline catch blocks are part of their function)
            if secnum == 0 and cls == 2 and value == 0:   # undefined external (value>0 would be a common symbol)
                self.undefined.add(name)
            i += 1 + naux

    def functions(self):
        return sorted(self.symbols)

    def func_bytes(self, name):
        """(bytes, {offset: (reloc type, target symbol)}). With /Gy each function has its own COMDAT section;
        without it the function runs to the next function symbol in the same section."""
        sec, start = self.symbols[name]
        s = self.sections[sec]
        if self._starts is None:      # the starts of each section once, not for every function again
            self._starts = {}
            for sc, v in self.symbols.values(): self._starts.setdefault(sc, set()).add(v)
        nxt = min([v for v in self._starts[sec] if v > start] + [len(s['data'])])
        rel = {va - start: (t, self.symlist.get(sym, '?')) for va, sym, t in s['relocs'] if start <= va < nxt}
        return s['data'][start:nxt], rel
