#!/usr/bin/env python3
"""gen_clusters.py - writes matched files for the biggest unmatched instruction clusters
(matched/scratch/clusters_top.tsv: cluster id, count, member addresses, masked shape).

Every generator reads each member's bytes from bin/Shadowrun.exe (pecoff.PE.func_bytes), checks the member has the
exact byte layout of the shape below, pulls out its constants and writes matched/<addr>_<name>.cpp with
`// STATUS: MATCH (gen_clusters: <id>)`. Members that already have a matched/<addr>_* file are skipped.
The written files are NOT trusted: validate them with check_many.py and delete every file that is not MATCH.

  python3 -I tools/match/gen_clusters.py [--cluster C01 [--cluster C04 ...]] [--dry] [--stats]
                                          [--form N] [--only <file of addresses or paths>]
                                          [--out-dir <dir> [--include-partial]]
      -> prints the written paths (one per line; --dry writes nothing and prints what it would write)

  C02/C12 store scheduling differs per member: run --form 0, check_many, delete the DIFF files, then rerun the
  failures with --only <their list> --form 1, 2, 3 (body_modes). Dec 17 run: 780 of 782 parsed members MATCH.

Shapes and the source forms that matched:
  C01  hkArray<T>::releaseMemory (the inlined ~hkArray body): `test cap; js; and 0x3fffffff; TlsGetValue;
       deallocateChunk(m_data, n * sizeof(T), HK_MEMORY_CLASS_ARRAY)`. sizeof(T) is decoded from the lea/add/shl
       multiply chain, the array offset from the [edi+N] loads. Source: the stock Havok releaseMemory on a member
       array (template 00b68070).
  C02  factory `p = Mem_AllocTagged(size, tag); if (p) { Base(g) ctor out of line; inline derived ctor stores }`.
       Source: placement new of a derived class with an inline ctor; ctor-body stores in asm order (ref form
       `{ T& q = f; q = v; }` keeps the order). Stores the original makes BEFORE the vptr store = members of an
       intermediate `__declspec(novtable)` class set in its init list (plain init-list members land after the vptr).
       A `lea ecx,[esi+N]; ...; call` = a member with an out-of-line throw() ctor; then the ctor must be __forceinline.
  C03  std::_Uninit_move<T*,T*,allocator<T>,_Undefined_move_tag> (VS2005 SP1 xmemory): tail jmp into
       _Uninit_copy(..., _Ptr_cat(first, dest), _Range_checked_iterator_tag()). Real <memory>, _SECURE_SCL 0, /MD.
  C04  `It V::At(int i) { return It(first + i); }` - 4-byte iterator with a user copy ctor returned through the
       hidden pointer (vector begin() + i).
  C05  Wwise `bool operator!=(const It& o) const { return p != o.p; }` shape, but the original loads o.p into esi
       (`push esi; mov esi,[edx]; cmp eax,esi`) where cl folds it (`cmp eax,[edx]`). NOT solved, nothing written:
       ~40 variants (volatile/Tn on either side, locals, by-value/ptr args, !(==), operand order, int/unsigned/char
       returns) and flags /O1 /Ox /Og /Oy- /Od, ltcg.py all give the folded compare. The 68 members are byte-identical
       and unreferenced (no call/jmp/data refs in the exe).
  C06  hkReferencedObject class `operator delete(void* p)`: deallocateChunk(p, p->m_memSizeAndFlags, class).
  C07  hkArray<T>::reserve(n): `if (cap < n) _reserve(this, max(n, 2*cap), sizeof(T))`.
  C08  _Tree iterator postfix `operator++(int)`: copy, out-of-line _Inc, return the copy (hidden pointer).
  C09  std::pair<iterator,bool>(const iterator&, const bool&) ctor.
  C10  hkReferencedObject class `operator new(size)`: allocateChunk(size, class); m_memSizeAndFlags = (short)size.
  C11  hkInplaceArray<T,N>(int size) ctor: hkArray(m_storage, size, N) = data, size, N | DONT_DEALLOCATE.
       Storage at +0xc, or +0x10 for a 16-byte aligned T.
  C12  derived ctor `D(int a) : Base(a)` with the base ctor out of line, then vptr and member stores
       (zero from eax/al, -1 from ecx, imm). Ctor-body stores in asm order; all-ref form for zero-only runs,
       a run with non-zero immediates needs some plain stores (--form 1/2) or cl moves the `xor eax,eax` after the
       vptr store. Not matched: 008bf650, 008c0400 (`or ecx,-1` scheduled before the byte stores).

The next 20 groups (matched/scratch/clusters_top2.tsv, ids D01-D20; Dec 17 run: 651 written, 651 MATCH):
  D01  35-byte StaticInit bitfield id (gen_bitfield_init without the top-bit step): RMW of the global,
       _ReadWriteBarrier, byte stores +2/+3.
  D02  hkArray(T* buf, int size, int cap) ctor: init list, cap | 0x80000000.
  D03  pair-like ctors from const refs (4 layouts). Stores whose order differs from the args: the init list maps
       the later arg to the earlier member (`b(z), c(y)`), cl then keeps the asm order.
  D04  hkArray<T>::setSize(n) = the C07 reserve inlined + `m_size = n`; sizeof(T) from the push.
  D05  `int Add(int a, int b) { return a + b; }` (cdecl). Wwise 009a1f60 loads [esp+4] into eax first: not matched.
  D06  hkThreadMemory setter `m.m_x = v; if (v == m.m_y) m.virt6(v);` (the cmp is scheduled above the store).
  D07  std::list::_Insert with out-of-line _Buynode / _Incsize (iterator = node pointer).
  D08  field-wise ctors (10 layouts). A struct member copied with holes / dword moves instead of movq = a member
       struct with a user copy ctor holding an __int64 (alignment gives the holes). Store order != member order:
       assignments in the ctor BODY in asm order (init lists follow declaration order).
  D09  `int It::operator-(const It& o) const { return p - o.p; }`; sizeof(T) = round(2^(32+sar) / magic).
  D10  ctor `: x(0), y(0) { c = p; x = ...; y = ...; }` - the zero stores survive because loads through p may alias.
  D11  /O1 library stdcall forwarder `int __stdcall F(a, b, Obj* o) { return o->M(b); }`.
  D12  list iterator postfix ++ (user copy ctor, inline p = p->next).
  D13  intrusive push-front `n->next = head; head = n;`.
  D14  Wwise scalar deleting dtor: out-of-line empty `virtual ~X() {}` (marker on it, symbol ??_G), class-level
       `operator delete(void*, unsigned)`; sizeof(X) from the push.
  D15  `It Tree::lower_bound(const K& k) { return It(Lbound(k)); }` (ecx passes through to the thiscall callee).
  D16  float vector ctors (3 layouts, one with x/y args swapped).
  D17  Wwise `Lock(); float r = m_f; Unlock(); return r;` NOT solved: the original calls `call dword ptr [eax+N]`
       under /O2 scheduling; cl 14 /O2 always gives `mov edx,[eax+N]; call edx`, /O1 /Os give the memory call but
       an ebp frame. No matched Wwise function contains a [reg+N] virtual call (Wwise looks like another compiler).
       The value copy as an int register matched with `*(int*)&r = *(int*)&m_f`.
  D18  `*out = 0; A(out, N); B(N);`.
  D19  inlined hkThreadMemory::deallocateChunk for a fixed row: `count++` must come BEFORE `e->next = head;
       head = e;` (cl keeps the add above the link stores). Rows at +0x38 + 8 * row.
  D20  `void Construct(int* p, const int& v) { if (p) *p = v; }`.

The next 30 groups (matched/scratch/clusters_top3.tsv, ids E01-E30; Dec 17 run: 479 written, 479 MATCH):
  E01  Wwise list AddLast (`if (!last) first = free; else last->next = free; ...; count++`). NOT solved: the original
       does `mov edx,[ecx+0xc]; inc edx; mov [ecx+0xc],edx`, cl 14 gives `add dword ptr [ecx+0xc],1` (77%).
  E02  Wwise `Iterator Begin() { it.pItem = m_pFirst; it.pPrev = NULL; return it; }`. NOT solved: a static inline
       helper returning the 8-byte struct gives the `xor edx,edx` store, but cl loads the hidden pointer before this->p
       (68.8%; RTM, /O1, /Ox, volatile, by-value/by-ref helpers all the same).
  E03  `float f(float x) { return cosf(x); }` - <math.h> inline float wrappers -> call _CIcos/_CIsin/_CIsqrt/... (x87).
  E04  user copy ctor, init list member by member (dword/word/byte via edx, the last via ecx; float/double via x87).
  E05  _Tree lower_bound: `It(_Lbound(k))`, It with a user copy ctor (hidden pointer); key at +0xc/+0x10,
       _Isnil at +0x15/+0x21/+0x25, signed (jge) or unsigned (jae) key compare.
  E06  std::_Move_backward_opt<T*,T*,random_access_iterator_tag,_Undefined_move_tag> (VS2005 SP1): both tag args come
       from one empty local, tail jmp into _Copy_backward_opt. T needs an inline heavy operator= (refcounted string)
       or _Copy_backward_opt is inlined. Mangled symbol on the FUNCTION line.
  E07  Havok: `if (!(a.cap & DONT_DEALLOCATE)) this->virt2(x, y, a.data, a.size*4, (a.cap & 0x3fffffff)*4);` - a
       virtual thiscall on `this` itself (ecx untouched, vptr in esi).
  E08  hkArray<int>::indexOf: `for (i = 0; i < size; i++) if (data[i] == v) return i; return -1;`.
  E09  `int __stdcall F(T* p) { delete p; return 0; }`, T polymorphic with a NON-virtual inline dtor (vptr reset,
       `s_inst = 0;`) and a class operator delete -> Mem_FreeOrRelease(p, heap2).
  E10  Wwise list iterator ++ (`prev = item; item = item->next; return *this;`).
  E11  std::swap of 4-byte values.
  E12  float vector Set(const V& o): component copies via x87 fld/fstp (plain float copies under /arch:SSE2), a last
       component `= 0.0f` gives fldz.
  E13  out-of-line std::_Tree::_Lbound (same layouts as E05).
  E14  Wwise AkArray FindEx (iterator via hidden pointer, two epilogues). NOT solved: best 93.3% (`while (p != end)
       { if (p->key == k) return It(p); ++p; } return It(end);` gets the tail duplication but the wrong registers).
  E15  hkThreadMemory stack alloc of n elements: `(n*sizeof(T) + 16) & ~15`, bump or virtual overflow (slot 5);
       element size 2/4/8 from the lea.
  E16  `void X::F(int a) { G(a, N); }` (ecx passes through).        E17  `*a = 0; G(a, N);` (ecx passes through).
  E18  vector capacity()/size(): `first == 0 ? 0 : (end - first)`; sizeof(T) from the magic divide (as D09).
  E19  `if (p) *p = v;` for 0x10-0x28-byte structs (movq pairs + optional dword), cdecl or stdcall.
  E20  derived ctor, base ctor out of line, vptr then immediate stores (C12 without the zero register).
  E21  Wwise `void F(int a, O* o) { o->vf0(a); }`. NOT solved: original `call dword ptr [eax]`, cl gives
       `mov eax,[eax]; call eax` (the D17 Wwise virtual-call problem).
  E22  two-int ctor, `: a(y), b(x)` when the second arg is loaded first, else `: a(x), b(y)`.
  E23  Wwise `if (m_p) { Free(m_p, 0); return 1; } return 2;` (stdcall callee).
  E24  derived ctor with zero stores BEFORE the vptr store: a __declspec(novtable) middle class; when its stores are
       not in offset order, assign them in the middle class ctor BODY in asm order (an init list follows declaration
       order); `mov al,1`/`mov ecx,imm` register reuse is cl's own. Not matched: classes with a second vptr (+0x1c).
  E25  refcounted string member release (InterlockedDecrement on text-4, free at 0), cdecl or stdcall.
  E26  `sub ecx,N; jmp` this-adjusting compiler thunks: nothing written (rules).
  E27  Havok float setter: needs `// FLAGS: /O2 /Gy /EHsc` (no /arch:SSE2 -> fld/fstp instead of movss).
  E28  copy_backward `while (first != last) *--dest = *--last;` for 4/8/16-byte elements; multi-field elements need a
       user memberwise operator= (the implicit one copies with movq); 12 bytes in a 16-byte slot = __declspec(align(8)).
  E29  Wwise AkKeyArray Exists -> &entry.val or 0 (entry size / value offset decoded). Not matched: the int-entry
       form with the branchless `sete; dec; and` select (67.5-82.9%) and 3 one-off shapes.
  E30  Wwise pool `if (p >= base && p < base + n) return 0; return 1;` (block size 12/24/48/96 from lea/shl).

The next 40 groups (matched/scratch/clusters_top4.tsv, ids F01-F40; Dec 17 run: 471 written, 471 MATCH):
  F01  `X::Lock() { EnterCriticalSection(&cs); }` (also Leave/Delete, InterlockedIncrement/Decrement on a member);
       import name from the IAT slot; /O1 for the odd-address 0xb7-0xba library members.
  F02  /O1 `int __stdcall F(I* p, int a) { return p->vN(a); }` (COM-style stdcall virtual); push [esp+N] = /O1.
  F03  `void Set(int k, const int& v) { Get(k) = v; }` (thiscall Get returning a reference).
  F04  Havok quickSort: `if (n > 1) quickSortRecursive(p, 0, n - 1, cmp);` (cl writes n-1 as `add eax,-1`).
  F05  /O1 XUI factory: class `static __stdcall operator new` (0x427700) + non-usual delete, nothrow ctor,
       `if (!p) return E_OUTOFMEMORY; p->hObj = hObj; *ppv = p; return S_OK;` (no `*ppv = 0` first).
  F06  `int X::F(int a) { return G(m_p, a); }` (stdcall G).
  F07  `It It::Next() { p = p->next; return *this; }` - 4-byte iterator with a user copy ctor returned through the
       hidden pointer (the out pointer goes to eax, the value to edx). NOTE: matched/00658b60_FUN_00658b60.cpp says
       MATCH but scores 75% today (`int* out` param form); this form matches it.
  F08  `int __stdcall F(void* p) { Mem_FreeOrRelease(p, g_heap); return 0; }`.
  F09  `n = owner->Next(n).p;` with Next returning a 4-byte iterator (user ctor) through the hidden pointer.
  F10  derived ctor `D(int x) : B(x) { two short stores in asm order }`.
  F11  user operator= / Set returning *this with member-by-member copies (floats/doubles via x87, movzx = unsigned
       char); body in asm order. 00ae82e0 (copy v then overwrite w) keeps the dead first w store only with a
       _ReadWriteBarrier() between them and no /arch:SSE2.
  F12  Wwise erase-by-shift (`for (p = it.p; p < end - 1; ++p) p[0] = p[1]; --end; return it;`). NOT matched: the
       loop-to-rep-movsd idiom reproduces exactly except `dec ecx`/`inc ecx` where cl 14 gives `sub/add ecx,1`
       (/O1, /Os, /Ox /Os, COMPILER: RTM tried) - the Wwise inc/dec problem again.
  F13  hkArray<T>::expandBy(n) (stock Havok: reserve max(newSize, 2*cap) through hkArrayUtil::_reserve).
  F14  StaticInit copying three globals: `d0 = s0; d1 = s1; d2 = s2;` (cl hoists the three loads itself).
  F15  hkArray<T*>::removeAt(i): `m_data[i] = m_data[--m_size];`.
  F16  float vector setters `f = v.x; ...` (plain float member copies are x87 fld/fstp even under /arch:SSE2);
       00a61540: an int store scheduled after the last fstp needs the ref form `{ int& r = e; r = p; }`.
  F17  field setters from stack args (`char` params loaded with `mov dl`), assignments in asm store order.
  F18  message ctors `D(x, y, z, const P& w) : B(x, y, z), d(w)` with an inline base (only the derived vptr store
       survives); payload int/short/8-byte/16-byte (movq) POD; cl itself swaps the +8/+0xc stores for 8/16-byte P.
  F19  VS2005 std::_Destroy_range(first, last, al) (3 args) calling the 4-arg overload with the tag by value:
       real <memory>, /MD, _SECURE_SCL 0, element dtor inline (refcounted string release) so the 4-arg loop stays
       out of line. Mangled symbol on the FUNCTION line.
  F20  Havok POD copy loop `for (i < n) dst[i] = src[i];` (4-16 byte elements); no /arch:SSE2, else movq.
  F21  Havok derived ctor `D(a, b, c, d) : B(b, a, c, d)` + vptr.
  F22  intrusive list erase: `prev->next = next; next->prev = prev;` (prev read into a local first, else cl
       reloads it), g_allocator->Free(n, MemTag(tag)), --count, return It(next) (hidden pointer).
  F23  `int Get(int i) { return e[i].v[0]; }` for 16/64-byte elements.
  F24  `hkBool Eq(char o) const { return c == o; }` (hkBool with a user ctor -> hidden pointer).
  F25  Havok finish-loaded-object placement ctor `new (p) T(hkFinishLoadedObjectFlag{1})`: the 4-byte flag struct
       without a copy ctor gives the `mov eax,1` hoisted above the null test; ctor throw(), no placement delete.
  F26  cdecl forwarders (_vsnprintf_s(buf, n, n, fmt, ap), mbstowcs_s/wcstombs_s with a constant, Havok callees with
       reordered args or an address constant). An identity forward that is NOT a tail jmp = __int64 last param.
  F27  pair<WS, int/float> user copy ctor (WS copy = pointer copy + InterlockedIncrement(s-4)).
  F28  member hkArray<T*>::pushBack (stock: _reserveMore when size == capacity).
  F29  pointer iterator postfix ++ through the hidden pointer.   F30  8-byte member returned by value (user ctor).
  F31  two-int ctor, body stores in asm order.
  F32  `D(a, b) : B(a, b) { vptr; stores }` / `void D::Init(a, b) { B::Init(a, b); stores }` (parse_stores).
  F33  `bool b; Check(&b); if (!b) G(a);` (the bool lives in the pushed-ecx slot).
  F34  indexed setter with dirty byte (+0xa1) and Notify(idx) on change.
  F35  pair<WS, int/float>(const WS&, const T&) ctor.
  F36  Wwise AkListBare RemoveFirst, F37 Remove(it), F38 Erase(it) -> next: NOT matched, all use `dec [ecx+0xc]`
       (cl 14 /O2: `add [ecx+0xc],-1`; /O1 gives dec but push/pop constants and other layout). Same Wwise problem.
  F39  /O1 `long __stdcall F(void** pp) { *pp = 0; return 0; }` (`and [eax],0`).
  F40  `strnlen(s, N)` / `wcsnlen` / `_strlwr_s` / `_strupr_s` forwarders (declare the import dllimport, no header),
       or a call through a global function pointer.

The next 50 groups (matched/scratch/clusters_top5.tsv, ids G01-G50):
  G01  thiscall forwarder `int X::F(int a, int b) { return G(a, N, b); }`, G a member: ecx passes through, so the
       args go through eax/edx (a stdcall F/G gives ecx - that is why 0048fad0 sat at 90%).
  G02  stream read `unsigned* p = *pp; v = *p; *pp = p + 1; *q -= 4; return v;` (cdecl).
  G03  Wwise `R X::F(const In& in) { p = in.p; q = in.q; v = p->next; G(p, q); return R(v, q); }`: R 8 bytes with a
       user copy ctor (hidden pointer), G a thiscall member (ecx passes through, so the arg pointer goes to edx).
  G04  StaticInit `if (g_p) G(g_p, g_q);` (stdcall G).
  G05  stdcall `void F(O* o, int a) { if (o) o->M(a); }` (thiscall M).
  G06  stdcall `int F(I* p) { if (p) p->vN(k); return 0; }` (thiscall virtual; `mov edx,[eax+N]; call edx` is cl's).
  G07  Havok statistics add `s->bytes += K; s->n1 += n; s->n2 += n;` (thiscall, this unused; cl loads n into ecx).
  G08  ctor `Sub* q = &s; p = q; n = 0; q->f4 = 0; q->owner = this; f18 = 0;` (the stores through the local
       pointer give the `[ecx+N]` stores).
  G09  /O1 library scalar deleting dtor: empty `virtual ~X() {}` + class `static void __stdcall operator delete(void*)`.
  G10  `if (p) { p->f = v->f; ... }` member by member (dword via edx, last int via ecx, float/double x87), cdecl
       or stdcall.
  G11  ctor `id = s_next++; flag(+4) = 0; vptr` NOT matched (best 77.4% with `int n = g_next; id = n; f = false;
       g_next = n + 1;`): the original schedules `add ecx,1` before the byte store, cl 14 after it (volatile, ref,
       init list, polymorphic/novtable base, member-object and D-body forms tried).
  G12  `dynamic_cast<D*>(m_p)->M();` -> __RTDynamicCast(p, 0, &B, &D, 0), then a tail jmp into the member.
  G13  derived ctor, inline base `B(int a) : f4(0x80000000), f8(a)`, then `g_inst = this; g_reg.Add(this);`.
  G14  hkSmallArray<T>::releaseMemory (16-bit capacity at +6, 0x8000 flag, 0x3fff mask): the C01 form with
       `int n = m_capacityAndFlags & 0x3fff;` and `hkThreadMemory& mem = getInstance();` as separate statements
       (one expression folds the test into `test word ptr`); element size 4 or 0x30 from the lea/shl chain.
  G15  `int X::Get(int i) { return v[i]; }` (int array member at +N).
  G16  Wwise non-deleting virtual dtor `~X() { DeleteCriticalSection(&cs); }` (cs offset decoded).
  G17  `int X::F(int v) { return Wrap(m_h, v); }` with Wrap a static __declspec(noinline) helper in the SAME file:
       cl gives it its own convention (v in eax, h pushed); a stand-in helper body gives the same caller bytes.
  G18  `void Set(char a) { v = a; dirty = K; }` (32-bit offsets).
  G19  `float F(float x, float y) { return atan2f(x, y); }` (<math.h> x87 intrinsic, 2-arg; the target is masked).
  G20  /O1 library `if (flags & 1) Free_427720(this); return this;` (stdcall free, no vptr store) as a plain member:
       a novtable class's ??_G is never emitted.
  G21  `if (p) { p->a = v.a; p->b = v.b; }` 8-byte POD construct, cdecl or stdcall (a struct copy would be movq).
  G22  singleton dtor, polymorphic class, non-virtual dtor: vptr reset, `g_reg.Remove(this); s_inst = 0;`.
  G23  `if (Y* p = g_mgr->Find(&key)) p->G(a);` -> tail jmp, the stack arg passes through.
  G24  3-int struct `Swap(V& o)` field by field through one temp.
  G25  copy_backward `while (first != last) *--dest = *--last;` with an out-of-line operator= (element size from sub).
  G26  std::copy-style `for (; first != last; ++dest, ++first) *dest = *first; return dest;` with an out-of-line
       operator= (a placement-new copy ctor adds a null test).
  G27  ctor `vptr; id = s_next++; b4 = 0; [+0x58] = 0; [+0x5c] = 0x80000000; member at +0x10`. NOT matched (best 48%):
       the original stores s_next+1 AFTER the vptr and the +0x58/+0x5c stores (same scheduling problem as G11).
  G28  115-byte StaticInit bitfield id (gen_bitfield_init + _ReadWriteBarrier) whose top-bit test increments bits
       24-27 in BOTH branches: `if ((raw & 0x80000000) == 0x80000000) f24++; else f24++;` keeps both copies.
  G29  /O1 `int __stdcall F(void* a) { Callee(a); return 0; }`.   G34  same with `if (a)` first.
  G30  `E* Cur() { return &e[n]; }` - unsigned short index, element size from the imul, array offset from the lea.
  G31  Havok `hkBool X::Le(int o) const { return o <= m; }` (hkBool with a user ctor -> hidden pointer).
  G32  singleton dtor `s_inst = 0;` with the base dtor out of line -> tail jmp.
  G33  `void X::M() { int t; G(&t, f4, f8); }`, G a thiscall member: ecx stays live, so f4 goes to edx.
  G35  cdecl `hkThreadMemory& m = getInstance(); m.M(p);` (the reference local keeps the arg load after TlsGetValue).
  G36  Wwise stdcall `p->a = K; p->b = true; p->c = false; return 1;`.
  G37  `if (o) m = o->v; else m = 0;` (if/else keeps `mov [ecx+N],0`; `?:` gives xor eax,eax + one store).
  G38  thiscall forwarders: `G(this, a, b, c, d)` (stdcall G); `G(a, b, c, c)` with c loaded twice = `volatile int c`
       param; `G(a, b, 0, c, d, e, f, g)`; the member forms keep ecx live (args via eax/edx).
  G39  `D(a, b) : B(a, b) { [w = imm;] }`, B an inline polymorphic base `x(a), y(b), z(0)` (its vptr store is dead).
  G40  cdecl `bool F(O* o) { g_obj->vN(x); o->M(y); return true; }`.
  G41  derived ctor `D(int x) : B(x) { f = <float literal>; }`, polymorphic base out of line; literal read from the exe.
  G42  vector<4-byte>::clear() = erase(begin(), end()): `if (f != l) { last = Copy(l, last, f); }` with an inline
       copy loop (cl emits the self-compare `cmp edx,edx`).
  G43  Wwise list find `for (p = first; p; p = p->next) if (p->key == key) return &p->val; return 0;`.
  G44  16-byte POD copy loop `for (; f != l; ++d, ++f) *d = *f; return d;` (two movq per element).
  G45  copy_backward of 12/16-byte elements with a memberwise operator=: the `[edx+eax+N]` read = the loop in an
       inline template taking the pointers BY VALUE. Not matched: 0058d5d0, 0059ec80 (84.9%).
  G46  Wwise array swap-erase `if (Length() > 1) *it.p = m_end[-1]; m_end--; return it;` NOT matched (best 65.2% with
       `int* volatile m_begin`): the original keeps begin in esi and the difference in edx (Wwise register problem).
  G47  Wwise placement-new factory `p = alloc->Malloc(n)` via `call dword ptr [eax]`: NOT matched (D17 vcall problem).
  G48  delayhlp PFromRva: `void* __stdcall F(int rva) { return &__ImageBase + rva; }`.
  G49  `void Set(unsigned v) { if (v <= max) cur = v; }` (ja = unsigned; offsets decoded).
  G50  `void Set(const P& p) { m.a = p.a; m.b = p.b; }` (8-byte member, edx/eax).
The next 60 groups (matched/scratch/clusters_top6.tsv, ids H01-H60, 5-7 members each):
  H01  /O1 stdcall `int F(int self, int a, int b) { return G(k, a, b); }` (first arg unused, pushes from memory).
  H02  /O1 COM forwarder `return p->vN(a, b);` (__stdcall virtual).  H07  same through a member `x->m->vN(a, b)`.
  H03  ctor `v = 0; p = q; v = q->b;` (the zero store survives because q->b may alias v).
  H04  `dirty = 1; f = v;` float setter (source order = store order).
  H05  cdecl `return G(buf, N, fmt, args);` into a dllimport cdecl function (call [IAT], no tail call).
  H06  `if (p) *p = v;` 12-byte struct (implicit copy = movq + mov), stdcall or cdecl.
  H08  `for (; f != l; ++f) f->~T();` (out-of-line dtor; element size from the add).
  H09  derived ctor, zero stores before the vptr = E24 (novtable Mid body).
  H10  `if (a != b && b != c) G(a, b, c, 0, 0);`   H26 `G(a, b, c, 0, 0);`   H28 `G(a, b, c, d, 0)` / stdcall
       `G(a, b, 2, c, d, 0)`; NOT matched: 00499450/004bd690 (G returns a struct through a hidden pointer that lands in
       the dead `a` slot, then copied to the caller's out pointer; 3 forms tried).
  H11  `S* s = g_s; s->f4 = K; s->f8 = b; s->fc = c; s->f10 = (short)a;` (cl schedules the stores itself).
  H12  Havok shape ctor: hkReferencedObject (refcount 1) + second polymorphic base (hkpShapeContainer) at +0x10/+0x14,
       `m_type = K` in the body (an unused int argument); +8 container with a D member at +0xc for the no-arg form.
       The second base's inline vptr store survives, hkBaseObject's does not - all plain inline ctors.
       H35  the same object built by `if (p) new (p) D();`.
  H13  list find into the hidden return iterator: `It it(first); while (it.p != &sent && it.p->v != k) it.p = it.p->next;`.
  H14  Havok `if ((cap & 0x80000000) == 0) this->v2(a, b, data, size * S, (cap & 0x3fffffff) * S);` (virtual on this).
  H15  `p = v->erase(p);` real VS2005 vector<int> (_SECURE_SCL 0, /MD: memmove_s, `add [last],-4`).
  H16  StaticInit = atexit dtor of a static array: `E g_arr[n];` with `~E()` out of line -> `eh vector destructor
       iterator'(arr, size, n, dtor) (0x9892c8); symbol ??__Fg_arr@@YAXXZ.
  H17/H44  `unsigned __int64 Get() const { return v; }` (edx:eax).
  H19  x87 fabsf without /arch:SSE2.   H20/H48  `It& operator+=(int n) { p += n; }` for 0x30/0x18-byte elements.
  H21  Havok `hkBool Ne(char o) const { return v != o; }`.   H22  stdcall -> cdecl `return G(a, b);`.
  H23  `for (; f != l; f = f->next) ++n;`.   H24  `V(float a, float b) : x(a), y(b)`.
  H25  pair ctor, 8-byte key with a user copy ctor + int.   H27  `it->n = it->c->Next(it->n).p;` (hidden-pointer temp
       lands in the dead argument slot by itself).
  H29  fill_n of doubles: copy the pointer to a local first (`double* q = p;`) so it is loaded before the count test.
  H30  inline `operator==` + `return !(*this == o);` (the sete tail is duplicated); int and hkBool variants.
  H31  derived ctor, vptr then float/int stores (C12 with xorps; ref-form body).
  H32  VS2005 deque iterator operator* (_DEQUESIZ 4); H59 the same with _DEQUESIZ 1 (16+-byte elements).
  H33  Wwise `if (p >= base && p < base + n) return 0; return 1;` (8-byte blocks).
  H36  /O1 `p = Alloc(n); if (!p) return E_OUTOFMEMORY; p->v = v; *out = p; return S_OK;`.
  H37  indexed byte setter + dirty flag + Notify(idx) (F34 with a char field).
  H38  hkAlgorithm::quickSort(p, n) = inline quickSort(p, n, less<T>()): the comparator byte is zeroed in its own
       slot (push ecx) before the n > 1 test.
  H39  derived ctor, 2-argument base ctor; vptr-first members need the LAST body store plain (all ref form drops
       the xor above the vptr store).
  H40  thiscall `int t; if (G(a, &t) == 0) { *out = t; return 0; } return 1;` (G a member, t in the dead arg slot).
  H41  real VS2005 _Tree::operator= via a member-function pointer (`&std::set<int>::_Mybase::operator=`).
  H43  Havok `return new D(a, b, c, d);` with the inline class operator new (allocateChunk + m_memSizeAndFlags),
       ctor throw().
  H46  `X(int a) : v(a) {}` polymorphic.   H47  `memset(this, 0, n); return this;` (CRT memset call).
  H49  thiscall `return G(a, b, 1);` (G member).   H50  `p->m->vN(aK)` callback.   H51  `return G(h, a, b);` (stdcall G).
  H52  stdcall `G(p, a); return p;`.   H53  singleton dtor `s_inst = 0;` + member dtor tail jmp.
  H54  `It operator-(int n) const { return It(p - n); }`.   H56  cdecl field fill.
  H57/H60  deleting-dtor bodies `if (flags & 1) Free(this); return this;` as plain members.
  Not matched: H34/H42 (Havok one-off bodies, no common shape), H55/H58 (Wwise register choice: `push esi` for o.p,
  `mov eax,[ecx+4]; mov edx,[ecx+8]; sub edx,eax` - cl 14 folds them), H18/H45 (all members already had files).
The next 80 groups (matched/scratch/clusters_top7.tsv, ids I01-I80, 3-5 members each; Dec 17 run: 250 written,
250 MATCH, plus 1 partial upgraded):
  I01  `D(int a) : B(a) { f = v; }` (polymorphic base, out-of-line ctor, one byte member).
  I02  hkArray reserveExactly `if (cap < n) _reserve(this, n, sizeof(T))`.
  I03/I09  hkAllocateChunk<T>(n, cls); I07/I15 hkDeallocateChunk<T>(p, n, cls) (getInstance() into a reference
       local, else the args load before the TLS call; mangled symbol on the FUNCTION line).
  I04  `if (a > v) G1(a); else if (a < v) G2(a);` (thiscall tail calls).   I05 copy ctor with an out-of-line member.
  I08  `for (++i; i <= last; ++i) if (data[i]) break; return i;`.   I10 x87 plane distance / dot4 (no SSE2).
  I11  `WS Get() const { return s; }` - WS with an out-of-line dtor gives the zeroed EH flag (push ecx) slot.
  I12  Wwise lock / member call / unlock: the member arg read into a local before the lock, lock object = pointer
       to a {cs; list} struct (else cl computes the cs address with lea and keeps the base).
  I14/I56  ctor with `v = 0` stored FIRST: ref form `{ int& r = v; r = 0; }` before `o = q;`.
  I16  real VS2005 vector<T>::erase(first, last): T needs a user operator= (int,int,double) so unchecked_copy stays
       out of line; explicit instantiation `template V::iterator V::erase(V::iterator, V::iterator);`.
  I17  copy_backward of struct {double, double} (implicit copy = movq).   I18/I33 counter decrement + reset.
  I19  Havok agent factory `create(a, b, input, mgr) { return new D(mgr); }` (class operator new, m_s = -1 in the
       base or the derived ctor decides whether it is stored before or after the vptr).
  I20  novtable middle class with {0, 0x80000000} member structs (own inline ctors) and an embedded polymorphic
       member whose byte is set in ITS novtable base (byte stored before its vptr); c68 in M when stored pre-vptr.
  I21/I67/I70  E15 hkThreadMemory stack alloc with 3<<k / 1 / 1<<k element sizes.
  I22  StaticInit `g_node.next = g_head; g_head = &g_node;`.   I23 `return a[i];` char array.
  I24/I26/I76  `return &m[b][a]` / `&m[a][b]` on int[4][4] / int[4][3].
  I25  dtor of D : B1, B2 where B2 has an IMPLICIT dtor (an inline user dtor adds a B2 vptr store).
  I27  member array dtor -> `eh vector destructor iterator'.   I28 /O1 `G(this, a); return this;`.
  I29  `It Add(const It&, int) { return It((v + n) & mask); }` (user ctor -> hidden pointer; arg order from loads).
  I30  At(i) for 12-byte elements.  I31 `return G(m4, m8, k)`.  I32 two out-params.  I34 vector<bool> iterator -.
  I35  /O1 `x->m->vN(a)` COM call.  I36 `if (p->w) G(p);`.  I38 `return G(a, b) ? 0 : 1;`.  I39 += 0x38-byte.
  I41  `V Get() const { V r; r.x = x; ...; return r; }` (V user ctor, hidden pointer: eax loaded first).
  I42  `p = G(); p->Init(a, b); return p;`.  I43 memberwise Set.  I44 hkBool `Find(k) <= m`.  I46 /O1 E_UNEXPECTED.
  I47  hkArray removeAt for 8-byte T.  I48 flag-selected float getter.  I49 global message block fill.
  I50  `if (m == 2) G1(a, K); else G2(a, K);`.  I53 `X(short a, const X& o)` ctor (either arg order).
  I54  hkBool float comparator (x87: no SSE2), functor or cdecl.  I55 /O1 `return G2(G1(a2, p->v))` / `; return 0`.
  I57  novtable middle class body stores, the non-zero immediate in the ref form; D init list maps args swapped.
  I58  `x->vN(y, K); G(x, y + K); return x;`.  I59 ushort-size indexOf.  I60 indexed backward int copy.
  I61  novtable `M(x) : a(g), b(x), c(0)` + `d(y)` (int by value or 4/8-byte struct by const ref).
  I63  Wwise keyed list lookup (`V* p = &n->v; if (!p) return 0; return p->f;`).
  I64  VS2005 bidirectional _Advance loops on a list iterator.  I66 /O1 bit-field forwarder.
  I69  copy ctor of two refcounted strings (optionally a float between them).  I72 Find + `?:` + Init.
  I73  `p->m.G()` tail jmp.  I74 float setter returning *this.  I75 `G(this, v)` float.  I77 double setter.
  I78  /O1 `return InterlockedIncrement(&p->r)`.  I79 setter + flag.  I80 `e->f = 0; arr[--n] = e;`.
  Not matched (Wwise compiler differences): I06 (uninitialized struct copied through esi, E02 family), I13/I62/
  I65/I71 (`inc`/`dec` reg), I37 (bitfield insert: original loads the arg before the field; plain, manual and
  volatile forms tried), I40/I51/I68 (`call dword ptr [reg+N]`, D17), I45 (`push esi` for the second field, H55).
  I52 (stdcall `if (G(a, b, &b)) *out = b;`: original loads b before a, 7 forms tried; members differ in shape).
The retry round (matched/scratch/clusters_retry8.tsv, ids J01-J32 = still-unmatched members of older clusters, column 5
= the old id; Dec 17 run: 17 written, 17 MATCH):
  J18  (H42) Havok shape-key iterator step `o->shape = t->shapes[type];` + one of three advance forms (key += 0x2000
       below the end key / follow a non-null link / step unless node->last), return 1/0. Default flags.
  J19  (H34) Havok record ctor: `type = K; a = s.a; b = s.b; c = s.c;` then per-type fields in asm store order
       (five layouts, matched by exact byte patterns).
  J27  (I40) Wwise `p = pool->Malloc(n); if (p) return new (p) D(); return 0;` with D() out of line: `// FLAGS: /O1 /Gy`
       gives the `call dword ptr [eax]` + tail jmp exactly.
  J32  (E12) Havok float setters without /arch:SSE2 (`// FLAGS: /O2 /Gy /EHsc`): 3 floats + fldz; two rows + w
       overwrite (dead b[3] store kept by _ReadWriteBarrier); copy + int + `f[0] += <double from .rdata>` + low byte.
  Not matched (the Wwise /O2-with-inc/dec compiler): /O1 /Gy gives inc/dec and `call [reg+N]`, but also its other
  size shapes (`and [x],0`, `push [esp+N]`, `push 2; pop eax`, ebp frames), while these originals mix /O2 shapes
  (`mov [x],0`, `mov edx,[esp+N]; push edx`, separate load/inc/store) with inc/dec - no VS2005 flag set gives both
  (28 flag sets incl. /Os /Og /Ot /G5-/G7 /GB tried on J03/J10). So J01-J04, J06-J10, J14-J17, J20-J26, J30, J31 stay
  open. J13 (G47 Malloc + inline InitializeCriticalSection ctor) reaches 95.7% under /O1: only `lea eax` vs the
  original `lea ecx` for &cs (Tn/member-lock/return-form variants did not move it). J31 (H58) needs both member
  loads in order: volatile members give the order but swap eax/edx. J05 = `sub ecx,N; jmp` compiler thunks (nothing
  to write). J11/J12 (G11/G27 s_next++ scheduling) and J29 (I52 arg load order) not retried successfully.
  --out-dir <dir> --include-partial: regenerate members whose matched file is not `// STATUS: MATCH` into <dir>
       (check_many it, then copy only MATCH results over the partials).
"""
import argparse, csv, glob, os, struct, sys
HERE = os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0, HERE)
from compare import ROOT
from pecoff import PE

PE_ = None
TSV = {}


def pe():
    global PE_
    if PE_ is None:
        PE_ = PE(os.path.join(ROOT, 'bin/Shadowrun.exe'))
        for r in csv.DictReader(open(os.path.join(ROOT, 'src/Shadowrun_exe_functions.tsv')), delimiter='\t'):
            TSV[r['address'].lower()] = (r['name'], int(r['size']))
    return PE_


def safe_name(n):
    """TSV name -> file name part (`::` and other non-identifier characters -> `_`)"""
    import re
    return re.sub(r'[^A-Za-z0-9_]', '_', n.replace('::', '_'))


def fbytes(a, n=None):
    p = pe()
    return bytes(p.func_bytes(int(a, 16), n or TSV[a][1])[0])


def u32(b, o): return struct.unpack_from('<I', b, o)[0]
def s8(b, o): return struct.unpack_from('<b', b, o)[0]


def fixed(b, pattern):
    """match bytes against a hex pattern where '..' is any byte; -> True when the whole function matches"""
    pat = pattern.replace(' ', '')
    if len(b) * 2 != len(pat): return False
    return all(pat[2 * i:2 * i + 2] == '..' or int(pat[2 * i:2 * i + 2], 16) == b[i] for i in range(len(b)))


def members(cid):
    tsv = {'C': 'clusters_top.tsv', 'D': 'clusters_top2.tsv', 'E': 'clusters_top3.tsv',
           'F': 'clusters_top4.tsv', 'G': 'clusters_top5.tsv', 'H': 'clusters_top6.tsv',
           'I': 'clusters_top7.tsv', 'J': 'clusters_retry8.tsv'}[cid[0]]  # D-J: next groups
    for r in csv.reader(open(os.path.join(ROOT, 'matched/scratch', tsv)), delimiter='\t'):
        if r[0] == cid:
            return r[2].split()
    return []


class Bytes:
    """tiny cursor over a function's bytes: eat(hex) for fixed bytes, the rest returns decoded operands"""
    def __init__(self, b): self.b, self.i = b, 0
    def eat(self, hx):
        h = bytes.fromhex(hx)
        if self.b[self.i:self.i + len(h)] != h: return False
        self.i += len(h); return True
    def peek(self, hx): return self.b[self.i:self.i + len(bytes.fromhex(hx))] == bytes.fromhex(hx)
    def byte(self):
        v = self.b[self.i]; self.i += 1; return v
    def dword(self):
        v = u32(self.b, self.i); self.i += 4; return v
    def done(self): return self.i == len(self.b)
    def modrm_esi_disp(self, op_mod1, op_mod2):
        """[esi+d8] (mod 01) or [esi+d32] (mod 10) or [esi] (mod 00) with a fixed reg field; -> disp or None"""
        m = self.b[self.i]
        if m == op_mod1: self.i += 1; return self.byte()
        if m == op_mod2: self.i += 1; return self.dword()
        return None


# ---------------------------------------------------------------------------------------------------------------
HK_TLS = '''extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754

struct hkThreadMemory {
    void* allocateChunk(int nbytes, int cls);
    void deallocateChunk(void* p, int nbytes, int cls);
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
'''


def elem_decl(size, name='Elem'):
    if size % 4 == 0: return f'struct {name} {{ int v[{size // 4}]; }};               // sizeof 0x{size:x}'
    return f'struct {name} {{ char v[{size}]; }};               // sizeof 0x{size:x}'


def gen_C01(a):
    """push edi; mov edi,ecx; mov eax,[edi+k+8]; test; js; and 0x3fffffff; push esi; mov esi,eax; TlsGetValue;
    mov edx,[edi+k]; <multiply esi -> ecx, push 0x15 somewhere>; push ecx; push edx; mov ecx,eax; call; pop; pop; ret"""
    b = fbytes(a); c = Bytes(b)
    if not c.eat('578bf9'): return None
    if c.eat('8b47'): capoff = c.byte()
    elif c.eat('8b87'): capoff = c.dword()
    else: return None
    if not c.eat('85c078'): return None
    c.byte()
    if not c.eat('25ffffff3f568bf0a1'): return None
    c.dword()
    if not c.eat('50ff15'): return None
    c.dword()
    if c.eat('8b17'): dataoff = 0
    elif c.eat('8b57'): dataoff = c.byte()
    elif c.eat('8b97'): dataoff = c.dword()
    else: return None
    if capoff != dataoff + 8: return None
    regs = {6: 1}            # register number -> multiple of esi (esi = 6, ecx = 1)
    cls = None
    scale = {0: 1, 1: 2, 2: 4, 3: 8}
    while True:
        if c.eat('6a'): cls = c.byte(); continue
        if c.eat('8d0c'):                                   # lea ecx,[base + idx*s] (SIB)
            sib = c.byte(); s, idx, base = scale[sib >> 6], (sib >> 3) & 7, sib & 7
            if base == 5:                                   # no base: disp32 must be 0
                if c.dword() != 0: return None
                if idx not in regs: return None
                regs[1] = regs[idx] * s
            else:
                if idx not in regs or base not in regs: return None
                regs[1] = regs[base] + regs[idx] * s
            continue
        if c.eat('03c9'): regs[1] *= 2; continue           # add ecx,ecx
        if c.eat('2bce'): regs[1] -= regs[6]; continue      # sub ecx,esi
        if c.eat('c1e1'): regs[1] <<= c.byte(); continue    # shl ecx,n
        break
    if cls is None or 1 not in regs: return None
    if not c.eat('51528bc8e8'): return None
    c.dword()
    if not (c.eat('5e5fc3') and c.done()): return None
    size = regs[1]
    if dataoff == 0:
        cls_part = ''
        fn = f'''// FUNCTION: {a}
void hkArray::releaseMemory()
{{
    if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0)
    {{
        int n = m_capacityAndFlags & CAPACITY_MASK;
        hkThreadMemory& mem = hkThreadMemory::getInstance();
        mem.deallocateChunk(m_data, n * sizeof(Elem), 0x{cls:x});
    }}
}}'''
        decl = '    void releaseMemory();'
    else:
        cls_part = f'''
struct Owner {{
    char pad_0[0x{dataoff:x}];
    hkArray m_array;                                   // +0x{dataoff:x}
    void ReleaseArray();
}};
'''
        fn = f'''// FUNCTION: {a}
void Owner::ReleaseArray()
{{
    m_array.releaseMemory();
}}'''
        decl = f'''    void releaseMemory()
    {{
        if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0)
        {{
            int n = m_capacityAndFlags & CAPACITY_MASK;
            hkThreadMemory& mem = hkThreadMemory::getInstance();
            mem.deallocateChunk(m_data, n * sizeof(Elem), 0x{cls:x});
        }}
    }}'''
    where = 'this' if dataoff == 0 else f'this+0x{dataoff:x}'
    return f'''// STATUS: MATCH (gen_clusters: C01)
// hkArray<T>::releaseMemory for a 0x{size:x}-byte T (array at {where}): unless DONT_DEALLOCATE (bit 31) is set,
// return the buffer to the thread's hkThreadMemory, memory class 0x{cls:x} (HK_MEMORY_CLASS_ARRAY).
{HK_TLS}
{elem_decl(size)}

struct hkArray {{
    enum {{ CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 }};
    Elem* m_data;                                      // +0x00
    int m_size;                                        // +0x04
    int m_capacityAndFlags;                            // +0x08
{decl}
}};
{cls_part}
{fn}
'''


# ---------------------------------------------------------------------------------------------------------------
def parse_stores(c, zero_reg):
    """decode a run of stores to [esi+d] -> list of (kind, off, value) in asm order, kind in dword/byte/word/float;
    zero_reg: True when eax was xor'ed (C12). Stops at the first byte it does not know; -> (stores, ok)"""
    out = []
    regs = {'eax': 0 if zero_reg else None, 'ecx': None}
    xmm0 = None
    sub = None
    while True:
        if c.eat('c706'): out.append(('vptr', 0, c.dword())); continue
        if c.eat('8d4e'): sub = c.byte(); continue                        # lea ecx,[esi+d] for a member ctor
        if sub is not None and c.eat('e8'):                               # ... call Member::Member
            c.dword(); out.append(('sub', sub, None)); sub = None; continue
        if c.eat('c7'):
            d = c.modrm_esi_disp(0x46, 0x86)
            if d is None: return out, False
            out.append(('dword', d, c.dword())); continue
        if c.eat('c6'):
            d = c.modrm_esi_disp(0x46, 0x86)
            if d is None: return out, False
            out.append(('byte', d, c.byte())); continue
        if c.eat('66c7'):
            d = c.modrm_esi_disp(0x46, 0x86)
            if d is None: return out, False
            out.append(('word', d, struct.unpack_from('<H', c.b, c.i)[0])); c.i += 2; continue
        if c.eat('89'):
            d = c.modrm_esi_disp(0x46, 0x86)
            reg = 'eax'
            if d is None:
                d = c.modrm_esi_disp(0x4e, 0x8e); reg = 'ecx'
            if d is None or regs[reg] is None: return out, False
            out.append(('dword', d, regs[reg] & 0xffffffff)); continue
        if c.eat('88'):
            d = c.modrm_esi_disp(0x46, 0x86)
            reg = 'eax'
            if d is None:
                d = c.modrm_esi_disp(0x4e, 0x8e); reg = 'ecx'
            if d is None or regs[reg] is None: return out, False
            out.append(('byte', d, regs[reg] & 0xff)); continue
        if c.eat('b1'): regs['ecx'] = c.byte(); continue                  # mov cl, imm8 (byte stores only)
        if c.eat('83c9ff'): regs['ecx'] = -1; continue                    # or ecx,-1
        if c.eat('0f57c0'): xmm0 = 0.0; continue                          # xorps xmm0,xmm0
        if c.eat('f30f1005'):                                             # movss xmm0,[const]
            va = c.dword(); p = pe()
            off = p.rva_to_off(va - p.image_base)
            xmm0 = struct.unpack_from('<f', p.data, off)[0]; continue
        if c.eat('f30f11'):
            d = c.modrm_esi_disp(0x46, 0x86)
            if d is None or xmm0 is None: return out, False
            out.append(('float', d, xmm0)); continue
        return out, sub is None


def float_lit(v):
    r = repr(float(struct.unpack('<f', struct.pack('<f', v))[0]))
    if 'e' not in r and '.' not in r: r += '.0'
    return r + 'f'


CTYPE = {'dword': 'int', 'byte': 'char', 'word': 'short', 'float': 'float', 'sub': 'Member'}
SIZE = {'dword': 4, 'byte': 1, 'word': 2, 'float': 4, 'sub': 4}
MEMBER = 'struct Member { int v; Member() throw(); };    // member with an out-of-line default ctor'


def layout(stores, base_size):
    """-> (member declarations in offset order with char pads in between, end offset), or None when fields overlap
    or sit below base_size"""
    fields = sorted({(off, kind) for kind, off, _ in stores if kind != 'vptr'})
    lines, pos = [], base_size
    for off, kind in fields:
        if off < pos: return None
        if off > pos: lines.append(f'    char pad_{pos:x}[0x{off - pos:x}];')
        lines.append(f'    {CTYPE[kind]} f_{off:x};{" " * 30}// +0x{off:x}')
        pos = off + SIZE[kind]
    return lines, pos


def class_decls(stores, init, pre, post, ctor_decl):
    """Base (polymorphic, ctor out of line) [-> novtable Mid holding the fields stored before the vptr] -> Obj"""
    lp = layout(pre, 4)
    if lp is None: return None
    lo = layout(post, lp[1])
    if lo is None: return None
    out = ['struct Base {', '    Base(int x);', '    virtual ~Base();', '};']
    if any(k == 'sub' for k, _, _ in stores): out.insert(0, MEMBER)
    parent = 'Base'
    if pre:
        out += ['struct __declspec(novtable) Mid : Base {', *lp[0],
                f'    Mid(int x) : Base(x), {", ".join(init)} {{}}', '};']
        parent = 'Mid'
    out += [f'struct Obj : {parent} {{', *lo[0], f'    {ctor_decl}', '    virtual ~Obj();', '};']
    return '\n'.join(out), parent


def value_src(kind, v):
    if kind == 'float': return float_lit(v)
    if kind == 'dword': return str(v - (1 << 32)) if v & 0x80000000 else f'0x{v:x}' if v > 9 else str(v)
    if kind == 'word': return f'0x{v:x}' if v > 9 else str(v)
    return str(v - 256) if v & 0x80 else f'0x{v:x}' if v > 9 else str(v)


FORM = 0     # --form: which body stores use the ref form (C12; cl's store scheduling differs per member)


def body_modes(n, form):
    """form 0: every store in ref form; 1: all but the last; 2: the first two only; 3: every other one"""
    if form == 1: return ['r'] * (n - 1) + ['p']
    if form == 2: return ['r', 'r'] + ['p'] * (n - 2)
    if form == 3: return ['r' if i % 2 == 0 else 'p' for i in range(n)]
    return ['r'] * n


def ctor_parts(stores, form=0):
    """stores before the vptr store -> member initialisers of a novtable middle class; the rest -> body stores in
    asm order (ref form `{ T& q = f; q = v; }` keeps the order, see body_modes)"""
    vi = [i for i, s in enumerate(stores) if s[0] == 'vptr']
    if len(vi) != 1: return None
    if any(k == 'sub' for k, _, _ in stores[:vi[0]]): return None
    init = [f'f_{off:x}({value_src(k, v)})' for k, off, v in stores[:vi[0]]]
    post = stores[vi[0] + 1:]
    body = []
    vals = [x for x in post if x[0] != 'sub']               # member sub-objects: default-constructed, no statement
    for (k, off, v), md in zip(vals, body_modes(len(vals), form)):
        body.append(f'{{ {CTYPE[k]}& q = f_{off:x}; q = {value_src(k, v)}; }}' if md == 'r'
                    else f'f_{off:x} = {value_src(k, v)};')
    return init, body, stores[:vi[0]], post


def gen_C02(a):
    """mov eax,[esp+4]; push esi; push eax; push size; call alloc; mov esi,eax; add esp,8; test esi,esi; je;
    mov ecx,[g]; push ecx; mov ecx,esi; call Base::Base; <stores>; mov eax,esi; pop esi; ret; xor eax,eax; pop; ret"""
    b = fbytes(a); c = Bytes(b)
    if not c.eat('8b442404565068' if b[6] == 0x68 else '8b4424045650'): return None
    size = c.dword() if b[6] == 0x68 else (c.eat('6a') and c.byte())
    if not size or not c.eat('e8'): return None
    c.dword()
    if not c.eat('8bf083c40885f674'): return None
    c.byte()
    if not c.eat('8b0d'): return None
    c.dword()
    if not c.eat('518bcee8'): return None
    c.dword()
    stores, _ = parse_stores(c, zero_reg=False)
    if not (c.eat('8bc65ec333c05ec3') and c.done()): return None
    parts = ctor_parts(stores, FORM)
    if parts is None: return None
    init, body, pre, post = parts
    body_s = ('\n        ' + '\n        '.join(body) + '\n    ') if body else ' '
    fi = '__forceinline ' if any(k == 'sub' for k, _, _ in stores) else ''   # else cl calls the ctor out of line
    decl = class_decls(stores, init, pre, post, fi + 'Obj(int x) : PARENT(x) {BODY}')
    if decl is None: return None
    classes = decl[0].replace('PARENT', decl[1]).replace('{BODY}', '{' + body_s + '}')
    return f'''// STATUS: MATCH (gen_clusters: C02)
// Factory: allocate 0x{size:x} bytes with the caller's tag and construct the object in place: base ctor out of line
// (argument from a global), then the inline derived ctor ({len(stores) - 1} member store(s) around the vptr store).
extern int g_ctorArg;
void* __cdecl Mem_AllocTagged(unsigned size, int tag);
inline void* operator new(unsigned, void* p) {{ return p; }}

{classes}

// FUNCTION: {a}
Obj* Obj_Create_{a}(int tag)
{{
    void* m = Mem_AllocTagged(0x{size:x}, tag);
    if (m) return new (m) Obj(g_ctorArg);
    return 0;
}}
'''


def gen_C12(a):
    """mov eax,[esp+4]; push esi; push eax; mov esi,ecx; call Base::Base; xor eax,eax; <stores>; mov eax,esi;
    pop esi; ret 4"""
    b = fbytes(a); c = Bytes(b)
    if not c.eat('8b44240456508bf1e8'): return None
    c.dword()
    if not c.eat('33c0'): return None
    stores, _ = parse_stores(c, zero_reg=True)
    if not (c.eat('8bc65ec20400') and c.done()): return None
    parts = ctor_parts(stores, FORM)
    if parts is None: return None
    init, body, pre, post = parts
    decl = class_decls(stores, init, pre, post, 'Obj(int x);')
    if decl is None: return None
    body_s = ('\n    ' + '\n    '.join(body) + '\n') if body else ''
    return f'''// STATUS: MATCH (gen_clusters: C12)
// Derived ctor: base ctor out of line with the same argument, then the vptr and {len(stores) - 1} member store(s)
// (ctor-body stores; the ref form keeps the original's store order).
{decl[0]}

// FUNCTION: {a}
Obj::Obj(int x) : {decl[1]}(x)
{{{body_s}}}
'''


# ---------------------------------------------------------------------------------------------------------------
def gen_C03(a):
    b = fbytes(a)
    # push ecx; mov ecx,[esp+0x10]; mov byte [esp],0; mov eax,[esp]; add esp,4; mov [esp+0x18],eax;
    # mov [esp+0x14],ecx; jmp _Uninit_copy
    if not fixed(b, '518b4c2410 c6042400 8b0424 83c404 89442418 894c2414 e9........'): return None
    return f'''// STATUS: MATCH (gen_clusters: C03)
// std::_Uninit_move<T*, T*, allocator<T>, _Undefined_move_tag> (VS2005 SP1 xmemory): "move" falls back to copy, a
// tail jump into _Uninit_copy(first, last, dest, al, _Ptr_cat(first, dest), _Range_checked_iterator_tag()).
// T is a non-scalar element (the callee copy-constructs each element).
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <memory>
struct Elem_{a} {{ char* s; Elem_{a}(const Elem_{a}& o); ~Elem_{a}(); }};
typedef Elem_{a} E;

// FUNCTION: {a}
template E* std::_Uninit_move<E*, E*, std::allocator<E>, std::_Undefined_move_tag>(
    E*, E*, E*, std::allocator<E>&, std::_Undefined_move_tag, std::_Range_checked_iterator_tag);
'''


def gen_C04(a):
    if not fixed(fbytes(a), '8b01 8b4c2408 8d1488 8b442404 8910 c20800'): return None
    return f'''// STATUS: MATCH (gen_clusters: C04)
// Iterator at index i: returns first + i as a 4-byte iterator (user copy ctor -> hidden return pointer).
struct It {{ int* p; It(int* q) : p(q) {{}} It(const It& o) : p(o.p) {{}} }};
struct Vec {{
    int* first;
    It At(int i);
}};

// FUNCTION: {a}
It Vec::At(int i) {{ return It(first + i); }}
'''


def gen_C06(a):
    b = fbytes(a)
    # TlsGetValue(tls); mov ecx,[esp+4]; movzx edx,word [ecx+4]; push cls; push edx; push ecx; mov ecx,eax; call; ret
    if not fixed(b, 'a1........ 50 ff15........ 8b4c2404 0fb75104 6a.. 52 51 8bc8 e8........ c3'): return None
    cls = b[21]
    return f'''// STATUS: MATCH (gen_clusters: C06)
// Class-level operator delete of a hkReferencedObject subclass (HK_DECLARE_CLASS_ALLOCATOR, memory class 0x{cls:x}):
// the chunk size is the object's m_memSizeAndFlags.
{HK_TLS}
struct hkReferencedObject {{
    void* vfptr;
    unsigned short m_memSizeAndFlags;                  // +0x04
    short m_referenceCount;                            // +0x06
    static void operator delete(void* p);
}};

// FUNCTION: {a}
void hkReferencedObject::operator delete(void* p)
{{
    hkReferencedObject* b = static_cast<hkReferencedObject*>(p);
    hkThreadMemory::getInstance().deallocateChunk(p, b->m_memSizeAndFlags, 0x{cls:x});
}}
'''


def gen_C07(a):
    b = fbytes(a)
    # cap = [ecx+8] & 0x3fffffff; if (cap < n) { cap2 = cap+cap; push esize; push max; push this; call; add esp,0xc }
    if fixed(b, '8b4108 8b542404 25ffffff3f 3bc2 7d14 03c0 3bd0 7c02 8bc2 6a.. 50 51 e8........ 83c40c c20400'):
        esz = b[25]
    elif fixed(b, '8b4108 8b542404 25ffffff3f 3bc2 7d17 03c0 3bd0 7c02 8bc2 68........ 50 51 e8........ 83c40c c20400'):
        esz = u32(b, 25)
    else:
        return None
    return f'''// STATUS: MATCH (gen_clusters: C07)
// hkArray<T>::reserve(n) for a 0x{esz:x}-byte T: grow to max(n, 2 * capacity) through hkArrayUtil::_reserve.
struct hkArrayUtil {{ static void __cdecl _reserve(void* array, int reqElem, int sizeElem); }};
{elem_decl(esz)}
struct hkArray {{
    Elem* m_data;
    int m_size;
    int m_capacityAndFlags;
    int getCapacity() const {{ return m_capacityAndFlags & 0x3fffffff; }}
    void reserve(int n);
}};

// FUNCTION: {a}
void hkArray::reserve(int n)
{{
    if (getCapacity() < n) {{
        int cap2 = 2 * getCapacity();
        int newSize = (n < cap2) ? cap2 : n;
        hkArrayUtil::_reserve(this, newSize, sizeof(Elem));
    }}
}}
'''


def gen_C08(a):
    b = fbytes(a)
    if not fixed(b, '8b01 56 8b742408 8906 e8........ 8bc6 5e c20800'): return None
    return f'''// STATUS: MATCH (gen_clusters: C08)
// _Tree iterator postfix operator++(int): copy, advance with the out-of-line _Inc, return the copy (hidden pointer).
struct Node;
struct It {{
    Node* p;
    It(const It& o) : p(o.p) {{}}
    void Inc();
    It operator++(int);
}};

// FUNCTION: {a}
It It::operator++(int) {{ It t = *this; Inc(); return t; }}
'''


def gen_C09(a):
    if not fixed(fbytes(a), '8bc1 8b4c2404 8b11 8b4c2408 8910 8a11 885004 c20800'): return None
    return f'''// STATUS: MATCH (gen_clusters: C09)
// std::pair<iterator, bool>(const iterator&, const bool&) ctor.
struct It {{ void* p; }};
struct Pair {{
    It first;
    bool second;
    Pair(const It& a, const bool& b);
}};

// FUNCTION: {a}
Pair::Pair(const It& a, const bool& b) : first(a), second(b) {{}}
'''


def gen_C10(a):
    b = fbytes(a)
    if not fixed(b, 'a1........ 56 50 ff15........ 8b742408 6a.. 56 8bc8 e8........ 66897004 5e c3'): return None
    cls = b[18]
    return f'''// STATUS: MATCH (gen_clusters: C10)
// Class-level operator new of a hkReferencedObject subclass (HK_DECLARE_CLASS_ALLOCATOR, memory class 0x{cls:x}):
// allocate from the thread's hkThreadMemory and remember the size in m_memSizeAndFlags.
{HK_TLS}
struct hkReferencedObject {{
    void* vfptr;
    unsigned short m_memSizeAndFlags;                  // +0x04
    short m_referenceCount;                            // +0x06
    static void* operator new(unsigned int nbytes);
}};

// FUNCTION: {a}
void* hkReferencedObject::operator new(unsigned int nbytes)
{{
    hkReferencedObject* b = static_cast<hkReferencedObject*>(hkThreadMemory::getInstance().allocateChunk(nbytes, 0x{cls:x}));
    b->m_memSizeAndFlags = static_cast<unsigned short>(nbytes);
    return b;
}}
'''


def gen_C11(a):
    b = fbytes(a)
    # mov edx,[esp+4]; mov eax,ecx; lea ecx,[eax+so]; mov [eax],ecx; mov [eax+4],edx; mov [eax+8],flags; ret 4
    if not fixed(b, '8b542404 8bc1 8d48.. 8908 895004 c74008........ c20400'): return None
    so, flags = b[8], u32(b, 17)
    n = flags & 0x3fffffff
    if flags & 0xc0000000 != 0x80000000 or so not in (0xc, 0x10) or n == 0: return None
    if so == 0xc:
        elem = 'struct Elem { int v; };'
    else:
        elem = 'struct __declspec(align(16)) Elem { float v[4]; };   // hkVector4-like: storage padded to +0x10'
    return f'''// STATUS: MATCH (gen_clusters: C11)
// hkInplaceArray<T, {n}>(int size) ctor: hkArray(m_storage, size, {n}) -> data = inline storage (+0x{so:x}),
// size, capacity {n} | DONT_DEALLOCATE_FLAG.
{elem}
struct hkArray {{
    Elem* m_data;
    int m_size;
    int m_capacityAndFlags;
    hkArray(Elem* p, int size, int cap) : m_data(p), m_size(size), m_capacityAndFlags(cap | 0x80000000) {{}}
}};
struct hkInplaceArray : hkArray {{
    Elem m_storage[{n}];
    hkInplaceArray(int size);
}};

// FUNCTION: {a}
hkInplaceArray::hkInplaceArray(int size) : hkArray(m_storage, size, {n}) {{}}
'''


def gen_C05(a):
    return None     # not solved: see the docstring


# ---------------------------------------------------------------------------------------------------------------
# D01-D20: the next 20 clusters (matched/scratch/clusters_top2.tsv)

def gen_D01(a):
    """35-byte StaticInit bitfield id: RMW of the low half, then bytes +2/+3 (no top-bit check: byte 3 < 0x80)"""
    b = fbytes(a)
    if not fixed(b, 'a1........ 25........ 0d........ a3........ c605.......... c605.......... c3'): return None
    g = u32(b, 1)
    if u32(b, 16) != g or u32(b, 22) != g + 2 or u32(b, 29) != g + 3 or b[33] & 0x80: return None
    andm, orv, b2, b3 = u32(b, 6), u32(b, 11), b[26], b[33]
    return f'''// STATUS: MATCH (gen_clusters: D01)
// Static bitfield id initialised by an inlined ctor: low 16 bits by AND/OR, bytes +2/+3 stored as bytes.
// _ReadWriteBarrier keeps the RMW store (plain cl drops it as dead); byte 3 has no top bit, so no f24++ step.
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct Id {{
    unsigned int raw;
    __forceinline Id()
    {{
        raw = (raw & 0x{andm:08x}) | 0x{orv:x};
        _ReadWriteBarrier();
        ((unsigned char*)this)[2] = 0x{b2:x};
        ((unsigned char*)this)[3] = 0x{b3:x};
    }}
}};

// FUNCTION: {a}
Id g_StaticInit_{a};
'''


def gen_D02(a):
    if not fixed(fbytes(a), '8b542408 8bc1 8b4c2404 8908 8b4c240c 81c900000080 895004 894808 c20c00'): return None
    return f'''// STATUS: MATCH (gen_clusters: D02)
// hkArray<T>(T* buffer, int size, int capacity) ctor over external storage: capacity | DONT_DEALLOCATE_FLAG.
struct Elem {{ int v; }};
struct hkArray {{
    Elem* m_data;
    int m_size;
    int m_capacityAndFlags;
    hkArray(Elem* p, int size, int cap);
}};

// FUNCTION: {a}
hkArray::hkArray(Elem* p, int size, int cap) : m_data(p), m_size(size), m_capacityAndFlags(cap | 0x80000000) {{}}
'''


D03_FORMS = {
    '8bc1 8b4c2404 8b11 8b4c2408 8910 8b11 895004 c20800': '''struct S {
    int first;
    int second;
    S(const int& a, const int& b);
};

// FUNCTION: {a}
S::S(const int& a, const int& b) : first(a), second(b) {{}}''',
    '8bc1 8b4c2404 8b11 8b4c240c 8910 8b542408 894804 895008 c20c00': '''struct S {
    int a;
    int b;
    int c;
    S(const int& x, int y, int z);
};

// FUNCTION: {a}
S::S(const int& x, int y, int z) : a(x), b(z), c(y) {{}}''',
    '8bc1 8b4c2404 8b11 8b4c2408 8910 8b11 895008 8b4904 89480c c20800': '''struct P8 {{ __int64 v; }};                         // 8-aligned, copied as two dwords
struct S {
    int first;
    P8 second;                                         // +0x08
    S(const int& a, const P8& b);
};

// FUNCTION: {a}
S::S(const int& a, const P8& b) : first(a), second(b) {{}}''',
    '8bc1 8b4c2404 8b11 8b4c2408 8910 8b11 8b4c2410 895004 8b54240c 894808 89500c c21000': '''struct S {
    int a; int b; int c; int d;
    S(const int& x, const int& y, int z, int w);
};

// FUNCTION: {a}
S::S(const int& x, const int& y, int z, int w) : a(x), b(y), c(w), d(z) {{}}''',
}


def gen_D03(a):
    b = fbytes(a)
    for pat, src in D03_FORMS.items():
        if fixed(b, pat):
            return '// STATUS: MATCH (gen_clusters: D03)\n// pair-like ctor copying from const refs / values.\n' + \
                src.replace('{{', '{').replace('}}', '}').replace('{a}', a) + '\n'
    return None


def gen_D04(a):
    b = fbytes(a)
    head = '56 8b742408 57 8bf9 8b4708 25ffffff3f 3bc6'
    tail = '50 57 e8........ 83c40c 897704 5f 5e c20400'
    if fixed(b, head + ' 7d14 03c0 3bf0 7c02 8bc6 6a.. ' + tail): esz = b[29]
    elif fixed(b, head + ' 7d17 03c0 3bf0 7c02 8bc6 68........ ' + tail): esz = u32(b, 29)
    else: return None
    return f'''// STATUS: MATCH (gen_clusters: D04)
// hkArray<T>::setSize(n) for a 0x{esz:x}-byte T: inline reserve (grow to max(n, 2 * capacity)), then m_size = n.
struct hkArrayUtil {{ static void __cdecl _reserve(void* array, int reqElem, int sizeElem); }};
{elem_decl(esz)}
struct hkArray {{
    Elem* m_data;
    int m_size;
    int m_capacityAndFlags;
    int getCapacity() const {{ return m_capacityAndFlags & 0x3fffffff; }}
    void reserve(int n)
    {{
        if (getCapacity() < n) {{
            int cap2 = 2 * getCapacity();
            int newSize = (n < cap2) ? cap2 : n;
            hkArrayUtil::_reserve(this, newSize, sizeof(Elem));
        }}
    }}
    void setSize(int n);
}};

// FUNCTION: {a}
void hkArray::setSize(int n) {{ reserve(n); m_size = n; }}
'''


def gen_D05(a):
    # the one Wwise member (009a1f60) loads [esp+4] into eax: not reproduced (int/unsigned/pointer/local forms all
    # load [esp+8] first)
    if not fixed(fbytes(a), '8b442408 8b4c2404 03c1 c3'): return None
    return f'''// STATUS: MATCH (gen_clusters: D05)
// cdecl int add of two arguments.

// FUNCTION: {a}
int Add(int a, int b) {{ return a + b; }}
'''


def gen_D06(a):
    if not fixed(fbytes(a), 'a1........ 50 ff15........ 8b4c2404 3b4828 894820 750a 8b10 51 8bc8 8b4218 ffd0 c3'):
        return None
    return f'''// STATUS: MATCH (gen_clusters: D06)
// hkThreadMemory setter: store the value at +0x20, and when it equals the field at +0x28 call virtual slot 6.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {{
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void setStackSize(int n);                  // slot 6 (+0x18)
    char pad[0x1c];
    int m_x;                                           // +0x20
    int pad24;
    int m_y;                                           // +0x28
    static hkThreadMemory& getInstance() {{ return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }}
}};

// FUNCTION: {a}
void Set(int v)
{{
    hkThreadMemory& m = hkThreadMemory::getInstance();
    m.m_x = v;
    if (v == m.m_y) m.setStackSize(v);
}}
'''


def gen_D07(a):
    if not fixed(fbytes(a), '8b442408 53 8b5c2408 56 57 8bf9 8b4b04 50 51 53 8bcf e8........ 6a01 8bcf 8bf0 '
                            'e8........ 897304 8b5604 5f 8932 5e 5b c20800'): return None
    return f'''// STATUS: MATCH (gen_clusters: D07)
// std::list<T>::_Insert(where, val) (_SECURE_SCL 0: the iterator is the node pointer): _Buynode and _Incsize
// out of line, then link the new node before `where`.
struct Node {{ Node* next; Node* prev; int val; }};
struct List {{
    int pad;
    Node* BuyNode(Node* next, Node* prev, const int& v);
    void IncSize(int n);
    void Insert(Node* where, const int& v);
}};

// FUNCTION: {a}
void List::Insert(Node* where, const int& v)
{{
    Node* n = BuyNode(where, where->prev, v);
    IncSize(1);
    where->prev = n;
    n->prev->next = n;
}}
'''


D08_FORMS = [
    # (pattern, struct + ctor source)
    ('8b542408 8bc1 8b4c2404 8908 8b4c240c 894808 8b4c2410 895004 8b11 89500c 8b4904 8a542414 894810 885014 '
     'c6401500 c21400', 'struct P {{ int x, y; }};', 'int a; int b; int c;\n    P d;'),
    ('8b542408 8bc1 8b4c2404 8908 8b4c240c 894808 8b4c2410 895004 f30f7e01 8a542414 660fd64010 f30f7e4108 '
     '660fd64018 885020 c6402100 c21400', 'struct P {{ double x, y; }};', 'int a; int b; int c;\n    P d;'),
    ('8b542408 8bc1 8b4c2404 8908 8b4c240c 894808 8b4c2410 895004 8b11 895010 8b5104 895014 8b4908 8a542414 '
     '894818 885020 c6402100 c21400', 'struct P {{ __int64 x; int y; P(const P& o) : x(o.x), y(o.y) {{}} }};',
     'int a; int b; int c;\n    P d;'),
    ('8b542408 8bc1 8b4c2404 8908 8b4c240c 894808 8b4c2410 895004 8b11 895010 8b5108 895018 8b490c 8a542414 '
     '89481c 885020 c6402100 c21400', 'struct P {{ int x; __int64 y; P(const P& o) : x(o.x), y(o.y) {{}} }};',
     'int a; int b; int c;\n    P d;'),
    ('8b542408 8bc1 8b4c2404 8908 8b4c240c 894808 8b4c2410 895004 8b11 895010 8b5104 895014 8b5108 895018 '
     '8b490c 8a542414 89481c 885020 c6402100 c21400',
     'struct P {{ int x; int y; __int64 z; P(const P& o) : x(o.x), y(o.y), z(o.z) {{}} }};',
     'int a; int b; int c;\n    P d;'),
]
D08_PLAIN = {
    '8b542408 8bc1 8b4c2404 8908 8b4c240c 895004 894808 c20c00':
        ('int a; int b; int c;', 'int a_, int b_, int c_', ': a(a_), b(b_), c(c_) {{}}'),
    '8b542408 8bc1 8b4c2404 8908 8b4c240c 895004 8b542410 894808 89500c c21000':
        ('int a; int b; int c; int d;', 'int a_, int b_, int c_, int d_', ': a(a_), b(b_), c(c_), d(d_) {{}}'),
    '8b542408 8bc1 8b4c2404 8908 8b4c240c 895004 8b542410 894808 8b4c2414 89500c 894810 c21800':
        ('int a; int b; int c; int d; int e;', 'int a_, int b_, int c_, int d_, int e_, int unused',
         ': a(a_), b(b_), c(c_), d(d_), e(e_) {{}}'),
    '8b54240c 8bc1 8b4c2404 8908 8b4c2408 895008 894804 c20c00':
        ('int a; int b; int c;', 'int a_, int b_, int c_', '{{ a = a_; c = c_; b = b_; }}   // body order = store order'),
    '8b54240c 8bc1 8b4c2408 8908 8b4c2410 895004 8b542404 89480c 899010040000 c21000':
        ('int a; int b; int pad8; int c; char buf[0x400]; int d;', 'int d_, int a_, int b_, int c_',
         ': a(a_), b(b_), c(c_), d(d_) {{}}'),
}


def gen_D08(a):
    b = fbytes(a)
    for pat, pdecl, fields in D08_FORMS:
        if fixed(b, pat):
            body = f'''{pdecl}
struct S {{
    {fields}
    bool e; bool f;
    S(int a_, int b_, int c_, const P& d_, bool e_);
}};

// FUNCTION: {a}
S::S(int a_, int b_, int c_, const P& d_, bool e_) : a(a_), b(b_), c(c_), d(d_), e(e_), f(false) {{{{}}}}'''
            break
    else:
        for pat, (fields, params, init) in D08_PLAIN.items():
            if fixed(b, pat):
                body = f'''struct S {{{{
    {fields}
    S({params});
}}}};

// FUNCTION: {a}
S::S({params}) {init}'''
                break
        else:
            if not fixed(b, '8b542408 8bc1 8b4c2404 8908 8b4c240c 895004 894808 8d5018 89500c c7401000000000 '
                            'c74014........ c20c00'): return None
            flags = u32(b, 0x26)
            if flags & 0xc0000000 != 0x80000000: return None
            n = flags & 0x3fffffff
            body = f'''struct Elem {{{{ int v; }}}};
struct hkArray {{{{
    Elem* m_data;
    int m_size;
    int m_capacityAndFlags;
    hkArray(Elem* p, int size, int cap) : m_data(p), m_size(size), m_capacityAndFlags(cap | 0x80000000) {{{{}}}}
}}}};
struct hkInplaceArray : hkArray {{{{
    Elem m_storage[{n}];
    hkInplaceArray() : hkArray(m_storage, 0, {n}) {{{{}}}}
}}}};
struct S {{{{
    int a; int b; int c;
    hkInplaceArray arr;                                // +0x0c, storage at +0x18
    S(int a_, int b_, int c_);
}}}};

// FUNCTION: {a}
S::S(int a_, int b_, int c_) : a(a_), b(b_), c(c_) {{{{}}}}'''
    body = body.replace('{{', '{').replace('}}', '}')
    return f'''// STATUS: MATCH (gen_clusters: D08)
// Field-wise ctor of a small struct from its arguments (init list in member order; struct copies memberwise).
{body}
'''


def gen_D09(a):
    b = fbytes(a)
    if not fixed(b, '8b442404 8b09 2b08 b8........ f7e9 c1fa.. 8bc2 c1e81f 03c2 c20400'): return None
    magic, sh = u32(b, 9), b[17]
    d = round(2 ** (32 + sh) / magic)
    if d < 2 or (2 ** (32 + sh) + d - 1) // d != magic: return None    # cl's magic is ceil(2^(32+s) / d)
    return f'''// STATUS: MATCH (gen_clusters: D09)
// iterator difference `this->p - o.p` for a 0x{d:x}-byte element (signed magic divide).
{elem_decl(d)}
struct It {{
    Elem* p;
    int operator-(const It& o) const;
}};

// FUNCTION: {a}
int It::operator-(const It& o) const {{ return (int)(p - o.p); }}
'''


def gen_D10(a):
    b = fbytes(a)
    head = '8bc1 33c9 894804 894808 8b4c2404 8908'
    if fixed(b, head + ' 8b5104 8b12 895004 8b4904 894808 c20400'):
        return f'''// STATUS: MATCH (gen_clusters: D10)
// iterator ctor: members zeroed in the init list, then set in the body (the zero stores stay: the loads through
// the argument may alias this).
struct Node {{ Node* next; }};
struct C {{ int a; Node* head; }};
struct It {{
    C* c;
    Node* node;
    Node* head;
    It(C* p);
}};

// FUNCTION: {a}
It::It(C* p) : node(0), head(0) {{ c = p; node = p->head->next; head = p->head; }}
'''
    if fixed(b, head + ' 8b5104 895004 8b4908 894808 c20400'):
        return f'''// STATUS: MATCH (gen_clusters: D10)
// ctor: members zeroed in the init list, then copied in the body (the zero stores stay: the argument may alias).
struct C {{ int a; int x; int y; }};
struct It {{
    C* c;
    int x;
    int y;
    It(C* p);
}};

// FUNCTION: {a}
It::It(C* p) : x(0), y(0) {{ c = p; x = p->x; y = p->y; }}
'''
    return None


def gen_D11(a):
    if not fixed(fbytes(a), 'ff742408 8b4c2410 e8........ c20c00'): return None
    return f'''// FLAGS: /O1 /Gy
// STATUS: MATCH (gen_clusters: D11)
// /O1 library stdcall forwarder: (a, b, obj) -> obj->M(b).
struct Obj {{ int M(int x); }};

// FUNCTION: {a}
int __stdcall F(int a, int b, Obj* o) {{ return o->M(b); }}
'''


def gen_D12(a):
    if not fixed(fbytes(a), '8b11 8b442404 8910 8b12 8911 c20800'): return None
    return f'''// STATUS: MATCH (gen_clusters: D12)
// list iterator postfix operator++(int): copy (user copy ctor -> hidden return pointer), p = p->next.
struct Node {{ Node* next; }};
struct It {{
    Node* p;
    It(const It& o) : p(o.p) {{}}
    It operator++(int);
}};

// FUNCTION: {a}
It It::operator++(int) {{ It t = *this; p = p->next; return t; }}
'''


def gen_D13(a):
    if not fixed(fbytes(a), '8b5108 8b442404 8910 894108 c20400'): return None
    return f'''// STATUS: MATCH (gen_clusters: D13)
// intrusive singly linked list push-front: n->next = head; head = n (head at +8).
struct Node {{ Node* next; }};
struct L {{
    int a, b;
    Node* head;                                        // +0x08
    void Push(Node* n);
}};

// FUNCTION: {a}
void L::Push(Node* n) {{ n->next = head; head = n; }}
'''


def gen_D14(a):
    b = fbytes(a)
    head, tail = 'f644240401 56 8bf1 c706........', '56 e8........ 83c408 8bc6 5e c20400'
    if fixed(b, head + ' 740b 6a.. ' + tail): size = b[0x11]
    elif fixed(b, head + ' 740e 68........ ' + tail): size = u32(b, 0x11)
    else: return None
    if size < 4 or size % 4: return None
    pad = f'\n    char pad[0x{size - 4:x}];' if size > 4 else ''
    return f'''// STATUS: MATCH (gen_clusters: D14)
// Wwise scalar deleting destructor: empty virtual dtor (vptr store), then the class operator delete(p, size 0x{size:x}).
struct X {{
    static void operator delete(void* p, unsigned int n);
    virtual ~X();{pad}
}};

// FUNCTION: {a}
X::~X() {{}}
'''


def gen_D15(a):
    if not fixed(fbytes(a), '8b442408 50 e8........ 8b4c2404 8901 8bc1 c20800'): return None
    return f'''// STATUS: MATCH (gen_clusters: D15)
// std::_Tree lower_bound-style wrapper: iterator(_Lbound(key)); this passes through in ecx, the iterator (user
// copy ctor) is returned through the hidden pointer.
struct Node;
struct It {{ Node* p; It(Node* q) : p(q) {{}} It(const It& o) : p(o.p) {{}} }};
struct Tree {{
    Node* Lbound(const int& k);
    It lower_bound(const int& k);
}};

// FUNCTION: {a}
It Tree::lower_bound(const int& k) {{ return It(Lbound(k)); }}
'''


D16_FORMS = {
    'f30f10442404 8bc1 f30f1100 f30f10442408 f30f114004 f30f1044240c f30f114008 f30f10442410 f30f11400c c21000':
        ('float x, y, z, w;', 'float a, float b, float c, float d', 'x(a), y(b), z(c), w(d)'),
    'f30f10442404 8bc1 f30f1100 f30f10442408 f30f114004 f30f1044240c f30f114008 c20c00':
        ('float x, y, z;', 'float a, float b, float c', 'x(a), y(b), z(c)'),
    'f30f10442408 8bc1 f30f1100 f30f10442404 f30f114004 f30f1044240c f30f114008 c20c00':
        ('float x, y, z;', 'float a, float b, float c', 'x(b), y(a), z(c)'),
}


def gen_D16(a):
    b = fbytes(a)
    for pat, (fields, params, init) in D16_FORMS.items():
        if fixed(b, pat):
            return f'''// STATUS: MATCH (gen_clusters: D16)
// float vector ctor from its components.
struct V {{
    {fields}
    V({params});
}};

// FUNCTION: {a}
V::V({params}) : {init} {{}}
'''
    return None


def gen_D17(a):
    return None     # not solved: see the docstring


def gen_D18(a):
    b = fbytes(a)
    if not fixed(b, '8b442404 56 6a.. 50 8bf1 c70000000000 e8........ 6a.. 8bce e8........ 5e c20400'): return None
    if b[6] != b[0x16]: return None
    n = b[6]
    return f'''// STATUS: MATCH (gen_clusters: D18)
// *out = 0; this->A(out, {n}); this->B({n}).
struct X {{
    void A(int* out, int n);
    void B(int n);
    void F(int* out);
}};

// FUNCTION: {a}
void X::F(int* out) {{ *out = 0; A(out, 0x{n:x}); B(0x{n:x}); }}
'''


def gen_D19(a):
    b = fbytes(a); c = Bytes(b)
    if not (c.eat('a1') and c.dword() is not None and c.eat('5650ff15') and c.dword() is not None and c.eat('8bf0')):
        return None
    if c.eat('8b4e'): cnt = c.byte()
    elif c.eat('8b8e'): cnt = c.dword()
    else: return None
    if not c.eat('3b4e347c0b6a006a'): return None
    row = c.byte()
    if not c.eat('8bcee8'): return None
    c.dword()
    if c.eat('8b56'): head = c.byte()
    elif c.eat('8b96'): head = c.dword()
    else: return None
    if not c.eat('8b442408'): return None
    if c.eat('8346'): cnt2 = c.byte()
    elif c.eat('8386'): cnt2 = c.dword()
    else: return None
    if not c.eat('01 8910'.replace(' ', '')): return None
    if c.eat('8946'): head2 = c.byte()
    elif c.eat('8986'): head2 = c.dword()
    else: return None
    if not (c.eat('5ec3') and c.done()): return None
    if head != 0x38 + 8 * row or cnt != head + 4 or cnt2 != cnt or head2 != head or row >= 32: return None
    return f'''// STATUS: MATCH (gen_clusters: D19)
// inlined hkThreadMemory::deallocateChunk for a fixed size (free-list row {row}): flush the row when full, then
// push the block (count++ is written before the link stores).
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct FreeList {{ void* head; int count; }};
struct Elem {{ void* next; }};
struct hkThreadMemory {{
    char pad[0x34];
    int m_maxNumElemsOnFreeList;                       // +0x34
    FreeList m_free[32];                               // +0x38
    void clearRow(int row, int x);
    static hkThreadMemory& getInstance() {{ return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }}
}};

// FUNCTION: {a}
void Free(void* p)
{{
    hkThreadMemory& m = hkThreadMemory::getInstance();
    if (m.m_free[{row}].count >= m.m_maxNumElemsOnFreeList) m.clearRow({row}, 0);
    Elem* e = (Elem*)p;
    m.m_free[{row}].count++;
    e->next = m.m_free[{row}].head;
    m.m_free[{row}].head = e;
}}
'''


def gen_D20(a):
    if not fixed(fbytes(a), '8b442404 85c0 7408 8b4c2408 8b11 8910 c3'): return None
    return f'''// STATUS: MATCH (gen_clusters: D20)
// placement construct: if (p) *p = v (allocator::construct of a 4-byte T).

// FUNCTION: {a}
void Construct(int* p, const int& v) {{ if (p) *p = v; }}
'''


# ---------------------------------------------------------------------------------------------------------------
# E01-E30: matched/scratch/clusters_top3.tsv (see the docstring)

def rel_target(a, b, i):
    """name (TSV) of the rel32 call/jmp target whose opcode byte is at b[i]"""
    t = int(a, 16) + i + 5 + struct.unpack_from('<i', b, i + 1)[0]
    return TSV.get(f'{t:08x}', ('?', 0))[0]


def imm_src(v):
    v &= 0xffffffff
    return str(v - (1 << 32)) if v & 0x80000000 else f'0x{v:x}' if v > 9 else str(v)


CI_MATH = {'_CIcos': 'cosf', '_CIsin': 'sinf', '_CIsqrt': 'sqrtf', '_CIexp': 'expf', '_CIasin': 'asinf',
           '_CItan': 'tanf', '_CIacos': 'acosf', '_CIatan': 'atanf', '_CIlog': 'logf', '_CIlog10': 'log10f'}


def gen_E03(a):
    b = fbytes(a)
    if not fixed(b, 'd9442404 e8........ d95c2404 d9442404 c3'): return None
    fn = CI_MATH.get(rel_target(a, b, 4).split('::')[-1])
    if fn is None: return None
    return f'''// STATUS: MATCH (gen_clusters: E03)
// float wrapper around the CRT x87 intrinsic: <math.h>'s inline {fn}(x) = (float){fn[:-1]}((double)x) -> call _CI{fn[:-1]}.
#include <math.h>

// FUNCTION: {a}
float F_{a}(float x) {{ return {fn}(x); }}
'''


FTYPE = {'dword': 'int', 'byte': 'char', 'word': 'short', 'float': 'float', 'double': 'double'}
FSIZE = {'dword': 4, 'byte': 1, 'word': 2, 'float': 4, 'double': 8}


def modrm_disp(c, base):
    """modrm with mod 00/01/10 and r/m = base (no SIB, no disp32-only) -> (reg, disp) or None (cursor unchanged)"""
    m = c.b[c.i]; mod, reg, rm = m >> 6, (m >> 3) & 7, m & 7
    if rm != base or rm in (4, 5) and mod == 0 or mod == 3: return None
    c.i += 1
    if mod == 0: return reg, 0
    if mod == 1: return reg, s8(c.b, c.i - 0) if False else c.byte() if c.b[c.i] < 0x80 else c.byte() - 256
    return reg, c.dword()


def copy_fields(c, src, dst):
    """decode field copies [src+d] -> [dst+d]: mov r,[src+d]; mov [dst+d],r (also 66-prefixed word, 8a/88 byte) and x87
    fld/fstp dword (d9) / qword (dd). -> list of (kind, off, reg)"""
    out = []
    while c.i < len(c.b):
        save = c.i
        pre = c.eat('66')
        op = c.b[c.i] if c.i < len(c.b) else None
        if op not in (0x8b, 0x8a, 0xd9, 0xdd) or (pre and op != 0x8b): c.i = save; break
        c.i += 1
        r = modrm_disp(c, src)
        if r is None: c.i = save; break
        reg, off = r
        if op in (0xd9, 0xdd) and reg != 0: c.i = save; break
        sop = {0x8b: 0x89, 0x8a: 0x88, 0xd9: 0xd9, 0xdd: 0xdd}[op]
        if pre and not c.eat('66'): c.i = save; break
        if c.i >= len(c.b) or c.b[c.i] != sop: c.i = save; break
        c.i += 1
        r2 = modrm_disp(c, dst) if c.i < len(c.b) else None
        if r2 is None or r2[0] != (3 if op in (0xd9, 0xdd) else reg) or r2[1] != off: c.i = save; break
        kind = 'word' if pre else {0x8b: 'dword', 0x8a: 'byte', 0xd9: 'float', 0xdd: 'double'}[op]
        out.append((kind, off, reg))
    return out


def field_struct(fields):
    """fields: (kind, off) ascending -> struct body lines with pads; None on overlap/misalignment"""
    lines, pos = [], 0
    for kind, off in fields:
        if off < pos or off % FSIZE[kind]: return None
        if off > pos: lines.append(f'    char pad_{pos:x}[0x{off - pos:x}];')
        lines.append(f'    {FTYPE[kind]} f_{off:x};')
        pos = off + FSIZE[kind]
    return lines


def gen_E04(a):
    """mov eax,ecx; mov ecx,[esp+4]; field copies through edx (the last integer one through ecx); ret 4"""
    b = fbytes(a); c = Bytes(b)
    if not c.eat('8bc18b4c2404'): return None
    fl = copy_fields(c, 1, 0)
    if not (c.eat('c20400') and c.done()) or len(fl) < 2: return None
    offs = [o for _, o, _ in fl]
    if offs != sorted(set(offs)): return None
    ints = [i for i, (k, _, _) in enumerate(fl) if k not in ('float', 'double')]
    for i in ints:
        if fl[i][2] != (1 if i == ints[-1] and i == len(fl) - 1 else 2): return None
    fields = [(k, o) for k, o, _ in fl]
    body = field_struct(fields)
    if body is None: return None
    init = ', '.join(f'f_{o:x}(o.f_{o:x})' for _, o in fields)
    nl = '\n'
    return f'''// STATUS: MATCH (gen_clusters: E04)
// user copy ctor copying {len(fields)} field(s) member by member in the init list (x87 fld/fstp for float/double).
struct S {{
{nl.join(body)}
    S(const S& o);
}};

// FUNCTION: {a}
S::S(const S& o) : {init} {{}}
'''


def tree_decl(nil, key, signed):
    if key < 0xc or key % 4 or nil < key + 5: return None
    kt = 'int' if signed else 'unsigned int'
    pad0 = f'    char pad_c[0x{key - 0xc:x}];\n' if key > 0xc else ''
    pad1 = f'    char pad_{key + 4:x}[0x{nil - 1 - key - 4:x}];\n' if nil - 1 > key + 4 else ''
    return f'''typedef {kt} Key;
struct Node {{
    Node* left; Node* parent; Node* right;
{pad0}    Key key;                                           // +0x{key:x}
{pad1}    char color;                                        // +0x{nil - 1:x}
    char isnil;                                        // +0x{nil:x}
}};
'''


TREE_LBOUND = '''        Node* p = head->parent;
        Node* w = head;
        while (!p->isnil)
            if (p->key < k) p = p->right;
            else { w = p; p = p->left; }
        return w;
'''


def gen_E13(a):
    b = fbytes(a)
    if not fixed(b, '8b4104 8b4804 8079..00 751a 8b542404 8b12 3951.. ..05 8b4908 eb04 8bc1 8b09 8079..00 74ec c20400'):
        return None
    nil, key, jcc = b[8], b[20], b[21]
    if b[34] != nil or jcc not in (0x7d, 0x73): return None
    d = tree_decl(nil, key, jcc == 0x7d)
    if d is None: return None
    return f'''// STATUS: MATCH (gen_clusters: E13)
// std::_Tree::_Lbound: walk from the root, remember the last node whose key is not less than k.
{d}struct Tree {{
    int alloc;
    Node* head;                                        // +0x4
    Node* Lbound(const Key& k) const;
}};

// FUNCTION: {a}
Node* Tree::Lbound(const Key& k) const
{{
{TREE_LBOUND}}}
'''


def gen_E05(a):
    b = fbytes(a)
    if not fixed(b, '8b4904 8b4104 8078..00 751a 8b542408 8b12 3950.. ..05 8b4008 eb04 8bc8 8b00 8078..00 74ec '
                    '8b442404 8908 c20800'):
        return None
    nil, key, jcc = b[8], b[20], b[21]
    if b[34] != nil or jcc not in (0x7d, 0x73): return None
    d = tree_decl(nil, key, jcc == 0x7d)
    if d is None: return None
    return f'''// STATUS: MATCH (gen_clusters: E05)
// std::_Tree lower_bound: iterator(_Lbound(k)); the iterator has a user copy ctor -> returned through the hidden pointer.
{d}struct It {{ Node* p; It(Node* n) : p(n) {{}} It(const It& o) : p(o.p) {{}} }};
struct Tree {{
    int alloc;
    Node* head;                                        // +0x4
    Node* Lbound(const Key& k) const {{
{TREE_LBOUND.replace(chr(10) + '        ', chr(10) + '            ').replace('        Node* p', '            Node* p', 1)}    }}
    It lower_bound(const Key& k);
}};

// FUNCTION: {a}
It Tree::lower_bound(const Key& k) {{ return It(Lbound(k)); }}
'''


def gen_E06(a):
    b = fbytes(a)
    if not fixed(b, '51 c6042400 8b0424 8b0c24 83c404 89442418 894c2414 e9........'): return None
    return f'''// STATUS: MATCH (gen_clusters: E06)
// std::_Move_backward_opt<T*, T*, random_access_iterator_tag, _Undefined_move_tag> (VS2005 SP1 xutility): tail jump
// into _Copy_backward_opt(first, last, dest, cat, _Ptr_cat(first, dest), _Range_checked_iterator_tag()); both tags
// come from one empty local. T has an inline (refcounting) operator= so _Copy_backward_opt stays out of line.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <memory>
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
struct Elem {{ char* s;
  long* Rc() const {{ return (long*)(s - 4); }}
  Elem& operator=(const Elem& o) {{ if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8); s = o.s; if (s) InterlockedIncrement(Rc()); return *this; }}
}};
typedef Elem E;

// FUNCTION: {a} ??$_Move_backward_opt@PAUElem@@PAU1@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@3@@std@@YAPAUElem@@PAU1@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
template E* std::_Move_backward_opt<E*, E*, std::random_access_iterator_tag, std::_Undefined_move_tag>(
    E*, E*, E*, std::random_access_iterator_tag, std::_Undefined_move_tag, std::_Range_checked_iterator_tag);
'''


def gen_E07(a):
    if not fixed(fbytes(a), '8b54240c 8b4208 85c0 7828 25ffffff3f 03c0 56 8b31 03c0 50 8b4204 8b12 03c0 03c0 50 8b442414 52 '
                            '8b542414 50 8b4608 52 ffd0 5e c20c00'):
        return None
    return f'''// STATUS: MATCH (gen_clusters: E07)
// release an hkArray<4-byte T>'s buffer through this object's own virtual slot 2 (thiscall, ecx kept):
// Free(a, b, data, size * 4, capacity * 4) unless the array does not own its storage (DONT_DEALLOCATE bit).
struct Arr {{ int* data; int size; int cap; }};
struct X {{
    virtual void v0(int, int, void*, int, int);
    virtual void v1(int, int, void*, int, int);
    virtual void Free(int a, int b, void* p, int n, int cap);
    void F(int a, int b, const Arr& arr);
}};

// FUNCTION: {a}
void X::F(int a, int b, const Arr& arr)
{{
    if (!(arr.cap & 0x80000000)) Free(a, b, arr.data, arr.size * 4, (arr.cap & 0x3fffffff) * 4);
}}
'''


def gen_E08(a):
    if not fixed(fbytes(a), '8b5104 33c0 85d2 56 7e16 8b742408 8b36 8b09 3931 740d 83c001 83c104 3bc2 7cf2 83c8ff 5e c20400'):
        return None
    return f'''// STATUS: MATCH (gen_clusters: E08)
// hkArray<4-byte T>::indexOf(const T&): linear search, -1 when absent.
struct Arr {{ int* data; int size; int indexOf(const int& v) const; }};

// FUNCTION: {a}
int Arr::indexOf(const int& v) const
{{
    for (int i = 0; i < size; i++)
        if (data[i] == v) return i;
    return -1;
}}
'''


def gen_E09(a):
    if not fixed(fbytes(a), '8b442404 85c0 741d c700........ 8b0d........ 51 50 c705........00000000 e8........ 33c0 c20400'):
        return None
    return f'''// STATUS: MATCH (gen_clusters: E09)
// `delete p; return 0;` for a polymorphic class with a NON-virtual inline dtor (vptr reset + clearing its static
// instance pointer) and a class operator delete freeing to the second heap.
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap2;                                  // DAT_011e18b8
struct T {{
    static T* s_inst;
    virtual void v0();
    ~T() {{ s_inst = 0; }}
    static void operator delete(void* p) {{ Mem_FreeOrRelease(p, g_heap2); }}
}};

// FUNCTION: {a}
int __stdcall Destroy_{a}(T* p) {{ delete p; return 0; }}
'''


def gen_E10(a):
    if not fixed(fbytes(a), '8bc1 8b08 894804 8b09 8908 c3'): return None
    return f'''// STATUS: MATCH (gen_clusters: E10)
// Wwise singly linked list iterator ++: prev = item; item = item->next; return *this.
struct Item {{ Item* next; }};
struct It {{ Item* item; Item* prev; It& operator++(); }};

// FUNCTION: {a}
It& It::operator++() {{ prev = item; item = item->next; return *this; }}
'''


def gen_E11(a):
    if not fixed(fbytes(a), '8b542408 8b442404 8b08 56 8b32 8930 890a 5e c3'): return None
    return f'''// STATUS: MATCH (gen_clusters: E11)
// std::swap of a 4-byte value.

// FUNCTION: {a}
void Swap_{a}(int& a, int& b) {{ int t = a; a = b; b = t; }}
'''


def gen_E12(a):
    """mov eax,[esp+4]; x87 float copies [eax+d] -> [ecx+d] (optionally fldz for the last); ret 4"""
    b = fbytes(a); c = Bytes(b)
    if not c.eat('8b442404'): return None
    fl = copy_fields(c, 0, 1)
    zero = None
    if c.eat('d9ee'):
        r = modrm_disp(c, 1) if c.i < len(b) else None
        if r is None or r[0] != 3: return None
        zero = r[1]
    if not (c.eat('c20400') and c.done()) or len(fl) < 2: return None
    if any(k != 'float' for k, _, _ in fl): return None
    offs = [o for _, o, _ in fl] + ([zero] if zero is not None else [])
    if offs != [4 * i for i in range(len(offs))]: return None
    n = len(offs)
    stm = ' '.join(f'f[{i}] = o.f[{i}];' for i in range(len(fl)))
    if zero is not None: stm += f' f[{n - 1}] = 0.0f;'
    return f'''// STATUS: MATCH (gen_clusters: E12)
// float vector set from another ({len(fl)} copied component(s){", last one zeroed" if zero is not None else ""}): plain float copies go through x87.
struct Src {{ float f[{len(fl)}]; }};
struct V {{ float f[{n}]; void Set(const Src& o); }};

// FUNCTION: {a}
void V::Set(const Src& o) {{ {stm} }}
'''


def gen_E15(a):
    b = fbytes(a)
    tail = '83e2f0 8d3410 3b712c 7705 897120 5e c3 8b01 52 8b5014 ffd2 5e c3'
    if fixed(b, 'a1........ 56 50 ff15........ 8b542408 8bc8 8b4120 8d5412 10 ' + tail): sc = 2   # lea edx,[edx+edx+0x10]
    elif fixed(b, 'a1........ 56 50 ff15........ 8b542408 8bc8 8b4120 8d14..10000000 ' + tail):
        sc = {0x95: 4, 0xd5: 8}.get(b[24])
    else: return None
    if sc is None: return None
    return f'''// STATUS: MATCH (gen_clusters: E15)
// hkThreadMemory stack allocation of n {sc}-byte elements: size rounded with (n + 16) & ~15, bump m_cur unless it
// passes m_end, else the virtual overflow handler (slot 5).
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {{
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void* onStackOverflow(int nbytes);
    char pad[0x1c];
    char* m_cur;                                       // +0x20
    char pad2[8];
    char* m_end;                                       // +0x2c
    static hkThreadMemory& getInstance() {{ return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }}
    void* allocateStack(int nbytes) {{
        nbytes = (nbytes + 16) & ~15;
        char* cur = m_cur;
        char* next = cur + nbytes;
        if (next <= m_end) {{ m_cur = next; return cur; }}
        return onStackOverflow(nbytes);
    }}
}};
{elem_decl(sc)}

// FUNCTION: {a}
Elem* AllocStack_{a}(int n) {{ return (Elem*)hkThreadMemory::getInstance().allocateStack(n * sizeof(Elem)); }}
'''


def push_imm(c):
    if c.eat('6a'): return c.byte()
    if c.eat('68'): return c.dword()
    return None


def gen_E16(a):
    b = fbytes(a); c = Bytes(b)
    if not c.eat('8b442404'): return None
    n = push_imm(c)
    if n is None or not c.eat('50e8'): return None
    c.dword()
    if not (c.eat('c20400') and c.done()): return None
    return f'''// STATUS: MATCH (gen_clusters: E16)
// forwarder: this passes through in ecx, G(a, {n}).
struct X {{ void G(int a, int n); void F(int a); }};

// FUNCTION: {a}
void X::F(int a) {{ G(a, {imm_src(n)}); }}
'''


def gen_E17(a):
    b = fbytes(a); c = Bytes(b)
    if not c.eat('8b442404'): return None
    n = push_imm(c)
    if n is None or not c.eat('50c70000000000e8'): return None
    c.dword()
    if not (c.eat('c20400') and c.done()): return None
    return f'''// STATUS: MATCH (gen_clusters: E17)
// `*out = 0; G(out, {n});` with this passing through in ecx.
struct X {{ void G(int* a, int n); void F(int* a); }};

// FUNCTION: {a}
void X::F(int* a) {{ *a = 0; G(a, {imm_src(n)}); }}
'''


def gen_E18(a):
    b = fbytes(a); c = Bytes(b)
    if c.eat('8b4104'): f = 4
    elif c.eat('8b81'): f = c.dword()
    else: return None
    if not c.eat('85c07501c3'): return None
    if c.eat('8b49'): o = c.byte()
    elif c.eat('8b89'): o = c.dword()
    else: return None
    if not c.eat('2bc8b8'): return None
    magic = c.dword()
    if not c.eat('f7e9c1fa'): return None
    sh = c.byte()
    if not (c.eat('8bc2c1e81f03c2c3') and c.done()): return None
    d = round(2 ** (32 + sh) / magic)
    if d < 2 or (2 ** (32 + sh) + d - 1) // d != magic: return None
    if o not in (f + 4, f + 8) or f % 4: return None
    what = 'size' if o == f + 4 else 'capacity'
    pad = f'    char pad_0[0x{f:x}];\n' if f else ''
    return f'''// STATUS: MATCH (gen_clusters: E18)
// vector::{what}() for a 0x{d:x}-byte element: first == 0 ? 0 : (other - first) (signed magic divide).
{elem_decl(d)}
struct Vec {{
{pad}    Elem* first;                                       // +0x{f:x}
    Elem* last;
    Elem* end;
    unsigned {what}() const;
}};

// FUNCTION: {a}
unsigned Vec::{what}() const {{ return first == 0 ? 0 : {"last" if what == "size" else "end"} - first; }}
'''


def gen_E19(a):
    """if (p) *p = v; for a struct copied with movq pairs (+ an optional trailing dword); cdecl or stdcall"""
    b = fbytes(a); c = Bytes(b)
    if not c.eat('8b44240485c074'): return None
    c.byte()
    if not c.eat('8b4c2408'): return None
    n8 = 0
    while True:
        if n8 == 0 and c.eat('f30f7e01660fd600'): n8 = 1; continue
        if n8 and c.eat('f30f7e41'):
            d = c.byte()
            if d != 8 * n8 or not c.eat(f'660fd640{d:02x}'): return None
            n8 += 1; continue
        break
    tail = 0
    if c.eat('8b49'):
        d = c.byte()
        if d != 8 * n8 or not c.eat(f'8948{d:02x}'): return None
        tail = 1
    if c.eat('c3'): cc = ''
    elif c.eat('c20800'): cc = '__stdcall '
    else: return None
    if not c.done() or n8 < 2: return None
    size = 8 * n8 + 4 * tail
    return f'''// STATUS: MATCH (gen_clusters: E19)
// placement construct `if (p) *p = v;` of a 0x{size:x}-byte struct (SSE2 movq copy{" + one dword" if tail else ""}).
struct T {{ int v[{size // 4}]; }};

// FUNCTION: {a}
void {cc}Construct_{a}(T* p, const T& v) {{ if (p) *p = v; }}
'''


def gen_E20(a):
    """derived ctor without a zero register: base ctor out of line, vptr store, immediate member stores"""
    b = fbytes(a); c = Bytes(b)
    if not c.eat('8b44240456508bf1e8'): return None
    c.dword()
    stores, _ = parse_stores(c, zero_reg=False)
    if not (c.eat('8bc65ec20400') and c.done()): return None
    if not stores or stores[0][0] != 'vptr': return None
    parts = ctor_parts(stores, FORM)
    if parts is None: return None
    init, body, pre, post = parts
    decl = class_decls(stores, init, pre, post, 'Obj(int x);')
    if decl is None: return None
    body_s = ('\n    ' + '\n    '.join(body) + '\n') if body else ''
    return f'''// STATUS: MATCH (gen_clusters: E20)
// Derived ctor: base ctor out of line with the same argument, then the vptr and {len(stores) - 1} immediate member store(s).
{decl[0]}

// FUNCTION: {a}
Obj::Obj(int x) : {decl[1]}(x)
{{{body_s}}}
'''


def gen_E22(a):
    b = fbytes(a)
    if fixed(b, '8b542404 8bc1 8b4c2408 8908 895004 c20800'): init = 'a(y), b(x)'
    elif fixed(b, '8b542408 8bc1 8b4c2404 8908 895004 c20800'): init = 'a(x), b(y)'
    else: return None
    return f'''// STATUS: MATCH (gen_clusters: E22)
// two-int ctor `: {init}`.
struct P {{ int a, b; P(int x, int y); }};

// FUNCTION: {a}
P::P(int x, int y) : {init} {{}}
'''


def gen_E23(a):
    if not fixed(fbytes(a), '8b01 85c0 740e 6a00 50 e8........ b801000000 c3 b802000000 c3'): return None
    return f'''// STATUS: MATCH (gen_clusters: E23)
// Wwise: if (m_p) {{ free it (stdcall callee, pool 0); return AK_Success; }} return AK_Fail.
int __stdcall AkFree(void* p, int pool);
struct X {{ void* p; int Term(); }};

// FUNCTION: {a}
int X::Term() {{ if (p) {{ AkFree(p, 0); return 1; }} return 2; }}
'''


def e24_stores(c):
    """stores after `xor eax,eax`: eax/al/ecx register stores (mov al,imm / mov ecx,imm reload them), the vptr store,
    immediate stores -> list of (kind, off, value) or None"""
    out, eax, ecx = [], 0, None
    while True:
        if c.eat('b0'): eax = (eax & ~0xff) | c.byte(); continue
        if c.eat('b9'): ecx = c.dword(); continue
        if c.eat('83c9ff'): ecx = 0xffffffff; continue
        if c.eat('c706'): out.append(('vptr', 0, c.dword())); continue
        if c.eat('c7'):
            d = c.modrm_esi_disp(0x46, 0x86)
            if d is None: return None
            out.append(('dword', d, c.dword())); continue
        if c.eat('c6'):
            d = c.modrm_esi_disp(0x46, 0x86)
            if d is None: return None
            out.append(('byte', d, c.byte())); continue
        if c.peek('89') or c.peek('88'):
            k = 'dword' if c.byte() == 0x89 else 'byte'
            d = c.modrm_esi_disp(0x46, 0x86); v = eax
            if d is None: d = c.modrm_esi_disp(0x4e, 0x8e); v = ecx
            if d is None or v is None: return None
            out.append((k, d, v & (0xffffffff if k == 'dword' else 0xff))); continue
        return out


def gen_E24(a):
    """derived ctor: base ctor out of line; xor eax,eax; member stores (before and after the vptr store)"""
    if a in ('009b2a80', '009b2b10', '009b4a90', '00aae8b0'): return None   # second vptr at +0x1c / 68%: DIFF
    src = gen_C12(a)
    if src is not None and 'Mid(int x)' not in src:
        return src.replace('(gen_clusters: C12)', '(gen_clusters: E24)', 1)
    b = fbytes(a); c = Bytes(b)
    if not c.eat('8b44240456508bf1e8'): return None
    c.dword()
    if not c.eat('33c0'): return None
    st = e24_stores(c)
    if not st or not (c.eat('8bc65ec20400') and c.done()): return None
    vi = [i for i, x in enumerate(st) if x[0] == 'vptr']
    if len(vi) != 1 or vi[0] == 0: return None
    pre, post = st[:vi[0]], st[vi[0] + 1:]
    fields = sorted({(off, k) for k, off, _ in pre + post})
    if len({off for off, _ in fields}) != len(fields): return None
    lo = layout([(k, off, 0) for off, k in fields], 4)
    if lo is None: return None
    pre_s = ' '.join(f'f_{off:x} = {value_src(k, v)};' for k, off, v in pre)
    post_s = '\n'.join(f'    {{ {CTYPE[k]}& q = f_{off:x}; q = {value_src(k, v)}; }}' for k, off, v in post)
    nl = '\n'
    return f'''// STATUS: MATCH (gen_clusters: E24)
// Derived ctor: base ctor out of line; the stores before the vptr store belong to a novtable middle class (its ctor
// BODY, in asm order: an init list would follow declaration order), the rest are the derived ctor body (ref form).
struct Base {{
    Base(int x);
    virtual ~Base();
}};
struct __declspec(novtable) Mid : Base {{
{nl.join(lo[0])}
    Mid(int x) : Base(x) {{ {pre_s} }}
}};
struct Obj : Mid {{
    Obj(int x);
    virtual ~Obj();
}};

// FUNCTION: {a}
Obj::Obj(int x) : Mid(x)
{{
{post_s}
}}
'''


def gen_E25(a):
    b = fbytes(a); c = Bytes(b)
    if not c.eat('568b742408'): return None
    if c.eat('8b46'): off = c.byte(); w = 1
    elif c.eat('8b86'): off = c.dword(); w = 4
    else: return None
    if not c.eat('85c074'): return None
    c.byte()
    if not c.eat('83c0fc50ff15'): return None
    c.dword()
    if not c.eat('85c075'): return None
    c.byte()
    if not c.eat('a1'): return None
    c.dword()
    if not c.eat('8b4e' if w == 1 else '8b8e'): return None
    if (c.byte() if w == 1 else c.dword()) != off: return None
    if not c.eat('5083e90451e8'): return None
    c.dword()
    if c.eat('5ec3'): cc = ''
    elif c.eat('5ec20400'): cc = '__stdcall '
    else: return None
    if not c.done() or off % 4: return None
    return f'''// STATUS: MATCH (gen_clusters: E25)
// release a refcounted string member (+0x{off:x}): InterlockedDecrement on the count before the text, free at 0.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void*, void*);
struct WString {{
    const wchar_t* text;
    long* Count() const {{ return (long*)text - 1; }}
    void Release() {{ if (text && !InterlockedDecrement(Count())) Mem_FreeOrRelease(Count(), g_heap); }}
}};
struct Obj {{ char pad[0x{off:x}]; WString s; }};

// FUNCTION: {a}
void {cc}Release_{a}(Obj* o) {{ o->s.Release(); }}
'''.replace('char pad[0x0]; ', '')


def gen_E27(a):
    b = fbytes(a); c = Bytes(b)
    if not c.eat('d9442404'): return None
    if c.eat('d959'): off = c.byte()
    elif c.eat('d999'): off = c.dword()
    else: return None
    if not (c.eat('c20400') and c.done()) or off % 4 or off == 0: return None
    return f'''// STATUS: MATCH (gen_clusters: E27)
// float setter; this library was built without /arch:SSE2 (x87 fld/fstp).
// FLAGS: /O2 /Gy /EHsc
struct X {{ char pad[0x{off:x}]; float f; void Set(float v); }};

// FUNCTION: {a}
void X::Set(float v) {{ f = v; }}
'''


def gen_E28(a):
    """copy_backward over S-byte elements: first dword through esi before the pointer steps, the rest through esi
    (or x87 float/double) after the first store"""
    b = fbytes(a); c = Bytes(b)
    if not c.eat('8b5424048b4c24083bd18b44240c74'): return None
    c.byte()
    if not c.eat('568b71'): return None
    sz = -s8(b, c.i); c.i += 1
    if not (c.eat(f'83e9{sz:02x}83e8{sz:02x}3bca8930')): return None
    fields = [('dword', 0)]
    while True:
        if c.eat('8b71'):
            d = c.byte()
            if not c.eat(f'8970{d:02x}'): return None
            fields.append(('dword', d)); continue
        if c.peek('d941') or c.peek('dd41'):
            op = c.byte(); c.byte(); d = c.byte()
            if not c.eat(f'{op:02x}58{d:02x}'): return None
            fields.append(('float' if op == 0xd9 else 'double', d)); continue
        break
    if not c.eat('75'): return None
    c.byte()
    if not (c.eat('5ec3') and c.done()) or sz < 4 or sz % 4: return None
    body = field_struct(fields)
    if body is None: return None
    end = fields[-1][1] + FSIZE[fields[-1][0]]
    al = ''
    if end != sz:
        if sz == (end + 7) // 8 * 8: al = '__declspec(align(8)) '
        elif sz == (end + 15) // 16 * 16: al = '__declspec(align(16)) '
        else: return None
    nl = '\n'
    asg = ' '.join(f'f_{o:x} = o.f_{o:x};' for _, o in fields)
    if len(fields) > 1:     # a memberwise operator= (the implicit one copies a whole 8-byte-aligned struct with movq)
        body.append(f'    T& operator=(const T& o) {{ {asg} return *this; }}')
    return f'''// STATUS: MATCH (gen_clusters: E28)
// copy_backward of 0x{sz:x}-byte elements (memberwise assignment, x87 for float/double; returns the new dest).
struct {al}T {{
{nl.join(body)}
}};

// FUNCTION: {a}
T* CopyBack_{a}(T* first, T* last, T* dest) {{ while (first != last) *--dest = *--last; return dest; }}
'''


def gen_E29(a):
    b = fbytes(a)
    if not fixed(b, '8b4104 8b4908 3bc1 741b 8b542404 8bff 3910 7407 83c0.. 3bc1 75f5 3bc1 7406 83c0.. c20400 33c0 c20400'):
        return None
    sz, vo = b[22], b[33]
    if sz % 4 or vo % 4 or vo >= sz or sz < 8: return None
    pad = f'    char pad_4[0x{vo - 4:x}];\n' if vo > 4 else ''
    rest = sz - vo - 4
    pad2 = f'    char pad_{vo + 4:x}[0x{rest:x}];\n' if rest else ''
    return f'''// STATUS: MATCH (gen_clusters: E29)
// Wwise AkKeyArray::Exists: linear search by key over 0x{sz:x}-byte entries, -> &item or 0.
struct E {{
    int key;
{pad}    int val;                                           // +0x{vo:x}
{pad2}}};
struct A {{ int pad; E* begin; E* end; int* Exists(int k); }};

// FUNCTION: {a}
int* A::Exists(int k)
{{
    E* p = begin;
    while (p != end) {{ if (p->key == k) break; ++p; }}
    if (p != end) return &p->val;
    return 0;
}}
'''


def gen_E30(a):
    b = fbytes(a)
    if fixed(b, '8b5118 56 8b742408 3bf2 7215 8b4114 8d0440 c1e0.. 03c2 3bf0 7306 33c0 5e c20400 b801000000 5e c20400'):
        sz = 3 << b[20]
    elif fixed(b, '8b5118 56 8b742408 3bf2 7213 8b4114 8d0440 8d0c.. 3bf1 7306 33c0 5e c20400 b801000000 5e c20400'):
        sz = {0x82: 12, 0xc2: 24}.get(b[20])
        if sz is None: return None
    else:
        return None
    return f'''// STATUS: MATCH (gen_clusters: E30)
// Wwise pool: 0 when p lies inside [base, base + n) of 0x{sz:x}-byte blocks, else 1.
struct T {{ int v[{sz // 4}]; }};
struct A {{ char pad[0x14]; unsigned n; T* base; int IsOut(T* p); }};

// FUNCTION: {a}
int A::IsOut(T* p) {{ if (p >= base && p < base + n) return 0; return 1; }}
'''


def gen_none(a):
    return None


GENS_E = {f'E{i:02d}': globals().get(f'gen_E{i:02d}', gen_none) for i in range(1, 31)}


GENS = {'C01': gen_C01, 'C02': gen_C02, 'C03': gen_C03, 'C04': gen_C04, 'C05': gen_C05, 'C06': gen_C06,
        'C07': gen_C07, 'C08': gen_C08, 'C09': gen_C09, 'C10': gen_C10, 'C11': gen_C11, 'C12': gen_C12}
GENS.update({f'D{i:02d}': globals()[f'gen_D{i:02d}'] for i in range(1, 21)})
GENS.update(GENS_E)


# ---------------------------------------------------------------------------------------------------------------
# Round 4 (F01-F40, matched/scratch/clusters_top4.tsv)
_IAT = None


def iat_name(va):
    """IAT slot VA -> imported function name (None when va is not an import slot)"""
    global _IAT
    if _IAT is None:
        p = pe(); d = p.data; _IAT = {}
        opt = struct.unpack_from('<I', d, 0x3c)[0] + 24
        o = p.rva_to_off(struct.unpack_from('<I', d, opt + 104)[0])
        while True:
            oft, _, _, name, ft = struct.unpack_from('<5I', d, o)
            if name == 0: break
            t, i = oft or ft, 0
            while True:
                e = struct.unpack_from('<I', d, p.rva_to_off(t) + 4 * i)[0]
                if e == 0: break
                if not e & 0x80000000:
                    _IAT[p.image_base + ft + 4 * i] = d[p.rva_to_off(e) + 2:].split(b'\0')[0].decode()
                i += 1
            o += 20
    return _IAT.get(va)


def lib_flags(a):
    """odd-address library code at 0x00b4-0x00be is /O1 (see Flags in INSTRUCTIONS.md)"""
    v = int(a, 16)
    return '// FLAGS: /O1 /Gy\n' if 0xb40000 <= v < 0xbf0000 and v % 16 else ''


F01_IMP = {'EnterCriticalSection': ('void', 'Lock', 'int cs[6]', 'void*'),
           'LeaveCriticalSection': ('void', 'Unlock', 'int cs[6]', 'void*'),
           'DeleteCriticalSection': ('void', 'Term', 'int cs[6]', 'void*'),
           'InterlockedIncrement': ('long', 'AddRef', 'long cs', 'long volatile*'),
           'InterlockedDecrement': ('long', 'Release', 'long cs', 'long volatile*')}


def gen_F01(a):
    b = fbytes(a); c = Bytes(b)
    if c.eat('83c1'): off = c.byte()
    elif c.eat('81c1'): off = c.dword()
    else: return None
    if not c.eat('51ff15'): return None
    imp = iat_name(c.dword())
    if imp not in F01_IMP or not (c.eat('c3') and c.done()): return None
    ret, meth, field, pt = F01_IMP[imp]
    rs = 'return ' if ret != 'void' else ''
    return f'''// STATUS: MATCH (gen_clusters: F01)
{lib_flags(a)}// one-line member wrapper: {imp}(&member at +0x{off:x}).
extern "C" __declspec(dllimport) {ret} __stdcall {imp}({pt} p);
struct X {{
    char pad_0[0x{off:x}];
    {field};                                         // +0x{off:x}
    {ret} {meth}();
}};

// FUNCTION: {a}
{ret} X::{meth}() {{ {rs}{imp}(&cs); }}
'''


def gen_F02(a):
    b = fbytes(a); c = Bytes(b)
    if not c.eat('8b4424'): return None
    po = c.byte()
    if not c.eat('ff7424'): return None
    ao = c.byte()
    if not c.eat('8b0850ff51'): return None
    slot = c.byte()
    if not c.eat('c2'): return None
    n = c.byte()
    if not (c.eat('00') and c.done()) or slot % 4 or po % 4 or ao % 4: return None
    pi, ai = po // 4, ao // 4              # 1-based; both are read before the first push
    if not (1 <= pi <= n // 4 and 1 <= ai <= n // 4) or pi == ai: return None
    names = {pi: 'I* p', ai: 'int a'}
    params = ', '.join(names.get(i, f'int u{i}') for i in range(1, n // 4 + 1))
    virt = ' '.join(f'virtual int __stdcall v{i}(int);' for i in range(slot // 4 + 1))
    return f'''// STATUS: MATCH (gen_clusters: F02)
// FLAGS: /O1 /Gy
// stdcall forwarder to a COM-style (__stdcall) virtual, vtable slot {slot // 4}: return p->v{slot // 4}(a).
struct I {{ {virt} }};

// FUNCTION: {a}
int __stdcall F_{a}({params}) {{ return p->v{slot // 4}(a); }}
'''


def gen_F03(a):
    if not fixed(fbytes(a), '8b442404 50 e8........ 8b4c2408 8b11 8910 c20800'): return None
    return f'''// STATUS: MATCH (gen_clusters: F03)
// `Get(k) = v;` - the thiscall lookup (map operator[]-style, returns a reference) runs on this.
struct X {{ int& Get(int k); void Set(int k, const int& v); }};

// FUNCTION: {a}
void X::Set(int k, const int& v) {{ Get(k) = v; }}
'''


def gen_F04(a):
    if not fixed(fbytes(a), '8b442408 83f801 7e18 8b4c240c 8b542404 51 83c0ff 50 6a00 52 e8........ 83c410 c3'):
        return None
    return f'''// STATUS: MATCH (gen_clusters: F04)
// Havok hkAlgorithm::quickSort(p, n, cmpLess): if (n > 1) quickSortRecursive(p, 0, n - 1, cmpLess).
typedef bool (*Cmp)(const int&, const int&);
void quickSortRecursive(int* p, int lo, int hi, Cmp c);

// FUNCTION: {a}
void quickSort(int* p, int n, Cmp c) {{ if (n > 1) quickSortRecursive(p, 0, n - 1, c); }}
'''


def gen_F05(a):
    b = fbytes(a); c = Bytes(b)
    if c.eat('6a'): size = c.byte()
    elif c.eat('68'): size = c.dword()
    else: return None
    if not c.eat('e8'): return None
    c.dword()
    if not c.eat('85c074098bc8e8'): return None
    c.dword()
    if not c.eat('eb0233c085c07507b80e000780eb'): return None
    c.byte()
    if not c.eat('8b4c2404'): return None
    offs = []
    while True:
        if c.eat('8908'): offs.append(0); continue
        if c.eat('8948'): offs.append(c.byte()); continue
        break
    if not offs or not (c.eat('8b4c2408890133c0c20800') and c.done()): return None
    if len(set(offs)) != len(offs) or any(o % 4 for o in offs) or max(offs) + 4 > size: return None
    fields, pos = [], 0
    for o in sorted(offs):
        if o > pos: fields.append(f'    char pad_{pos:x}[0x{o - pos:x}];')
        fields.append(f'    void* m_h{o:x};                                    // +0x{o:x}')
        pos = o + 4
    if size > pos: fields.append(f'    char pad_{pos:x}[0x{size - pos:x}];')
    nl = '\n'
    stores = ' '.join(f'p->m_h{o:x} = hObj;' for o in offs)
    return f'''// STATUS: MATCH (gen_clusters: F05)
// FLAGS: /O1 /Gy
// XUI class factory (/O1): new T (0x{size:x} bytes, class stdcall operator new 0x427700, nothrow ctor);
// E_OUTOFMEMORY on failure, else store the object handle and hand the instance out.
struct T {{
    static void* __stdcall operator new(unsigned int);
    static void __stdcall operator delete(void*, int);
    T() throw();
{nl.join(fields)}
}};

// FUNCTION: {a}
long __stdcall CreateInstance_{a}(void* hObj, void** ppvObj)
{{
    T* p = new T;
    if (!p) return 0x8007000e;
    {stores}
    *ppvObj = p;
    return 0;
}}
'''


def gen_F06(a):
    if not fixed(fbytes(a), '8b442404 8b09 50 51 e8........ c20400'): return None
    return f'''// STATUS: MATCH (gen_clusters: F06)
// member forwarder to a stdcall function on the first field: return G(m_p, a).
int __stdcall G(void* p, int a);
struct X {{ void* m_p; int F(int a); }};

// FUNCTION: {a}
int X::F(int a) {{ return G(m_p, a); }}
'''


def gen_F07(a):
    b = fbytes(a); c = Bytes(b)
    if not c.eat('8b01'): return None
    if c.eat('8b50'): off = c.byte()
    elif c.eat('8b90'): off = c.dword()
    else: return None
    if not (c.eat('8b44240489118910c20400') and c.done()) or off % 4: return None
    pad = f'    char pad_0[0x{off:x}];\n' if off else ''
    return f'''// STATUS: MATCH (gen_clusters: F07)
// iterator step returned by value (hidden pointer): p = p->next (link at +0x{off:x}); return *this.
struct Node {{
{pad}    Node* next;                                        // +0x{off:x}
}};
struct It {{ Node* p; It(const It& o) : p(o.p) {{}} It Next(); }};

// FUNCTION: {a}
It It::Next() {{ p = p->next; return *this; }}
'''


def gen_F08(a):
    if not fixed(fbytes(a), 'a1........ 8b4c2404 50 51 e8........ 33c0 c20400'): return None
    return f'''// STATUS: MATCH (gen_clusters: F08)
// stdcall release callback: Mem_FreeOrRelease(p, heap); return 0.
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap;

// FUNCTION: {a}
int __stdcall F_{a}(void* p) {{ Mem_FreeOrRelease(p, g_heap); return 0; }}
'''


def gen_F09(a):
    if not fixed(fbytes(a), '51 56 8bf1 8b4604 50 8d4c2408 51 8b0e e8........ 8b10 895604 5e 59 c3'): return None
    return f'''// STATUS: MATCH (gen_clusters: F09)
// cursor step: n = owner->Next(n).p, Next returning a 4-byte iterator through the hidden pointer.
struct Node;
struct It {{ Node* p; It(Node* n) : p(n) {{}} }};
struct Cont {{ It Next(Node* n); }};
struct W {{ Cont* c; Node* n; void Step(); }};

// FUNCTION: {a}
void W::Step() {{ n = c->Next(n).p; }}
'''


def gen_F10(a):
    b = fbytes(a); c = Bytes(b)
    if not c.eat('8b44240456508bf1e8'): return None
    c.dword()
    st = []
    while c.eat('66c746'):
        o = c.byte(); v = struct.unpack_from('<h', c.b, c.i)[0]; c.i += 2; st.append((o, v))
    if len(st) != 2 or not (c.eat('8bc65ec20400') and c.done()): return None
    offs = sorted(o for o, _ in st)
    if offs[0] < 4 or offs[1] != offs[0] + 2 or offs[0] % 2: return None
    body = ' '.join(f'f_{o:x} = {v};' for o, v in st)
    return f'''// STATUS: MATCH (gen_clusters: F10)
// derived ctor: base ctor out of line with the same argument, then two short stores (asm order).
struct B {{ B(int x); }};
struct D : B {{
    char pad_1[0x{offs[0] - 1:x}];
    short f_{offs[0]:x};                                    // +0x{offs[0]:x}
    short f_{offs[1]:x};                                    // +0x{offs[1]:x}
    D(int x);
}};

// FUNCTION: {a}
D::D(int x) : B(x) {{ {body} }}
'''


def f11_fields(c):
    """operator= body: field copies [ecx+d] -> [eax+d]; -> list of (kind, off) or None"""
    out = []
    while True:
        if c.peek('c2'): return out
        op = c.b[c.i]
        if op in (0xd9, 0xdd):
            c.i += 1
            r = modrm_disp(c, 1)
            if r is None or r[0] != 0 or c.b[c.i] != op: return None
            c.i += 1
            r2 = modrm_disp(c, 0)
            if r2 is None or r2 != (3, r[1]): return None
            out.append(('float' if op == 0xd9 else 'double', r[1])); continue
        if c.eat('0fb6'):
            r = modrm_disp(c, 1)
            if r is None or not c.eat('88'): return None
            r2 = modrm_disp(c, 0)
            if r2 is None or r2 != r: return None
            out.append(('ubyte', r[1])); continue
        pre = c.eat('66')
        if c.eat('8b') or (not pre and c.eat('8a')):
            byte = c.b[c.i - 1] == 0x8a
            r = modrm_disp(c, 1)
            if r is None: return None
            if pre and not c.eat('66'): return None
            if not c.eat('88' if byte else '89'): return None
            r2 = modrm_disp(c, 0)
            if r2 is None or r2 != r: return None
            out.append(('word' if pre else 'byte' if byte else 'dword', r[1])); continue
        return None


F11_TYPE = {'float': 'float', 'double': 'double', 'ubyte': 'unsigned char', 'byte': 'char', 'word': 'short',
            'dword': 'int'}
F11_SIZE = {'float': 4, 'double': 8, 'ubyte': 1, 'byte': 1, 'word': 2, 'dword': 4}


def gen_F11(a):
    b = fbytes(a); c = Bytes(b)
    if fixed(b, '8bc1 8b4c2404 d901 d918 d94104 d95804 d94108 d95808 d9410c 8b4c2408 d9580c d901 d95810 d94104 d95814'
                ' d94108 d95818 d9410c d9581c c20800'):
        return f'''// STATUS: MATCH (gen_clusters: F11)
// Set(p, q) of two 4-float vectors, memberwise x87 copies, returns *this.
struct V {{ float x, y, z, w; }};
struct S {{ V a, b; S& Set(const V& p, const V& q); }};

// FUNCTION: {a}
S& S::Set(const V& p, const V& q)
{{
    a.x = p.x; a.y = p.y; a.z = p.z; a.w = p.w;
    b.x = q.x; b.y = q.y; b.z = q.z; b.w = q.w;
    return *this;
}}
'''
    if fixed(b, '8bc1 8b4c2404 d901 d918 d94104 d95804 d94108 d95808 d901 d9580c d94104 d95810 d94108 d95814 c20400'):
        return f'''// STATUS: MATCH (gen_clusters: F11)
// Set(v): the same 3-float vector copied into two members (x87 copies), returns *this.
struct V {{ float x, y, z; }};
struct S {{ V a, b; S& Set(const V& v); }};

// FUNCTION: {a}
S& S::Set(const V& v) {{ a.x = v.x; a.y = v.y; a.z = v.z; b.x = v.x; b.y = v.y; b.z = v.z; return *this; }}
'''
    if fixed(b, '8bc1 8b4c2404 d901 d918 d94104 d95804 d94108 d95808 d9410c d9580c d9442408 d9580c c20800'):
        return f'''// STATUS: MATCH (gen_clusters: F11)
// FLAGS: /O2 /Gy /EHsc
// Havok Set(v, w): copy a 4-float vector, then overwrite w (x87, no /arch:SSE2); returns *this. The first w store
// is dead - the original keeps it, which plain cl only does with a _ReadWriteBarrier() between the two stores.
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct V {{ float x, y, z, w; }};
struct S {{ V v; S& Set(const V& p, float w); }};

// FUNCTION: {a}
S& S::Set(const V& p, float w) {{ v.x = p.x; v.y = p.y; v.z = p.z; v.w = p.w; _ReadWriteBarrier(); v.w = w; return *this; }}
'''
    if not c.eat('8bc18b4c2404'): return None
    fl = f11_fields(c)
    if not fl or len(fl) < 2 or not (c.eat('c20400') and c.done()): return None
    offs = [o for _, o in fl]
    if len(offs) != len(set(offs)): return None
    lines, pos = [], 0
    for k, o in sorted(fl, key=lambda f: f[1]):
        if o < pos or o % F11_SIZE[k]: return None
        if o > pos: lines.append(f'    char pad_{pos:x}[0x{o - pos:x}];')
        lines.append(f'    {F11_TYPE[k]} f_{o:x};')
        pos = o + F11_SIZE[k]
    body = ' '.join(f'f_{o:x} = o.f_{o:x};' for _, o in fl)
    nl = '\n'
    return f'''// STATUS: MATCH (gen_clusters: F11)
// user operator= copying {len(fl)} field(s) member by member (float/double through x87 fld/fstp), returns *this.
struct S {{
{nl.join(lines)}
    S& operator=(const S& o);
}};

// FUNCTION: {a}
S& S::operator=(const S& o) {{ {body} return *this; }}
'''


def gen_F13(a):
    b = fbytes(a)
    pre = '8b44240453568bf18b5e04578d3c038b460825ffffff3f3bc77d1403c03bf87c028bc76a'
    if b[:len(pre) // 2].hex() != pre or b[len(pre) // 2 + 1:len(pre) // 2 + 4].hex() != '5056e8': return None
    size = b[len(pre) // 2]
    if not b.endswith(bytes.fromhex('5bc20400')) and not b.endswith(bytes.fromhex('5e5bc20400')): return None
    return f'''// STATUS: MATCH (gen_clusters: F13)
// hkArray<T>::expandBy(n) for a 0x{size:x}-byte T: grow to max(newSize, 2 * capacity) via hkArrayUtil::_reserve,
// set the size, return a pointer to the first new element.
struct hkArrayUtil {{ static void __cdecl _reserve(void* array, int reqElem, int sizeElem); }};
{elem_decl(size)}
struct hkArray {{
    Elem* m_data;
    int m_size;
    int m_capacityAndFlags;
    int getCapacity() const {{ return m_capacityAndFlags & 0x3fffffff; }}
    Elem* expandBy(int n);
}};

// FUNCTION: {a}
Elem* hkArray::expandBy(int n)
{{
    int oldsize = m_size;
    int newsize = oldsize + n;
    if (getCapacity() < newsize) {{
        int cap2 = 2 * getCapacity();
        int newCap = (newsize < cap2) ? cap2 : newsize;
        hkArrayUtil::_reserve(this, newCap, sizeof(Elem));
    }}
    m_size = newsize;
    return m_data + oldsize;
}}
'''


def gen_F14(a):
    if not fixed(fbytes(a), 'a1........ 8b0d........ 8b15........ a3........ 890d........ 8915........ c3'): return None
    return f'''// STATUS: MATCH (gen_clusters: F14)
// static initializer copying three globals into three others.
extern int g_src0, g_src1, g_src2, g_dst0, g_dst1, g_dst2;

// FUNCTION: {a}
void StaticInit_{a}() {{ g_dst0 = g_src0; g_dst1 = g_src1; g_dst2 = g_src2; }}
'''


def gen_F15(a):
    if not fixed(fbytes(a), '834104ff 8b4104 8b09 8b0481 8b542404 890491 c20400'): return None
    return f'''// STATUS: MATCH (gen_clusters: F15)
// hkArray<T*>::removeAt(i): m_data[i] = m_data[--m_size] (unordered remove).
struct hkArray {{ void** m_data; int m_size; int m_capacityAndFlags; void removeAt(int i); }};

// FUNCTION: {a}
void hkArray::removeAt(int i) {{ m_data[i] = m_data[--m_size]; }}
'''


def gen_F16(a):
    b = fbytes(a); c = Bytes(b)
    if fixed(b, '8b442404 d900 d95910 d94004 d95914 d94008 d95918 d9400c 8b442408 d9591c 894120 8b44240c 894124'
                ' 894128 c20c00'):
        return f'''// STATUS: MATCH (gen_clusters: F16)
// Havok setter: 4-float vector (x87 copies) at +0x10, then int params (+0x24 and +0x28 both from the third).
struct V {{ float x, y, z, w; }};
struct X {{ char pad[0x10]; float a, b, c, d; int e, f, g; void Set(const V& v, int p, int q); }};

// FUNCTION: {a}
void X::Set(const V& v, int p, int q) {{ a = v.x; b = v.y; c = v.z; d = v.w; {{ int& r = e; r = p; }} f = q; g = q; }}
'''
    if not c.eat('8b442404'): return None
    groups = [[]]
    while True:
        if c.peek('c2'): break
        if c.eat('8b442408'):
            if len(groups) != 1: return None
            groups.append([]); continue
        if not c.eat('d9'): return None
        r = modrm_disp(c, 0)
        if r is None or r[0] != 0: return None
        sw = c.eat('8b442408')
        if sw and len(groups) != 1: return None
        if not c.eat('d9'): return None
        r2 = modrm_disp(c, 1)
        if r2 is None or r2[0] != 3: return None
        groups[-1].append((r[1], r2[1]))
        if sw: groups.append([])
    n = len(groups)
    if not c.eat(f'c2{4 * n:02x}00') or not c.done() or any(not g for g in groups): return None
    allv, decl, body = [], [], []
    for gi, g in enumerate(groups):
        if [s for s, _ in g] != list(range(0, 4 * len(g), 4)): return None
        if [d for _, d in g] != list(range(g[0][1], g[0][1] + 4 * len(g), 4)): return None
        allv += [d for _, d in g]
    if sorted(allv) != allv or allv[0] < 0: return None
    comps = 'xyzw'
    vt = sorted({len(g) for g in groups})
    for k in vt: decl.append(f'struct V{k} {{ float {", ".join(comps[:k])}; }};')
    params = ', '.join(f'const V{len(g)}& p{gi}' for gi, g in enumerate(groups))
    for gi, g in enumerate(groups):
        body += [f'f_{d:x} = p{gi}.{comps[i]};' for i, (_, d) in enumerate(g)]
    pad = f'char pad_0[0x{allv[0]:x}]; ' if allv[0] else ''
    fields = ' '.join(f'float f_{d:x};' for d in allv)
    if allv != list(range(allv[0], allv[0] + 4 * len(allv), 4)): return None
    nl = '\n'
    return f'''// STATUS: MATCH (gen_clusters: F16)
// setter copying float vector member(s) component by component (plain float copies use x87 fld/fstp).
{nl.join(decl)}
struct X {{ {pad}{fields} void Set({params}); }};

// FUNCTION: {a}
void X::Set({params}) {{ {" ".join(body)} }}
'''


def gen_F17(a):
    """field setter from stack args: loads into eax/edx/dl, stores to [ecx+d] (+ byte immediates), ret 4*n"""
    b = fbytes(a); c = Bytes(b)
    regs, stores, ptype = {}, [], {}
    while True:
        if c.eat('8b4424'): regs['eax'] = ('arg', c.byte()); continue
        if c.eat('8b5424'): regs['edx'] = ('arg', c.byte()); continue
        if c.eat('8a5424'): o = c.byte(); regs['edx'] = ('arg', o); ptype[o] = 'char'; continue
        if c.peek('c2'): break
        if c.eat('c641') or c.eat('c681'):
            d = c.byte() if c.b[c.i - 1] == 0x41 else c.dword()
            stores.append(('char', d, ('imm', c.byte()))); continue
        if c.eat('c741') or c.eat('c781'):
            d = c.byte() if c.b[c.i - 1] == 0x41 else c.dword()
            stores.append(('int', d, ('imm', c.dword()))); continue
        op = c.b[c.i]
        if op in (0x89, 0x88):
            c.i += 1
            r = modrm_disp(c, 1)
            if r is None or r[0] not in (0, 2): return None
            reg = 'eax' if r[0] == 0 else 'edx'
            if reg not in regs: return None
            stores.append(('int' if op == 0x89 else 'char', r[1], regs[reg])); continue
        return None
    if not c.eat('c2'): return None
    n = c.byte()
    if not (c.eat('00') and c.done()) or n % 4 or not stores: return None
    used = {v[1] for _, _, v in stores if v[0] == 'arg'}
    if any(o % 4 or not 4 <= o <= n for o in used): return None
    for k, _, v in stores:
        if v[0] == 'arg' and (k == 'char') != (ptype.get(v[1]) == 'char'): return None
    offs = sorted({(d, k) for k, d, _ in stores})
    if len({d for d, _ in offs}) != len(offs): return None
    lines, pos = [], 0
    for d, k in offs:
        if d < pos or (k == 'int' and d % 4): return None
        if d > pos: lines.append(f'    char pad_{pos:x}[0x{d - pos:x}];')
        lines.append(f'    {k} f_{d:x};')
        pos = d + (4 if k == 'int' else 1)
    params = ', '.join(f'{ptype.get(4 * i, "int")} a{i}' for i in range(1, n // 4 + 1))
    body = ' '.join(f'f_{d:x} = {("a%d" % (v[1] // 4)) if v[0] == "arg" else imm_src(v[1])};' for _, d, v in stores)
    nl = '\n'
    return f'''// STATUS: MATCH (gen_clusters: F17)
// setter storing its arguments (and constants) into fields, in asm store order.
struct X {{
{nl.join(lines)}
    void Set({params});
}};

// FUNCTION: {a}
void X::Set({params}) {{ {body} }}
'''


def gen_F18(a):
    b = fbytes(a)
    if not b.startswith(bytes.fromhex('8b5424088bc18b4c2404894804')): return None
    n = b[-2] if b[-3] == 0xc2 else None
    if n is None or b[-1] != 0: return None
    h = b.hex()
    vp = h.find('c700')
    poly = vp >= 0 and vp % 2 == 0
    tail = h[vp + 12:] if poly else ''
    if n == 0xc:
        if fixed(b, '8b542408 8bc1 8b4c2404 894804 8b4c240c 895008 89480c c20c00'):
            return f'''// STATUS: MATCH (gen_clusters: F18)
// three-field ctor (a, b, c at +4/+8/+0xc), no vtable; returns this.
struct B {{ int v; int a, b, c; B(int x, int y, int z); }};

// FUNCTION: {a}
B::B(int x, int y, int z) : a(x), b(y), c(z) {{}}
'''
        if fixed(b, '8b542408 8bc1 8b4c2404 894804 8b4c240c c700........ 895008 89480c c20c00'):
            return f'''// STATUS: MATCH (gen_clusters: F18)
// derived ctor over an inline base setting a, b, c (+4/+8/+0xc); only the derived vptr store survives.
struct B {{ virtual ~B(); int a, b, c; B(int x, int y, int z) : a(x), b(y), c(z) {{}} }};
struct D : B {{ D(int x, int y, int z); virtual ~D(); }};

// FUNCTION: {a}
D::D(int x, int y, int z) : B(x, y, z) {{}}
'''
        return None
    if n == 0x14:
        if not fixed(b, '8b542408 8bc1 8b4c2404 894804 8b4c240c 895008 8b542410 89480c 8b4c2414 c700........ 895010'
                        ' 894814 c21400'): return None
        return f'''// STATUS: MATCH (gen_clusters: F18)
// derived ctor: inline base (a, b, c), derived vptr, two more int members.
struct B {{ virtual ~B(); int a, b, c; B(int x, int y, int z) : a(x), b(y), c(z) {{}} }};
struct D : B {{ int d, e; D(int x, int y, int z, int w, int v); }};

// FUNCTION: {a}
D::D(int x, int y, int z, int w, int v) : B(x, y, z), d(w), e(v) {{}}
'''
    if n != 0x10: return None
    if '668b' in h[26:]: pt, pd = 'short', 'typedef short P;'
    elif 'f30f7e' in h[26:]: pt, pd = 'P', 'struct P { int a, b, c, d; };'
    elif h.endswith('8b4904894814c21000'): pt, pd = 'P', 'struct P { int a, b; };'
    elif h.endswith('894810c21000'): pt, pd = 'int', 'typedef int P;'
    else: return None
    if poly:
        bdecl = 'struct B { virtual ~B(); int a, b, c; B(int x, int y, int z) : a(x), b(y), c(z) {} };'
        what = 'derived vptr store, then the payload copy'
    else:
        bdecl = 'struct B { int v; int a, b, c; B(int x, int y, int z) : a(x), b(y), c(z) {} };'
        what = 'no vtable, then the payload copy'
    return f'''// STATUS: MATCH (gen_clusters: F18)
// message-style ctor: inline base setting a, b, c (+4/+8/+0xc) from the first three args, {what}
// (a {pt if pt != 'P' else 'struct'} passed by const reference, stored at +0x10).
{pd}
{bdecl}
struct D : B {{ P d; D(int x, int y, int z, const P& w); }};

// FUNCTION: {a}
D::D(int x, int y, int z, const P& w) : B(x, y, z), d(w) {{}}
'''


def gen_F19(a):
    if not fixed(fbytes(a), '51 8b0424 8b4c2410 8b54240c 50 8b44240c 51 52 50 e8........ 83c414 c3'): return None
    return f'''// STATUS: MATCH (gen_clusters: F19)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// VS2005 std::_Destroy_range(first, last, al): forwards to the 4-argument overload with the
// _Nonscalar_ptr_iterator_tag (an empty struct passed by value = the uninitialised pushed slot). The element type
// here is the game's refcounted string (the out-of-line overload releases each element); only the call target
// differs between the members of this group.
#define _SECURE_SCL 0
#include <memory>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;
struct WS {{
    char* s;
    ~WS() {{ if (s != 0 && InterlockedDecrement((long*)(s - 4)) == 0) Mem_FreeOrRelease(s - 4, g_heap); }}
}};

// FUNCTION: {a} ??$_Destroy_range@UWS@@V?$allocator@UWS@@@std@@@std@@YAXPAUWS@@0AAV?$allocator@UWS@@@0@@Z
template void std::_Destroy_range<WS, std::allocator<WS> >(WS*, WS*, std::allocator<WS>&);
'''


def gen_F20(a):
    b = fbytes(a); c = Bytes(b)
    if not c.eat('8b54240c85d27e'): return None
    c.byte()
    if not c.eat('8b4424048b4c24082bc856'): return None
    n = 0
    if not c.eat('8b34018930'): return None
    n = 1
    while c.eat('8b7401'):
        d = c.byte()
        if d != 4 * n or not c.eat(f'8970{d:02x}'): return None
        n += 1
    if not c.eat('83c0'): return None
    if c.byte() != 4 * n or not c.eat('83ea0175'): return None
    c.byte()
    if not (c.eat('5ec3') and c.done()): return None
    fields = ', '.join('abcd'[i] for i in range(n)) if n <= 4 else None
    if fields is None: return None
    return f'''// STATUS: MATCH (gen_clusters: F20)
// FLAGS: /O2 /Gy /EHsc
// Havok element copy loop for a 0x{4 * n:x}-byte POD: dst[i] = src[i] for i < n (no /arch:SSE2: dword copies).
struct E {{ int {fields}; }};

// FUNCTION: {a}
void Copy_{a}(E* dst, const E* src, int n) {{ for (int i = 0; i < n; i++) dst[i] = src[i]; }}
'''


def gen_F21(a):
    if not fixed(fbytes(a), '8b442410 8b542404 56 50 8b442410 8bf1 8b4c2414 51 52 50 8bce e8........ c706........'
                            ' 8bc6 5e c21000'): return None
    return f'''// STATUS: MATCH (gen_clusters: F21)
// Havok derived ctor: base ctor out of line called with the first two arguments swapped, then the vptr.
struct B {{ B(int a, int b, int c, int d); virtual ~B(); }};
struct D : B {{ D(int a, int b, int c, int d); }};

// FUNCTION: {a}
D::D(int a, int b, int c, int d) : B(b, a, c, d) {{}}
'''


def gen_F22(a):
    b = fbytes(a); c = Bytes(b)
    if not c.eat('8b442408568b70'): return None
    nx = c.byte()
    if not c.eat('578bf98b48'): return None
    px = c.byte()
    if not c.eat('8971') or c.byte() != nx or not c.eat('894e') or c.byte() != px: return None
    if not c.eat('8b0da8ca5301518bd4c702'): return None
    tag = c.dword()
    if not c.eat('8b11508b4210ffd0'): return None
    if c.eat('8347'): so = c.byte()
    elif c.eat('8387'): so = c.dword()
    else: return None
    if not (c.eat('ff8b44240c5f89305ec20800') and c.done()) or px != nx + 4 or nx % 4 or so % 4: return None
    pad = f'    char pad_0[0x{nx:x}];\n' if nx else ''
    return f'''// STATUS: MATCH (gen_clusters: F22)
// intrusive list erase(where): unlink the node (next at +0x{nx:x}, prev at +0x{px:x}), free it through the game
// allocator (slot 0x10, MemTag 0x{tag:x} by value with a user copy ctor), --count (+0x{so:x}), return It(next).
struct MemTag {{ int v; MemTag(int x) : v(x) {{}} MemTag(const MemTag& o) : v(o.v) {{}} }};
struct Allocator {{
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void Free(void* p, MemTag tag);
}};
extern Allocator* g_allocator;                         // DAT_0153caa8
struct Node {{
{pad}    Node* next;                                        // +0x{nx:x}
    Node* prev;                                        // +0x{px:x}
}};
struct It {{ Node* p; It(Node* n) : p(n) {{}} }};
struct L {{
    char pad_0[0x{so:x}];
    int count;                                         // +0x{so:x}
    It erase(It where);
}};

// FUNCTION: {a}
It L::erase(It where)
{{
    Node* n = where.p;
    Node* next = n->next;
    Node* prev = n->prev;
    prev->next = next;
    next->prev = prev;
    Allocator* al = g_allocator;
    al->Free(n, MemTag(0x{tag:x}));
    --count;
    return It(next);
}}
'''


def gen_F23(a):
    b = fbytes(a); c = Bytes(b)
    if not c.eat('8b442404c1e0'): return None
    sh = c.byte()
    if c.eat('8b8408'): disp = c.dword()
    elif c.eat('8b4408'): disp = c.byte()
    else: return None
    if not (c.eat('c20400') and c.done()) or not 2 <= sh <= 8 or disp % 4: return None
    return f'''// STATUS: MATCH (gen_clusters: F23)
// getter: first int of element i of a 0x{1 << sh:x}-byte element array at +0x{disp:x}.
struct E {{ int v[{(1 << sh) // 4}]; }};
struct X {{
    char pad_0[0x{disp:x}];
    E e[4];                                            // +0x{disp:x}
    int Get(int i);
}};

// FUNCTION: {a}
int X::Get(int i) {{ return e[i].v[0]; }}
'''


def gen_F24(a):
    if not fixed(fbytes(a), '8a01 3a442408 8b442404 0f94c1 8808 c20800'): return None
    return f'''// STATUS: MATCH (gen_clusters: F24)
// hkBool comparison returned through the hidden pointer (hkBool has a user ctor): return m == o.
struct hkBool {{ char m_bool; hkBool(bool b) {{ m_bool = b; }} }};
struct X {{ char c; hkBool Eq(char o) const; }};

// FUNCTION: {a}
hkBool X::Eq(char o) const {{ return c == o; }}
'''


def gen_F25(a):
    if not fixed(fbytes(a), '8b4c2404 85c9 b801000000 7406 50 e8........ c3'): return None
    return f'''// STATUS: MATCH (gen_clusters: F25)
// Havok finish-loaded-object constructor: new (p) T(hkFinishLoadedObjectFlag{{1}}); the 4-byte flag struct by
// value (no copy ctor) gives `mov eax,1; push eax`, placement new adds the null test.
inline void* operator new(unsigned int, void* p) throw() {{ return p; }}
struct hkFinishLoadedObjectFlag {{ int m_finishing; }};
struct T {{ T(hkFinishLoadedObjectFlag f) throw(); int x; }};

// FUNCTION: {a}
void Finish_{a}(void* p) {{ hkFinishLoadedObjectFlag f; f.m_finishing = 1; new (p) T(f); }}
'''


F26_PROTO = {'_vsnprintf_s': ['char*', 'unsigned int', 'unsigned int', 'const char*', 'char*'],
             '_vsnwprintf_s': ['wchar_t*', 'unsigned int', 'unsigned int', 'const wchar_t*', 'char*'],
             'mbstowcs_s': ['unsigned int*', 'wchar_t*', 'unsigned int', 'const char*', 'unsigned int'],
             'wcstombs_s': ['unsigned int*', 'char*', 'unsigned int', 'const wchar_t*', 'unsigned int'],
             'strnlen': ['const char*', 'unsigned int'], 'wcsnlen': ['const wchar_t*', 'unsigned int'],
             '_strlwr_s': ['char*', 'unsigned int'], '_strupr_s': ['char*', 'unsigned int']}
F26_RET = {'strnlen': 'unsigned int', 'wcsnlen': 'unsigned int'}


def forwarder(a, cid):
    """cdecl forwarder: arg loads/pushes + one call + add esp + ret. -> source or None"""
    b = fbytes(a); c = Bytes(b)
    regs, pushes = {}, []
    RN = {0x44: 'eax', 0x4c: 'ecx', 0x54: 'edx'}
    while True:
        if c.eat('8b') and c.b[c.i] in RN and c.b[c.i + 1] == 0x24:
            r = RN[c.b[c.i]]; o = c.b[c.i + 2]; c.i += 3
            if (o - 4 * len(pushes)) % 4 or o - 4 * len(pushes) < 4: return None
            regs[r] = ('arg', (o - 4 * len(pushes)) // 4); continue
        if c.b[c.i] in (0x50, 0x51, 0x52):
            r = ['eax', 'ecx', 'edx'][c.b[c.i] - 0x50]; c.i += 1
            if r not in regs: return None
            pushes.append(regs[r]); continue
        if c.eat('6a'): pushes.append(('imm', c.byte())); continue
        if c.eat('68'): pushes.append(('imm', c.dword())); continue
        break
    if c.eat('ff15'):
        va = c.dword(); callee = iat_name(va)
        if callee is None:
            callee = f'(*g_fn_{va:08x})'; kind = 'ptr'
        else: kind = 'imp'
    elif c.eat('e8'):
        t = int(a, 16) + c.i + 4 + struct.unpack_from('<i', c.b, c.i)[0]; c.i += 4
        callee = f'Callee_{t:08x}'; kind = 'rel'
    else: return None
    na = len(pushes)
    if na == 0 or not c.eat('83c4') or c.byte() != 4 * na or not (c.eat('c3') and c.done()): return None
    args = pushes[::-1]
    if kind == 'imp':
        proto = F26_PROTO.get(callee)
        if proto is None or len(proto) != na: return None
    else:
        proto = ['int'] * na
    ret = F26_RET.get(callee, 'int')
    nparams = max((v[1] for v in args if v[0] == 'arg'), default=0)
    ptypes = ['int'] * nparams
    for (k, v), t in zip(args, proto):
        if k == 'arg':
            if ptypes[v - 1] != 'int' and ptypes[v - 1] != t: return None
            ptypes[v - 1] = t
    decls, call = [], []
    for (k, v), t in zip(args, proto):
        if k == 'arg': call.append(f'a{v}')
        elif 0x400000 <= v < 0x2000000:
            decls.append(f'extern char g_{v:08x}[];')
            call.append(f'({t})g_{v:08x}' if t != 'int' else f'(int)g_{v:08x}')
        else:
            call.append(f'({t}){imm_src(v)}' if '*' in t else imm_src(v))
    if kind == 'imp':
        decls.insert(0, f'extern "C" __declspec(dllimport) {ret} __cdecl {callee}({", ".join(proto)});')
        what = f'the CRT import {callee}'
    elif kind == 'ptr':
        decls.insert(0, f'extern {ret} (__cdecl* g_fn_{callee[7:-1]})({", ".join(proto)});')
        what = 'a function pointer held in a global'
    else:
        decls.insert(0, f'{ret} {callee}({", ".join(proto)});')
        what = 'a cdecl function'
    params = ', '.join(f'{t} a{i + 1}' for i, t in enumerate(ptypes)) or 'void'
    if kind == 'rel' and args == [('arg', i + 1) for i in range(na)] and na >= 2:
        # identity forward that is NOT a tail jmp: the last two dwords are one __int64 parameter
        decls[0] = f'{ret} {callee}({", ".join(["int"] * (na - 2) + ["__int64"])});'
        params = ', '.join([f'int a{i + 1}' for i in range(na - 2)] + [f'__int64 a{na - 1}'])
        call = [f'a{i + 1}' for i in range(na - 1)]
        what = 'a cdecl function (all arguments in order, no tail call: __int64 last parameter)'
    nl = '\n'
    return f'''// STATUS: MATCH (gen_clusters: {cid})
// cdecl forwarder to {what}, arguments reordered / constants added.
{nl.join(decls)}

// FUNCTION: {a}
{ret} F_{a}({params}) {{ return {callee}({", ".join(call)}); }}
'''


def gen_F26(a): return forwarder(a, 'F26')


def gen_F40(a): return forwarder(a, 'F40')


WS_INC = '''extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
struct WS {
    char* s;
    WS(const WS& o) : s(o.s) { if (s) InterlockedIncrement((long*)(s - 4)); }
};'''


def gen_F27(a):
    b = fbytes(a)
    pre = '56578b7c240c8b0785c08bf18906740a83c0fc50ff15........'
    if fixed(b, pre + '8b4704 894604 5f 8bc6 5e c20400'): t = 'int'
    elif fixed(b, pre + 'd94704 5f d95e04 8bc6 5e c20400'): t = 'float'
    else: return None
    return f'''// STATUS: MATCH (gen_clusters: F27)
// pair<refcounted string, {t}> user copy ctor: copy the string pointer and AddRef it (count at s-4), copy the {t}.
{WS_INC}
struct P {{ WS s; {t} v; P(const P& o); }};

// FUNCTION: {a}
P::P(const P& o) : s(o.s), v(o.v) {{}}
'''


def gen_F35(a):
    b = fbytes(a)
    pre = '8b4424048b0085c0568bf18906740a83c0fc50ff15........8b4c240c'
    if fixed(b, pre + '8b11 895604 8bc6 5e c20800'): t = 'int'
    elif fixed(b, pre + 'd901 8bc6 d95e04 5e c20800'): t = 'float'
    else: return None
    return f'''// STATUS: MATCH (gen_clusters: F35)
// pair<refcounted string, {t}>(const WS&, const {t}&) ctor: copy + AddRef the string (count at s-4), copy the {t}.
{WS_INC}
struct P {{ WS s; {t} v; P(const WS& a, const {t}& b); }};

// FUNCTION: {a}
P::P(const WS& a, const {t}& b) : s(a), v(b) {{}}
'''


def gen_F28(a):
    b = fbytes(a); c = Bytes(b)
    if c.eat('8b81'): cap = c.dword()
    elif c.eat('8b41'): cap = c.byte()
    else: return None
    if not c.eat('56'): return None
    if c.eat('8db1'): arr = c.dword()
    elif c.eat('8d71'): arr = c.byte()
    else: return None
    if not c.eat('25ffffff3f394604750b6a0456e8'): return None
    c.dword()
    if not (c.eat('83c4088b4e048b168b44240889048a834604015ec20400') and c.done()) or cap != arr + 8 or arr % 4:
        return None
    return f'''// STATUS: MATCH (gen_clusters: F28)
// hkArray<T*>::pushBack(e) on a member array at +0x{arr:x}: grow via hkArrayUtil::_reserveMore when full.
struct hkArrayUtil {{ static void __cdecl _reserveMore(void* array, int sizeElem); }};
struct hkArray {{
    void** m_data;
    int m_size;
    int m_capacityAndFlags;
    int getCapacity() const {{ return m_capacityAndFlags & 0x3fffffff; }}
    void pushBack(void* e) {{ if (m_size == getCapacity()) hkArrayUtil::_reserveMore(this, sizeof(void*)); m_data[m_size++] = e; }}
}};
struct X {{
    char pad_0[0x{arr:x}];
    hkArray arr;                                       // +0x{arr:x}
    void Add(void* e);
}};

// FUNCTION: {a}
void X::Add(void* e) {{ arr.pushBack(e); }}
'''


def gen_F29(a):
    b = fbytes(a); c = Bytes(b)
    if not c.eat('8b118b4424048910'): return None
    if c.eat('83c2'): n = c.byte()
    elif c.eat('81c2'): n = c.dword()
    else: return None
    if not (c.eat('8911c20800') and c.done()) or n % 4 or n == 0: return None
    return f'''// STATUS: MATCH (gen_clusters: F29)
// pointer iterator postfix ++ for a 0x{n:x}-byte element, returned through the hidden pointer.
{elem_decl(n)}
struct It {{ Elem* p; It(Elem* q) : p(q) {{}} It operator++(int); }};

// FUNCTION: {a}
It It::operator++(int) {{ It t = *this; p++; return t; }}
'''


def gen_F30(a):
    b = fbytes(a); c = Bytes(b)
    if c.eat('8b51'):
        d = c.byte()
        if not c.eat('8b4424048b49') or c.byte() != d + 4: return None
    elif c.eat('8b91'):
        d = c.dword()
        if not c.eat('8b4424048b89') or c.dword() != d + 4: return None
    else: return None
    if not (c.eat('8910894804c20400') and c.done()) or d % 4: return None
    return f'''// STATUS: MATCH (gen_clusters: F30)
// getter returning an 8-byte member struct by value (user ctor -> hidden pointer) from +0x{d:x}.
struct S {{ int a, b; S() {{}} }};
struct X {{
    char pad_0[0x{d:x}];
    S s;                                               // +0x{d:x}
    S Get() const;
}};

// FUNCTION: {a}
S X::Get() const {{ return s; }}
'''


def gen_F31(a):
    b = fbytes(a); c = Bytes(b)
    if not c.eat('8b5424'): return None
    xo = c.byte()
    if not c.eat('8bc18b4c24'): return None
    yo = c.byte()
    if not c.eat('8948'): return None
    d1 = c.byte()
    if not c.eat('8950'): return None
    d2 = c.byte()
    if not (c.eat('c20800') and c.done()) or {xo, yo} != {4, 8} or d1 % 4 or d2 % 4 or d1 == d2 or min(d1, d2) < 4:
        return None
    lo, hi = sorted((d1, d2))
    lines = [f'    char pad_0[0x{lo:x}];', f'    int f_{lo:x};']
    if hi > lo + 4: lines.append(f'    char pad_{lo + 4:x}[0x{hi - lo - 4:x}];')
    lines.append(f'    int f_{hi:x};')
    an = {4: 'x', 8: 'y'}
    nl = '\n'
    return f'''// STATUS: MATCH (gen_clusters: F31)
// two-int ctor, ctor-body stores in asm order (+0x{d1:x} = {an[yo]}, +0x{d2:x} = {an[xo]}).
struct S {{
{nl.join(lines)}
    S(int x, int y);
}};

// FUNCTION: {a}
S::S(int x, int y) {{ f_{d1:x} = {an[yo]}; f_{d2:x} = {an[xo]}; }}
'''


def gen_F32(a):
    b = fbytes(a); c = Bytes(b)
    if not c.eat('8b442408568bf18b4c240850518bcee8'): return None
    c.dword()
    stores, ok = parse_stores(c, zero_reg=False)
    if not ok or not stores: return None
    ctor = c.eat('8bc6')
    if not (c.eat('5ec20800') and c.done()): return None
    if any(k in ('sub', 'float') for k, _, _ in stores): return None
    vi = [i for i, s in enumerate(stores) if s[0] == 'vptr']
    if ctor != (vi == [0]) or len(vi) > 1: return None
    fields = [s for s in stores if s[0] != 'vptr']
    base = 4 if ctor else 0
    lo = layout(fields, base)
    if lo is None: return None
    body = ' '.join(f'f_{o:x} = {value_src(k, v)};' for k, o, v in fields)
    nl = '\n'
    if ctor:
        return f'''// STATUS: MATCH (gen_clusters: F32)
// derived ctor: base ctor out of line with both arguments, then the vptr and the member stores (asm order).
struct B {{ B(int a, int b); virtual ~B(); }};
struct D : B {{
{nl.join(lo[0])}
    D(int a, int b);
    virtual ~D();
}};

// FUNCTION: {a}
D::D(int a, int b) : B(a, b) {{ {body} }}
'''
    return f'''// STATUS: MATCH (gen_clusters: F32)
// derived Init: the base Init out of line with both arguments, then member stores.
struct B {{ void Init(int a, int b); }};
struct D : B {{
{nl.join(lo[0])}
    void Init(int a, int b);
}};

// FUNCTION: {a}
void D::Init(int a, int b) {{ B::Init(a, b); {body} }}
'''


def gen_F33(a):
    if not fixed(fbytes(a), '51 56 8d442407 50 8bf1 e8........ 807c240700 750c 8b4c240c 51 8bce e8........ 5e 59 c20400'):
        return None
    return f'''// STATUS: MATCH (gen_clusters: F33)
// `bool b; Check(&b); if (!b) G(a);` - the bool out-param lives in the pushed-ecx slot.
struct X {{ void Check(bool* b); void G(int a); void F(int a); }};

// FUNCTION: {a}
void X::F(int a) {{ bool b; Check(&b); if (!b) G(a); }}
'''


def gen_F34(a):
    b = fbytes(a); c = Bytes(b)
    if not c.eat('8b5424048b028b0481568b74240c'): return None
    if c.eat('3970'):
        f = c.byte()
        if not c.eat('7410528970') or c.byte() != f: return None
    elif c.eat('39b0'):
        f = c.dword()
        if not c.eat('74135289b0') or c.dword() != f: return None
    else: return None
    if not c.eat('c680a100000001e8'): return None
    c.dword()
    if not (c.eat('5ec20800') and c.done()) or f % 4 or 0xa0 <= f <= 0xa1: return None
    if f < 0xa1:
        lay = f'''    char pad_0[0x{f:x}];
    int f;                                             // +0x{f:x}
    char pad_{f + 4:x}[0x{0xa1 - f - 4:x}];
    char dirty;                                        // +0xa1'''
    else:
        lay = f'''    char pad_0[0xa1];
    char dirty;                                        // +0xa1
    char pad_a2[0x{f - 0xa2:x}];
    int f;                                             // +0x{f:x}'''
    return f'''// STATUS: MATCH (gen_clusters: F34)
// indexed setter: o = objs[*idx]; if (o->field(+0x{f:x}) != v) {{ set it, mark dirty (+0xa1), Notify(idx) }}.
struct O {{
{lay}
}};
struct X {{ O* arr[4]; void Notify(const int& i); void Set(const int& i, int v); }};

// FUNCTION: {a}
void X::Set(const int& i, int v) {{ O* o = arr[i]; if (o->f != v) {{ o->f = v; o->dirty = 1; Notify(i); }} }}
'''


def gen_F39(a):
    if not fixed(fbytes(a), '8b442404 832000 33c0 c20400'): return None
    return f'''// STATUS: MATCH (gen_clusters: F39)
// FLAGS: /O1 /Gy
// stdcall stub: *pp = NULL; return S_OK (/O1: `and dword ptr [eax],0`).
// FUNCTION: {a}
long __stdcall F_{a}(void** pp) {{ *pp = 0; return 0; }}
'''


GENS_F = {f'F{i:02d}': globals().get(f'gen_F{i:02d}', gen_none) for i in range(1, 41)}
GENS.update(GENS_F)


# ---------------------------------------------------------------------------------------------------------------
# Round 5 (G01-G50, matched/scratch/clusters_top5.tsv)
def vslots(n, last, ret='void'):
    return ' '.join(f'virtual void v{i}();' for i in range(n)) + f' virtual {ret} v{n}({last});'


def pad_struct(fields, indent='    '):
    """[(offset, size, 'decl;')] -> struct body with char pads in between (offset order)"""
    out, cur = [], 0
    for off, size, decl in sorted(fields):
        if off < cur: return None
        if off > cur: out.append(f'{indent}char pad_{cur:x}[0x{off - cur:x}];')
        out.append(f'{indent}{decl}  // +0x{off:x}'); cur = off + size
    return '\n'.join(out)


def push_i(c):
    if c.eat('6a'): v = c.byte(); return v - 256 if v >= 0x80 else v
    if c.eat('68'): return c.dword()
    return None


def gen_G01(a):
    b = fbytes(a); c = Bytes(b)
    if not c.eat('8b442408 8b542404 50 6a'): return None
    n = c.byte()
    if not c.eat('52e8'): return None
    c.dword()
    if not (c.eat('c20800') and c.done()): return None
    return f'''// STATUS: MATCH (gen_clusters: G01)
// thiscall forwarder, ecx passes through: return G(a, {n}, b) (that is why the args go through eax/edx).
struct X {{ int G(int a, int n, int b); int F(int a, int b); }};

// FUNCTION: {a}
int X::F(int a, int b) {{ return G(a, {n}, b); }}
'''


def gen_G02(a):
    if not fixed(fbytes(a), '8b542404 8b0a 8b01 83c104 890a 8b4c2408 8301fc c3'): return None
    return f'''// STATUS: MATCH (gen_clusters: G02)
// stream read of one dword: v = *(*pp)++; *left -= 4; return v.
// FUNCTION: {a}
unsigned int F_{a}(unsigned int** pp, int* q)
{{
    unsigned int* p = *pp;
    unsigned int v = *p;
    *pp = p + 1;
    *q -= 4;
    return v;
}}
'''


def gen_G03(a):
    if not fixed(fbytes(a), '8b542408 8b02 56 8b7204 57 8b38 56 50 e8........ 8b44240c 8938 5f 897004 5e c20800'):
        return None
    return f'''// STATUS: MATCH (gen_clusters: G03)
// Wwise: thiscall returning an 8-byte struct (user copy ctor -> hidden pointer); ecx passes through to G, which is
// why the arg pointer lives in edx: v = p->next; G(p, q); return R(v, q).
struct Node {{ Node* next; }};
struct R {{ Node* a; int b; R() {{}} R(const R& o) : a(o.a), b(o.b) {{}} }};
struct In {{ Node* p; int q; }};
struct X {{ void G(Node* p, int q); R F(const In& in); }};

// FUNCTION: {a}
R X::F(const In& in) {{ Node* p = in.p; int q = in.q; Node* v = p->next; G(p, q); R r; r.a = v; r.b = q; return r; }}
'''


def gen_G04(a):
    if not fixed(fbytes(a), 'a1........ 85c0 740d 8b0d........ 51 50 e8........ c3'): return None
    return f'''// STATUS: MATCH (gen_clusters: G04)
// static cleanup: if (g_p) G(g_p, g_q); (stdcall G).
void __stdcall G(void* p, void* q);
extern void* g_p;
extern void* g_q;

// FUNCTION: {a}
void StaticInit_{a}() {{ if (g_p) G(g_p, g_q); }}
'''


def gen_G05(a):
    b = fbytes(a)
    if not fixed(b, '8b4c2404 85c9 740a 8b442408 50 e8........ c20800'): return None
    return f'''// STATUS: MATCH (gen_clusters: G05)
// stdcall null-checked member call: if (o) o->M(a).
struct O {{ void M(int a); }};

// FUNCTION: {a}
void __stdcall F_{a}(O* o, int a) {{ if (o) o->M(a); }}
'''


def gen_G06(a):
    b = fbytes(a); c = Bytes(b)
    if not c.eat('8b4c2404 85c9 7409 8b01 8b50'): return None
    off = c.byte()
    if not c.eat('6a'): return None
    k = s8(b, c.i); c.i += 1
    if not (c.eat('ffd2 33c0 c20400') and c.done()) or off % 4: return None
    s = off // 4
    return f'''// STATUS: MATCH (gen_clusters: G06)
// stdcall callback: if (p) p->v{s}({k}); return 0;  (thiscall virtual, slot {s}).
struct I {{ {vslots(s, 'int')} }};

// FUNCTION: {a}
int __stdcall F_{a}(I* p) {{ if (p) p->v{s}({k}); return 0; }}
'''


def gen_G07(a):
    b = fbytes(a); c = Bytes(b)
    if not c.eat('8b442404'): return None
    if c.eat('834004'): sz = c.byte()
    elif c.eat('814004'): sz = c.dword()
    else: return None
    if not c.eat('b9'): return None
    n = c.dword()
    if not (c.eat('014808 01480c c20400') and c.done()): return None
    if sz < 0x80 and b[4] == 0x81: return None
    return f'''// STATUS: MATCH (gen_clusters: G07)
// Havok statistics add: s->bytes += 0x{sz:x}; s->n1 += {n}; s->n2 += {n} (thiscall, this unused).
struct Stats {{ int pad; int bytes; int n1; int n2; }};
struct X {{ void Add(Stats* s) const; }};

// FUNCTION: {a}
void X::Add(Stats* s) const {{ s->bytes += 0x{sz:x}; s->n1 += {n}; s->n2 += {n}; }}
'''


def gen_G08(a):
    if not fixed(fbytes(a), '8bc1 8d480c 33d2 894804 895008 895104 894108 895018 c3'): return None
    return f'''// STATUS: MATCH (gen_clusters: G08)
// ctor: p = &s (through a local pointer, so the s stores go through ecx); n = 0; s.f4 = 0; s.owner = this; f18 = 0.
struct X;
struct Sub {{ int f0; int f4; X* owner; }};
struct X {{ int f0; Sub* p; int n; Sub s; int f18; X(); }};

// FUNCTION: {a}
X::X() {{ Sub* q = &s; p = q; n = 0; q->f4 = 0; q->owner = this; f18 = 0; }}
'''


def gen_G09(a):
    if not fixed(fbytes(a), 'f644240401 56 8bf1 c706........ 7406 56 e8........ 8bc6 5e c20400'): return None
    return f'''// STATUS: MATCH (gen_clusters: G09)
// FLAGS: /O1 /Gy
// /O1 library scalar deleting destructor: empty virtual dtor (vptr store), class stdcall operator delete(p).
struct X {{
    static void __stdcall operator delete(void* p);
    virtual ~X();
}};

// FUNCTION: {a}
X::~X() {{}}
'''


G14_MUL = {'8d0cb500000000': 4, '8d0c76c1e104': 0x30}


def gen_G10(a):
    """if (p) { p->f = v->f; ... } field by field (dword via edx, last int via ecx, float/double via x87)"""
    b = fbytes(a); c = Bytes(b)
    if not c.eat('8b44240485c074'): return None
    c.byte()
    if not c.eat('8b4c2408'): return None
    fl = copy_fields(c, 1, 0)
    if c.eat('c3'): cc = ''
    elif c.eat('c20800'): cc = '__stdcall '
    else: return None
    if not c.done() or len(fl) < 2: return None
    offs = [o for _, o, _ in fl]
    if offs != sorted(set(offs)): return None
    ints = [i for i, (k, _, _) in enumerate(fl) if k not in ('float', 'double')]
    for i in ints:
        if fl[i][2] != (1 if i == len(fl) - 1 else 2): return None
    fields = [(k, o) for k, o, _ in fl]
    body = field_struct(fields)
    if body is None: return None
    nl = '\n'
    stm = '\n'.join(f'        p->f_{o:x} = v->f_{o:x};' for _, o in fields)
    return f'''// STATUS: MATCH (gen_clusters: G10)
// `if (p) copy {len(fields)} fields of *v into *p` member by member (x87 fld/fstp for float/double).
struct T {{
{nl.join(body)}
}};

// FUNCTION: {a}
void {cc}Copy_{a}(T* p, const T* v)
{{
    if (p) {{
{stm}
    }}
}}
'''


def gen_G12(a):
    b = fbytes(a); c = Bytes(b)
    if not c.eat('8b41'): return None
    off = c.byte()
    if off % 4 or off >= 0x80: return None
    if not fixed(b[3:], '6a00 68........ 68........ 6a00 50 e8........ 83c414 8bc8 e9........'): return None
    pad = f'char pad_0[0x{off:x}]; ' if off else ''
    return f'''// STATUS: MATCH (gen_clusters: G12)
// dynamic_cast<D*>(m_p)->M() - __RTDynamicCast(p, 0, &B_RTTI, &D_RTTI, 0) then a tail jmp into the member.
struct B {{ virtual ~B(); }};
struct D : B {{ void M(); }};
struct X {{ {pad}B* m_p; void F(); }};                // m_p at +0x{off:x}

// FUNCTION: {a}
void X::F() {{ dynamic_cast<D*>(m_p)->M(); }}
'''


def gen_G13(a):
    if not fixed(fbytes(a), '8b442404 56 8bf1 c7460400000080 894608 c706........ 56 b9........ 8935........ '
                            'e8........ 8bc6 5e c20400'):
        return None
    return f'''// STATUS: MATCH (gen_clusters: G13)
// derived ctor with an inline base `B(int a) : f4(0x80000000), f8(a)`, then g_inst = this; g_reg.Add(this).
struct Reg {{ void Add(void* p); }};
extern Reg g_reg;
struct B {{ int f4; int f8; B(int a) : f4(0x80000000), f8(a) {{}} virtual void v0(); }};
struct D : B {{ D(int a); virtual void v0(); }};
extern D* g_inst;

// FUNCTION: {a}
D::D(int a) : B(a) {{ g_inst = this; g_reg.Add(this); }}
'''


def gen_G14(a):
    b = fbytes(a); c = Bytes(b)
    if not c.eat('578bf90fb747'): return None
    capoff = c.byte()
    if not c.eat('a90080000075'): return None
    c.byte()
    if not c.eat('25ff3f0000568bf0a1'): return None
    c.dword()
    if not c.eat('50ff15'): return None
    c.dword()
    if c.eat('8b17'): dataoff = 0
    elif c.eat('8b57'): dataoff = c.byte()
    else: return None
    if not c.eat('6a'): return None
    cls = c.byte()
    size = None
    for hx, sz in G14_MUL.items():
        if c.eat(hx): size = sz; break
    if size is None or not c.eat('51528bc8e8'): return None
    c.dword()
    if not (c.eat('5e5fc3') and c.done()) or dataoff != 0 or capoff != 6: return None
    return f'''// STATUS: MATCH (gen_clusters: G14)
// hkSmallArray<T>::releaseMemory for a 0x{size:x}-byte T: 16-bit capacity at +6, unless DONT_DEALLOCATE (0x8000)
// return the buffer to the thread's hkThreadMemory, memory class 0x{cls:x}. Stock C01 form (n in a local first).
{HK_TLS}
{elem_decl(size)}

struct hkSmallArray {{
    Elem* m_data;                                      // +0x00
    unsigned short m_size;                             // +0x04
    unsigned short m_capacityAndFlags;                 // +0x06
    void releaseMemory();
}};

// FUNCTION: {a}
void hkSmallArray::releaseMemory()
{{
    if ((m_capacityAndFlags & 0x8000) == 0)
    {{
        int n = m_capacityAndFlags & 0x3fff;
        hkThreadMemory& mem = hkThreadMemory::getInstance();
        mem.deallocateChunk(m_data, n * sizeof(Elem), 0x{cls:x});
    }}
}}
'''


G19_FN = {}


def gen_G15(a):
    b = fbytes(a); c = Bytes(b)
    if not c.eat('8b4424048b8481'): return None
    off = c.dword()
    if not (c.eat('c20400') and c.done()) or off % 4 or off > 0x100000: return None
    return f'''// STATUS: MATCH (gen_clusters: G15)
// indexed int member array getter: return v[i] (array at +0x{off:x}).
struct X {{
    char pad_0[0x{off:x}];
    int v[1];                                          // +0x{off:x}
    int Get(int i);
}};

// FUNCTION: {a}
int X::Get(int i) {{ return v[i]; }}
'''


def gen_G16(a):
    b = fbytes(a); c = Bytes(b)
    if not c.eat('c701'): return None
    c.dword()
    if c.eat('83c1'): off = c.byte()
    elif c.eat('81c1'): off = c.dword()
    else: return None
    if not c.eat('51ff15') or iat_name(c.dword()) != 'DeleteCriticalSection': return None
    if not (c.eat('c3') and c.done()) or off < 4 or off % 4: return None
    pad = f'    char pad_4[0x{off - 4:x}];\n' if off > 4 else ''
    return f'''// STATUS: MATCH (gen_clusters: G16)
// non-deleting virtual dtor: vptr reset, DeleteCriticalSection(&cs at +0x{off:x}).
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* p);
struct X {{
{pad}    int cs[6];                                         // +0x{off:x}
    virtual ~X();
}};

// FUNCTION: {a}
X::~X() {{ DeleteCriticalSection(&cs); }}
'''


def gen_G17(a):
    if not fixed(fbytes(a), '8b01 50 8b442408 e8........ 83c404 c20400'): return None
    return f'''// STATUS: MATCH (gen_clusters: G17)
// member forwarder `return Wrap(m_h, v)` into a static noinline helper compiled in the same file: cl gives the
// static callee its own convention (v in eax, h on the stack). The helper body is a stand-in with the same
// shape as the real callees (Wrap_* message builders): it only has to make cl pick that convention.
#include <string.h>
#pragma intrinsic(memset)
struct TaggedRec {{ int kind; int tag; int z8; int count; void* ptr; }};
extern void __cdecl Rec_Fill(void* p, int zero, int n);
static __declspec(noinline) void Rec_Init(TaggedRec* r, int t) {{ memset(r, 0, 0x14); r->kind = 0x14; r->tag = t; }}
static __declspec(noinline) void SetPtr(TaggedRec* r, void* p, int n) {{ r->ptr = p; Rec_Fill(p, 0, n); r->count = n; }}
struct Data {{ int f0; }};
static __declspec(noinline) void Helper(TaggedRec* self, Data* p, int a0) {{ Rec_Init(self, 0x12); SetPtr(self, p, 0x4); p->f0 = a0; }}
int __stdcall Send(int h, TaggedRec* m);
static __declspec(noinline) int Wrap(int h, int v) {{ TaggedRec m; Data d; Helper(&m, &d, v); return Send(h, &m); }}
struct X {{ int h; int F(int v); }};

// FUNCTION: {a}
int X::F(int v) {{ return Wrap(h, v); }}
'''


def gen_G18(a):
    b = fbytes(a); c = Bytes(b)
    if not c.eat('8a442404 8881'): return None
    vo = c.dword()
    if not c.eat('c681'): return None
    do = c.dword(); k = c.byte()
    if not (c.eat('c20400') and c.done()) or vo == do: return None
    body = pad_struct([(vo, 1, 'char v;'), (do, 1, 'char dirty;')])
    return f'''// STATUS: MATCH (gen_clusters: G18)
// byte setter with a dirty flag: v = a; dirty = {k}.
struct X {{
{body}
    void Set(char a);
}};

// FUNCTION: {a}
void X::Set(char a) {{ v = a; dirty = {k}; }}
'''


def gen_G19(a):
    if not fixed(fbytes(a), 'd9442404 d9442408 e8........ d95c2404 d9442404 c3'): return None
    return f'''// STATUS: MATCH (gen_clusters: G19)
// <math.h> inline float wrapper of a two-argument x87 intrinsic (_CIatan2/_CIpow/_CIfmod, all the same shape).
#include <math.h>

// FUNCTION: {a}
float F_{a}(float x, float y) {{ return atan2f(x, y); }}
'''


def gen_G20(a):
    b = fbytes(a)
    if not fixed(b, 'f644240401 56 8bf1 7406 56 e8........ 8bc6 5e c20400') or not lib_flags(a): return None
    return f'''// STATUS: MATCH (gen_clusters: G20)
{lib_flags(a)}// /O1 library scalar-deleting-dtor body for a class with a trivial dtor: if (flags & 1) free(this);
// return this. Written as a plain member (a real ??_G of a novtable class is never emitted); the free is the
// stdcall 0x427720.
void __stdcall Free_427720(void* p);
struct X {{ X* Delete(unsigned int flags); }};

// FUNCTION: {a}
X* X::Delete(unsigned int flags) {{ if (flags & 1) Free_427720(this); return this; }}
'''


def gen_G21(a):
    b = fbytes(a)
    body = '8b442404 85c0 740e 8b4c2408 8b11 8910 8b4904 894804'
    if fixed(b, body + 'c3'): cc = ''
    elif fixed(b, body + 'c20800'): cc = '__stdcall '
    else: return None
    return f'''// STATUS: MATCH (gen_clusters: G21)
// {'stdcall' if cc else 'cdecl'} construct-in-place of an 8-byte POD: if (p) {{ p->a = v.a; p->b = v.b; }}
// (member-wise: a whole-struct copy would be movq under /arch:SSE2).
struct T {{ int a, b; }};

// FUNCTION: {a}
void {cc}F_{a}(T* p, const T& v) {{ if (p) {{ p->a = v.a; p->b = v.b; }} }}
'''


def gen_G22(a):
    if not fixed(fbytes(a), 'c701........ 51 b9........ e8........ c705........00000000 c3'): return None
    return f'''// STATUS: MATCH (gen_clusters: G22)
// singleton dtor (non-virtual, class polymorphic): vptr reset, g_reg.Remove(this), s_inst = 0.
struct Reg {{ void Remove(void* p); }};
extern Reg g_reg;
struct X {{ virtual void f(); ~X(); static X* s_inst; }};

// FUNCTION: {a}
X::~X() {{ g_reg.Remove(this); s_inst = 0; }}
'''


def gen_G23(a):
    b = fbytes(a); c = Bytes(b)
    if not c.eat('83c1'): return None
    off = c.byte()
    if off >= 0x80 or not c.eat('518b0d'): return None
    c.dword()
    if not c.eat('e8'): return None
    c.dword()
    if not c.eat('85c074078bc8e9'): return None
    c.dword()
    if not (c.eat('c20400') and c.done()): return None
    return f'''// STATUS: MATCH (gen_clusters: G23)
// lookup + forward: if (Y* p = g_mgr->Find(&key)) p->G(a); (tail jmp, the stack arg passes through).
struct Y {{ void G(int a); }};
struct Mgr {{ Y* Find(void* key); }};
extern Mgr* g_mgr;
struct X {{ char pad_0[0x{off:x}]; int key; void F(int a); }};

// FUNCTION: {a}
void X::F(int a) {{ Y* p = g_mgr->Find(&key); if (p) p->G(a); }}
'''


def gen_G24(a):
    b = fbytes(a)
    if not fixed(b, '8b442404 8b11 56 8b30 8931 8b7004 8910 8b5104 897104 8b7008 895004 8b5108 897108 895008 5e c20400'):
        return None
    return f'''// STATUS: MATCH (gen_clusters: G24)
// swap of a 3-int struct with another, field by field through a temp.
struct V {{ int a, b, c; void Swap(V& o); }};

// FUNCTION: {a}
void V::Swap(V& o) {{ int t = a; a = o.a; o.a = t; t = b; b = o.b; o.b = t; t = c; c = o.c; o.c = t; }}
'''


def gen_G25(a):
    b = fbytes(a); c = Bytes(b)
    if not c.eat('53 8b5c2408 56 8b742410 3bde 741d 57 8b7c2418'.replace(' ', '')): return None
    if c.eat('83ee'):
        sz = c.byte()
        if not c.eat('83ef') or c.byte() != sz: return None
        jne = 'ee'
    elif c.eat('81ee'):
        sz = c.dword()
        if not c.eat('81ef') or c.dword() != sz: return None
        jne = 'e8'
    else: return None
    rest = f'56 8bcf e8........ 3bf3 75{jne} 8bc7 5f 5e 5b c3 8b442414 5e 5b c3'
    if not fixed(b[c.i:], rest) or sz % 4 or not sz: return None
    if jne == 'e8' and b[0xa] != 0x23: return None
    return f'''// STATUS: MATCH (gen_clusters: G25)
// copy_backward of 0x{sz:x}-byte elements with an out-of-line operator= (returns the new dest).
struct T {{ char d[0x{sz:x}]; T& operator=(const T& o); }};

// FUNCTION: {a}
T* CopyBack_{a}(T* first, T* last, T* dest) {{ while (first != last) *--dest = *--last; return dest; }}
'''


def gen_G26(a):
    b = fbytes(a); c = Bytes(b)
    if not c.eat('538b5c240c568b74240c3bf374'): return None
    c.byte()
    if not c.eat('578b7c2418568bcfe8'): return None
    c.dword()
    if c.eat('83c6'):
        n = c.byte()
        if not c.eat('83c7') or c.byte() != n: return None
    elif c.eat('81c6'):
        n = c.dword()
        if not c.eat('81c7') or c.dword() != n: return None
    else: return None
    if not (c.eat('3bf375') and c.byte() and c.eat('8bc75f5e5bc38b4424145e5bc3') and c.done()) or n % 4: return None
    return f'''// STATUS: MATCH (gen_clusters: G26)
// std::copy-style loop with an out-of-line user operator= (element 0x{n:x} bytes): returns dest.
struct T {{ int d[{n // 4}]; T& operator=(const T& o); }};

// FUNCTION: {a}
T* Copy_{a}(T* first, T* last, T* dest) {{ for (; first != last; ++dest, ++first) *dest = *first; return dest; }}
'''


def gen_G27(a):
    return None      # not solved (see docstring)


def gen_G28(a):
    b = fbytes(a)
    if not fixed(b, 'a1........ 25........ 0d........ a3........ c605.......... c605.......... a1........ '
                    '8bc8 81e100000080 81f900000080 751e 8bd0 81e2000000ff 81c200000001 33d0 81e20000000f 33c2 '
                    'a3........ c3 8bc8 81e1000000ff 81c100000001 33c8 81e10000000f 33c1 a3........ c3'):
        return None
    g = u32(b, 1)
    if (u32(b, 16) != g or u32(b, 22) != g + 2 or u32(b, 29) != g + 3 or u32(b, 35) != g or u32(b, 80) != g
            or u32(b, 110) != g): return None
    andm, orv, b2, b3 = u32(b, 6), u32(b, 11), b[26], b[33]
    return f'''// STATUS: MATCH (gen_clusters: G28)
// Static bitfield id (gen_bitfield_init shape) with the bits 24-27 increment in BOTH branches of the top-bit test:
// `if (top) f24++; else f24++;` keeps the two copies.
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct Id {{
    union {{
        unsigned int raw;
        struct {{ unsigned int lo : 24; unsigned int f24 : 4; unsigned int f28 : 4; }};
    }};
    __forceinline Id()
    {{
        raw = (raw & 0x{andm:08x}) | 0x{orv:x};
        _ReadWriteBarrier();
        ((unsigned char*)this)[2] = 0x{b2:x};
        ((unsigned char*)this)[3] = 0x{b3:x};
        if ((raw & 0x80000000) == 0x80000000) f24++; else f24++;
    }}
}};

// FUNCTION: {a}
Id g_StaticInit_{a};
'''


def gen_G29(a):
    if not fixed(fbytes(a), 'ff742404 e8........ 33c0 c20400'): return None
    return f'''// STATUS: MATCH (gen_clusters: G29)
// FLAGS: /O1 /Gy
// /O1 library stdcall callback: Callee(a); return 0; (push [esp+4] = /O1).
void __stdcall Callee(void* a);

// FUNCTION: {a}
int __stdcall F_{a}(void* a) {{ Callee(a); return 0; }}
'''


def gen_G30(a):
    b = fbytes(a); c = Bytes(b)
    if not c.eat('0fb741'): return None
    o1 = c.byte()
    if c.eat('69c0'): sz = c.dword()
    elif c.eat('6bc0'): sz = c.byte()
    else: return None
    if c.eat('8d4408'): o2 = c.byte()
    elif c.eat('8d8408'): o2 = c.dword()
    else: return None
    if not (c.eat('c3') and c.done()) or o2 < o1 + 2 or o1 % 2 or sz == 0 or sz >= 0x10000: return None
    al = ''
    pad1 = f'    char pad_0[0x{o1:x}];\n' if o1 else ''
    pad2 = f'    char pad_{o1 + 2:x}[0x{o2 - o1 - 2:x}];\n' if o2 > o1 + 2 else ''
    return f'''// STATUS: MATCH (gen_clusters: G30)
// `E* Cur() {{ return &e[n]; }}`: unsigned short index at +0x{o1:x}, 0x{sz:x}-byte elements at +0x{o2:x}.
struct E {{ char d[0x{sz:x}]; }};
struct X {{
{pad1}    unsigned short n;                                  // +0x{o1:x}
{pad2}    E e[1];                                            // +0x{o2:x}
    E* Cur();
}};

// FUNCTION: {a}
E* X::Cur() {{ return &e[n]; }}
'''


def gen_G31(a):
    b = fbytes(a)
    if not fixed(b, '8b442408 3b41.. 8b442404 0f9ec1 8808 c20800'): return None
    off = b[6]
    if off % 4: return None
    pad = f'int pad_0[{off // 4}]; ' if off else ''
    return f'''// STATUS: MATCH (gen_clusters: G31)
{lib_flags(a)}// hkBool comparison returned through the hidden pointer (hkBool has a user ctor): return o <= m.
struct hkBool {{ char m_bool; hkBool(bool b) {{ m_bool = b; }} }};
struct X {{ {pad}int m; hkBool Le(int o) const; }};

// FUNCTION: {a}
hkBool X::Le(int o) const {{ return o <= m; }}
'''


def gen_G32(a):
    if not fixed(fbytes(a), 'c701........ c705........00000000 e9........'): return None
    return f'''// STATUS: MATCH (gen_clusters: G32)
// singleton dtor: vptr reset, s_inst = 0, then the out-of-line base dtor as a tail jmp.
struct Base {{ virtual void f(); ~Base(); }};
struct X : Base {{ virtual void f(); ~X(); static X* s_inst; }};

// FUNCTION: {a}
X::~X() {{ s_inst = 0; }}
'''


def gen_G33(a):
    if not fixed(fbytes(a), '51 8b4108 8b5104 50 52 8d442408 50 e8........ 59 c3'): return None
    return f'''// STATUS: MATCH (gen_clusters: G33)
// member call with an out local in the pushed-ecx slot: int t; G(&t, f4, f8) (G thiscall, so f4 goes to edx).
struct X {{ int pad_0; int f4; int f8; void G(int* out, int a, int b); void M(); }};

// FUNCTION: {a}
void X::M() {{ int t; G(&t, f4, f8); }}
'''


def gen_G34(a):
    if not fixed(fbytes(a), '837c240400 7409 ff742404 e8........ 33c0 c20400'): return None
    return f'''// STATUS: MATCH (gen_clusters: G34)
// FLAGS: /O1 /Gy
// /O1 library stdcall callback: if (a) Callee(a); return 0;
void __stdcall Callee(void* a);

// FUNCTION: {a}
int __stdcall F_{a}(void* a) {{ if (a) Callee(a); return 0; }}
'''


def gen_G35(a):
    if not fixed(fbytes(a), 'a1........ 50 ff15........ 8b4c2404 51 8bc8 e8........ c3'): return None
    if iat_name(u32(fbytes(a), 8)) != 'TlsGetValue': return None
    return f'''// STATUS: MATCH (gen_clusters: G35)
// cdecl `hkThreadMemory::getInstance().M(p)` (TLS instance held in a reference local, thiscall M out of line).
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {{
    void M(void* p);
    static hkThreadMemory& getInstance() {{ return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }}
}};

// FUNCTION: {a}
void F_{a}(void* p) {{ hkThreadMemory& m = hkThreadMemory::getInstance(); m.M(p); }}
'''


def gen_G36(a):
    b = fbytes(a); c = Bytes(b)
    if not c.eat('8b442404c700'): return None
    k = c.dword()
    if not c.eat('c64004'): return None
    x = c.byte()
    if not c.eat('c64005'): return None
    y = c.byte()
    if not c.eat('b8'): return None
    r = c.dword()
    if not (c.eat('c20400') and c.done()) or x > 1 or y > 1 or k >= 0x80000000 or r >= 0x80000000: return None
    tf = ['false', 'true']
    return f'''// STATUS: MATCH (gen_clusters: G36)
// Wwise stdcall info filler: p->a = {k}; p->b = {tf[x]}; p->c = {tf[y]}; return {r};
struct Info {{ int a; bool b; bool c; }};

// FUNCTION: {a}
int __stdcall F_{a}(Info* p) {{ p->a = {k}; p->b = {tf[x]}; p->c = {tf[y]}; return {r}; }}
'''


def gen_G37(a):
    b = fbytes(a); c = Bytes(b)
    if not c.eat('8b44240485c074'): return None
    j = c.byte()
    if not c.eat('8b40'): return None
    src = c.byte()
    if c.eat('8941'): off = c.byte(); w = 1
    elif c.eat('8981'): off = c.dword(); w = 4
    else: return None
    if (w == 4) != (off >= 0x80) or not c.eat('c20400'): return None
    if c.i != 6 + 2 + j: return None
    if w == 1:
        if not (c.eat('c741') and c.byte() == off and c.eat('00000000')): return None
    else:
        if not (c.eat('c781') and c.dword() == off and c.eat('00000000')): return None
    if not (c.eat('c20400') and c.done()) or src >= 0x80 or src % 4 or off % 4: return None
    spad = f'char pad_0[0x{src:x}]; ' if src else ''
    pad = f'char pad_0[0x{off:x}]; ' if off else ''
    return f'''// STATUS: MATCH (gen_clusters: G37)
// `if (o) m = o->v; else m = 0;` (if/else keeps the immediate-zero store; `?:` gives xor eax,eax).
struct O {{ {spad}int v; }};                           // v at +0x{src:x}
struct X {{ {pad}int m; void Set(O* o); }};           // m at +0x{off:x}

// FUNCTION: {a}
void X::Set(O* o) {{ if (o) m = o->v; else m = 0; }}
'''


def gen_G38(a):
    b = fbytes(a)
    if fixed(b, '8b442410 8b54240c 50 8b44240c 52 8b54240c 50 52 51 e8........ c21000'):
        return f'''// STATUS: MATCH (gen_clusters: G38)
// thiscall forwarder passing this as the first stdcall arg: return G(this, a, b, c, d).
int __stdcall G(void* p, int a, int b, int c, int d);
struct X {{ int F(int a, int b, int c, int d); }};

// FUNCTION: {a}
int X::F(int a, int b, int c, int d) {{ return G(this, a, b, c, d); }}
'''
    if fixed(b, '8b44240c 8b54240c 50 8b44240c 52 8b54240c 50 52 e8........ c20c00'):
        return f'''// STATUS: MATCH (gen_clusters: G38)
// thiscall forwarder (ecx passes through): return G(a, b, c, c) with c loaded twice = a volatile param.
struct X {{ int G(int a, int b, int c, int d); int F(int a, int b, volatile int c); }};

// FUNCTION: {a}
int X::F(int a, int b, volatile int c) {{ return G(a, b, c, c); }}
'''
    if fixed(b, '8b44241c 8b542418 50 8b442418 52 8b542418 50 8b442418 52 8b542418 50 8b442418 6a00 52 50 '
                'e8........ c21c00'):
        return f'''// STATUS: MATCH (gen_clusters: G38)
// thiscall forwarder (ecx passes through) inserting a 0: return G(a, b, 0, c, d, e, f, g).
struct X {{ int G(int a, int b, int z, int c, int d, int e, int f, int g);
           int F(int a, int b, int c, int d, int e, int f, int g); }};

// FUNCTION: {a}
int X::F(int a, int b, int c, int d, int e, int f, int g) {{ return G(a, b, 0, c, d, e, f, g); }}
'''
    return None


def gen_G39(a):
    b = fbytes(a)
    head = '8b542408 8bc1 8b4c2404 894804 895008 c7400c00000000 c700........'
    if fixed(b, head + ' c20800'): w = None
    elif fixed(b, head + ' c74010........ c20800'): w = u32(b, 0x20)
    else: return None
    body = f' w = {w:#x}; ' if w is not None else ' '
    wdecl = ' int w;' if w is not None else ''
    return f'''// STATUS: MATCH (gen_clusters: G39)
// derived ctor D(a, b) : B(a, b) with an inline polymorphic base (x(a), y(b), z(0); its vptr store is dead),
// then the derived vptr{' and w = imm' if w is not None else ''}.
struct B {{ virtual void f(); int x, y, z; B(int a, int b) : x(a), y(b), z(0) {{}} }};
struct D : B {{{wdecl} D(int a, int b); virtual void f(); }};

// FUNCTION: {a}
D::D(int a, int b) : B(a, b) {{{body}}}
'''


def gen_G40(a):
    b = fbytes(a); c = Bytes(b)
    if not c.eat('8b0d'): return None
    c.dword()
    if not c.eat('8b01'): return None
    if c.eat('8b50'): slot = c.byte()
    elif c.eat('8b90'): slot = c.dword()
    else: return None
    x = push_i(c)
    if x is None or not c.eat('ffd28b4c2404'): return None
    y = push_i(c)
    if y is None or not c.eat('e8'): return None
    c.dword()
    if not (c.eat('b001c3') and c.done()) or slot % 4 or slot > 0x400: return None
    virt = ' '.join(f'virtual void v{i}(int);' for i in range(slot // 4 + 1))
    return f'''// STATUS: MATCH (gen_clusters: G40)
// cdecl `g->v{slot // 4}({x}); o->M({y}); return true;` (virtual on a global object, then a thiscall on the arg).
struct G {{ {virt} }};
extern G* g_obj;
struct O {{ void M(int a); }};

// FUNCTION: {a}
bool F_{a}(O* o) {{ g_obj->v{slot // 4}({x}); o->M({y}); return true; }}
'''


def gen_G41(a):
    b = fbytes(a); c = Bytes(b)
    if not c.eat('8b442404 56 50 8bf1 e8'): return None
    c.dword()
    if not c.eat('f30f1005'): return None
    fva = c.dword()
    if not c.eat('c706'): return None
    c.dword()
    if not c.eat('f30f1146'): return None
    off = c.byte()
    if not (c.eat('8bc6 5e c20400') and c.done()) or off % 4 or off < 8: return None
    v = struct.unpack('<f', bytes(pe().func_bytes(fva, 4)[0]))[0]
    if v != v or v in (float('inf'), float('-inf')): return None
    return f'''// STATUS: MATCH (gen_clusters: G41)
// derived ctor `D(int x) : B(x) {{ f = {float_lit(v)}; }}`, polymorphic base out of line (vptr at +0), float at +0x{off:x}.
struct B {{ int pad[{off // 4 - 1}]; virtual void v0(); B(int x); }};
struct D : B {{ float f; D(int x); }};

// FUNCTION: {a}
D::D(int x) : B(x) {{ f = {float_lit(v)}; }}
'''


def gen_G42(a):
    b = fbytes(a); c = Bytes(b)
    if not c.eat('8b51'): return None
    lo = c.byte()
    if not c.eat('568b71'): return None
    fo = c.byte()
    if not (fixed(b[7:], '3bf2 7419 3bd2 8bc2 7410 57 8b38 893e 83c004 83c604 3bc2 75f2 5f 8971.. 5e c3') and b[-3] == lo):
        return None
    if fo % 4 or lo != fo + 4: return None
    pad = f'char pad_0[0x{fo:x}]; ' if fo else ''
    return f'''// STATUS: MATCH (gen_clusters: G42)
// vector<4-byte>::clear() = erase(begin(), end()): copy [last, _Mylast) down to first, _Mylast = the copy end.
template<class T> static inline T* Copy(T* f, T* l, T* d) {{ for (; f != l; ++d, ++f) *d = *f; return d; }}
struct V {{
    {pad}int* first; int* last;                         // +0x{fo:x}, +0x{lo:x}
    void Erase(int* f, int* l) {{ if (f != l) {{ int* p = Copy(l, last, f); last = p; }} }}
    void clear();
}};

// FUNCTION: {a}
void V::clear() {{ Erase(first, last); }}
'''


def gen_G43(a):
    b = fbytes(a); c = Bytes(b)
    if not c.eat('8b0185c074158b4c24048d9b00000000 3948'): return None
    ko = c.byte()
    if not c.eat('740b8b0085c075f533c0c20400 83c0'): return None
    vo = c.byte()
    if not (c.eat('c20400') and c.done()) or ko < 4 or vo < 4 or ko % 4 or vo % 4 or vo >= 0x80: return None
    if vo == ko:
        fields, ret = [(0, 4, 'Item* next;'), (ko, 4, 'int key;')], '&p->key'
    else:
        fields, ret = [(0, 4, 'Item* next;'), (ko, 4, 'int key;'), (vo, 4, 'int val;')], '&p->val'
    body = pad_struct(fields)
    if body is None: return None
    return f'''// STATUS: MATCH (gen_clusters: G43)
// Wwise singly linked list find: for (p = first; p; p = p->next) if (p->key == key) return {ret}; return 0;
struct Item {{
{body}
}};
struct L {{ Item* first; int* Find(int key); }};

// FUNCTION: {a}
int* L::Find(int key) {{ for (Item* p = first; p; p = p->next) if (p->key == key) return {ret}; return 0; }}
'''


def gen_G44(a):
    if not fixed(fbytes(a), '8b4c2404 8b542408 3bca 8b44240c 741c f30f7e01 660fd600 f30f7e4108 660fd64008 '
                            '83c110 83c010 3bca 75e4 c3'): return None
    return f'''// STATUS: MATCH (gen_clusters: G44)
// copy loop of 16-byte POD elements (two movq per element), returns the dest end.
struct T {{ int a, b, c, d; }};

// FUNCTION: {a}
T* Copy_{a}(T* f, T* l, T* d) {{ for (; f != l; ++d, ++f) *d = *f; return d; }}
'''


def gen_G45(a):
    """copy_backward loop with 2-4 field copies; the middle reads go through edx = last - dest"""
    b = fbytes(a); c = Bytes(b)
    if not c.eat('8b4c24088b44240c568b7424083bf174'): return None
    c.byte()
    if not c.eat('8bd12bd0'): return None
    edi = c.eat('57')
    op = b[c.i:c.i + 1].hex()
    if op not in G45_LD: return None
    kind0 = G45_LD[op]
    if not c.eat(op + ('79' if op == '8b' else '41')): return None
    d = c.byte()
    sz = 256 - d
    if not (c.eat(f'83e9{sz:02x}83e8{sz:02x}3bce') and c.eat({'d9': 'd918', 'dd': 'dd18', '8b': '8938'}[op])): return None
    fields = [(kind0, 0)]
    via_edx = []                     # which field reads go through [edx+eax+N]
    while True:
        op = b[c.i:c.i + 1].hex()
        if op not in G45_LD: break
        r = '7c' if op == '8b' else '44'
        if c.eat(op + r + '02'): o = c.byte(); via_edx.append(len(fields))
        elif c.eat(op + ('79' if op == '8b' else '41')): o = c.byte()
        else: return None
        if not (c.eat({'d9': 'd958', 'dd': 'dd58', '8b': '8978'}[op]) and c.byte() == o): return None
        fields.append((G45_LD[op], o))
    if not c.eat('75'): return None
    c.byte()
    if not (c.eat('5f5ec3' if edi else '5ec3') and c.done()): return None
    if edi != any(k == 'dword' for k, _ in fields): return None
    if len(fields) < 2 or not 4 <= sz <= 0x40: return None
    if via_edx != [1]: return None   # 0058d5d0/0059ec80: the edx read on the LAST field (84.9%, not reproduced)
    FT = {'float': 'float', 'double': 'double', 'dword': 'int'}
    FS = {'float': 4, 'double': 8, 'dword': 4}
    lines, pos = [], 0
    for k, o in fields:
        if o < pos or o % FS[k]: return None
        if o > pos: lines.append(f'    char pad_{pos:x}[0x{o - pos:x}];')
        lines.append(f'    {FT[k]} f_{o:x};'); pos = o + FS[k]
    if pos > sz: return None
    if pos < sz: lines.append(f'    char pad_{pos:x}[0x{sz - pos:x}];')
    asg = ' '.join(f'f_{o:x} = o.f_{o:x};' for _, o in fields)
    nl = '\n'
    return f'''// STATUS: MATCH (gen_clusters: G45)
// copy_backward of 0x{sz:x}-byte elements (memberwise operator=, x87 for float/double), the loop in an inline
// template taking the pointers BY VALUE, called from the function (gives the edx = last - dest induction).
struct T {{
{nl.join(lines)}
    T& operator=(const T& o) {{ {asg} return *this; }}
}};
template<class B1, class B2> B2 CopyBackT(B1 f, B1 l, B2 d) {{ while (f != l) *--d = *--l; return d; }}

// FUNCTION: {a}
T* CopyBack_{a}(T* first, T* last, T* dest) {{ return CopyBackT(first, last, dest); }}
'''


def gen_G47(a):
    return None      # Wwise `call dword ptr [eax]` (D17), skipped


def gen_G48(a):
    if not fixed(fbytes(a), '8b442404 8d8000004000 c20400'): return None
    return f'''// STATUS: MATCH (gen_clusters: G48)
// delay-load helper PFromRva: return &__ImageBase + rva (the image base is a relocated lea constant).
extern "C" char __ImageBase;

// FUNCTION: {a}
void* __stdcall PFromRva_{a}(int rva) {{ return &__ImageBase + rva; }}
'''


def gen_G49(a):
    b = fbytes(a); c = Bytes(b)
    if not c.eat('8b442404'): return None
    if c.eat('3b41'): mx = c.byte(); short = True
    elif c.eat('3b81'): mx = c.dword(); short = False
    else: return None
    if short:
        if not c.eat('770389 41'.replace(' ', '')): return None
        cur = c.byte()
    else:
        if not c.eat('77068981'): return None
        cur = c.dword()
    if not (c.eat('c20400') and c.done()) or cur % 4 or mx % 4 or cur == mx: return None
    f = sorted([(cur, 'unsigned cur;'), (mx, 'unsigned max;')])
    decl, pos = [], 0
    for o, d in f:
        if o > pos: decl.append(f'char pad_{pos:x}[0x{o - pos:x}];')
        decl.append(d); pos = o + 4
    return f'''// STATUS: MATCH (gen_clusters: G49)
// bounded setter: if (v <= max (+0x{mx:x})) cur (+0x{cur:x}) = v; (unsigned compare -> ja).
struct X {{ {' '.join(decl)} void Set(unsigned v); }};

// FUNCTION: {a}
void X::Set(unsigned v) {{ if (v <= max) cur = v; }}
'''


def gen_G50(a):
    b = fbytes(a); c = Bytes(b)
    if not c.eat('8b4424048b10'): return None
    if c.eat('8951'): o = c.byte(); w = 'b'
    elif c.eat('8991'): o = c.dword(); w = 'd'
    else: return None
    if not c.eat('8b4004'): return None
    if w == 'b' and not (c.eat('8941') and c.byte() == o + 4): return None
    if w == 'd' and not (c.eat('8981') and c.dword() == o + 4): return None
    if not (c.eat('c20400') and c.done()) or o % 4 or (w == 'd' and o < 0x7c): return None
    pad = f'    char pad_0[0x{o:x}];\n' if o else ''
    return f'''// STATUS: MATCH (gen_clusters: G50)
// 8-byte member set from a const ref, field by field (a plain struct copy would be movq).
struct P {{ int a, b; }};
struct X {{
{pad}    P m;                                               // +0x{o:x}
    void Set(const P& p);
}};

// FUNCTION: {a}
void X::Set(const P& p) {{ m.a = p.a; m.b = p.b; }}
'''


G45_LD = {'d9': 'float', 'dd': 'double', '8b': 'dword'}


GENS_G = {f'G{i:02d}': globals().get(f'gen_G{i:02d}', gen_none) for i in range(1, 51)}
GENS.update(GENS_G)


# ---------------------------------------------------------------------------------------------------------------
# Round 6 (H01-H60, matched/scratch/clusters_top6.tsv)
import re as _re


def grab(b, pat):
    """match all of b against a pattern: hex bytes, '..' any byte, '{name:k}' captures (k: b unsigned byte,
    s signed byte, w word, d dword, x any dword); -> dict of captures or None"""
    out, i = {}, 0
    for tok in _re.findall(r'\{\w+:[bswdx]\}|\.\.|[0-9a-fA-F]{2}', pat):
        if tok == '..':
            if i >= len(b): return None
            i += 1; continue
        if tok[0] == '{':
            name, k = tok[1:-1].split(':')
            n = {'b': 1, 's': 1, 'w': 2, 'd': 4, 'x': 4}[k]
            if i + n > len(b): return None
            v = {'b': '<B', 's': '<b', 'w': '<H', 'd': '<I', 'x': '<I'}[k]
            out[name] = struct.unpack_from(v, b, i)[0]; i += n; continue
        if i >= len(b) or b[i] != int(tok, 16): return None
        i += 1
    return out if i == len(b) else None


def hx(v): return f'0x{v:x}' if v > 9 else str(v)


def std_vslots(n, sig, ret='long'):
    """n dummy __stdcall virtuals, then slot n = `ret __stdcall v<n>(sig)`"""
    return ' '.join(f'virtual void __stdcall s{i}();' for i in range(n)) + f' virtual {ret} __stdcall v{n}({sig});'


def gen_H01(a):
    m = grab(fbytes(a), 'ff74240c ff74240c 6a{k:b} e8{t:x} c20c00')
    if m is None or not lib_flags(a): return None
    return f'''// STATUS: MATCH (gen_clusters: H01)
{lib_flags(a)}// /O1 stdcall forwarder, first argument unused: return G({hx(m['k'])}, a, b) (stdcall G, /O1 pushes from memory).
int __stdcall G(int k, int a, int b);

// FUNCTION: {a}
int __stdcall F_{a}(int self, int a, int b) {{ return G({hx(m['k'])}, a, b); }}
'''


def gen_H02(a):
    m = grab(fbytes(a), 'ff74240c 8b442408 ff74240c 8b08 50 ff51{o:b} c20c00')
    if m is None or m['o'] % 4 or not lib_flags(a): return None
    n = m['o'] // 4
    return f'''// STATUS: MATCH (gen_clusters: H02)
{lib_flags(a)}// /O1 COM-style forwarder: return p->v{n}(a, b) (__stdcall virtual, slot {n}).
struct I {{ {std_vslots(n, 'int a, int b')} }};

// FUNCTION: {a}
long __stdcall F_{a}(I* p, int a, int b) {{ return p->v{n}(a, b); }}
'''


def gen_H03(a):
    if not fixed(fbytes(a), '8bc1 8b4c2404 c7400400000000 8908 8b4904 894804 c20400'): return None
    return f'''// STATUS: MATCH (gen_clusters: H03)
// ctor `v = 0; p = q; v = q->b;` (the zero store stays: q->b may alias this->v).
struct Y {{ int a; int b; }};
struct X {{ Y* p; int v; X(Y* q); }};

// FUNCTION: {a}
X::X(Y* q) {{ v = 0; p = q; v = q->b; }}
'''


def gen_H04(a):
    m = grab(fbytes(a), 'f30f10442404 c681{d:d}01 f30f1181{f:d} c20400')
    if m is None: return None
    d, f = m['d'], m['f']
    lay = pad_struct([(f, 4, 'float f;'), (d, 1, 'char dirty;')])
    if lay is None or f % 4: return None
    return f'''// STATUS: MATCH (gen_clusters: H04)
// float setter that marks dirty first: dirty(+0x{d:x}) = 1; f(+0x{f:x}) = v.
struct X {{
{lay}
    void Set(float v);
}};

// FUNCTION: {a}
void X::Set(float v) {{ dirty = 1; f = v; }}
'''


def gen_H05(a):
    b = fbytes(a)
    m = grab(b, '8b44240c 8b4c2408 8b542404 50 51 6a{n:b} 52 ff15{imp:x} 83c410 c3') or \
        grab(b, '8b44240c 8b4c2408 8b542404 50 51 68{n:d} 52 ff15{imp:x} 83c410 c3')
    if m is None or (b[14] == 0x68 and m['n'] < 0x80): return None
    return f'''// STATUS: MATCH (gen_clusters: H05)
// cdecl forwarder into an imported 4-argument cdecl function (e.g. _vsnprintf): G(buf, {hx(m['n'])}, fmt, args).
extern "C" __declspec(dllimport) int __cdecl G(char* b, int n, const char* f, void* a);

// FUNCTION: {a}
int F_{a}(char* b, const char* f, void* a) {{ return G(b, {hx(m['n'])}, f, a); }}
'''


def gen_H06(a):
    b = fbytes(a)
    body = '8b44240485c074128b4c2408f30f7e01660fd6008b4908894808'
    if fixed(b, body + 'c20800'): cc = '__stdcall '
    elif fixed(b, body + 'c3'): cc = ''
    else: return None
    return f'''// STATUS: MATCH (gen_clusters: H06)
// `if (p) *p = v;` for a 12-byte struct (implicit copy: movq + mov), {'stdcall' if cc else 'cdecl'}.
struct T {{ int a, b, c; }};

// FUNCTION: {a}
void {cc}F_{a}(T* p, const T& v) {{ if (p) *p = v; }}
'''


def gen_H07(a):
    m = grab(fbytes(a), 'ff74240c 8b442408 8b40{m:b} ff74240c 8b08 50 ff91{o:d} c20c00')
    if m is None or m['o'] % 4 or m['o'] < 0x80 or m['m'] % 4 or not lib_flags(a): return None
    n = m['o'] // 4
    pad = f'char pad[0x{m["m"]:x}]; ' if m['m'] else ''
    return f'''// STATUS: MATCH (gen_clusters: H07)
{lib_flags(a)}// /O1 COM forwarder through a member: return x->m->v{n}(a, b) (__stdcall virtual, slot {n}).
struct I {{ {std_vslots(n, 'int a, int b')} }};
struct X {{ {pad}I* m; }};

// FUNCTION: {a}
long __stdcall F_{a}(X* x, int a, int b) {{ return x->m->v{n}(a, b); }}
'''


def gen_H08(a):
    m = grab(fbytes(a), '568b742408578b7c24103bf774108bff8bcee8{t:x}83c6{n:b}3bf775f25f5ec3')
    if m is None or m['n'] >= 0x80 or m['n'] % 4: return None
    return f'''// STATUS: MATCH (gen_clusters: H08)
// destroy range `for (; f != l; ++f) f->~T();` with an out-of-line dtor (sizeof(T) = 0x{m['n']:x}).
struct T {{ int d[{m['n'] // 4}]; ~T(); }};

// FUNCTION: {a}
void F_{a}(T* f, T* l) {{ for (; f != l; ++f) f->~T(); }}
'''


def gen_H09(a):
    src = gen_E24(a)
    if src is None: return None
    return _re.sub(r'\(gen_clusters: (E24|C12)\)', '(gen_clusters: H09)', src, count=1)


def gen_H10(a):
    if not fixed(fbytes(a), '8b5424048b4424083bd074178b4c240c3bc1740f6a006a00515052e8........83c414c3'):
        return None
    return f'''// STATUS: MATCH (gen_clusters: H10)
// std::rotate-style `if (first != mid && mid != last) _Rotate(first, mid, last, 0, 0);` (cdecl).
void G(int* a, int* b, int* c, int* d, int* e);

// FUNCTION: {a}
void F_{a}(int* a, int* b, int* c) {{ if (a != b && b != c) G(a, b, c, 0, 0); }}
'''


def gen_H11(a):
    m = grab(fbytes(a), 'a1{g:x} 8b4c2408 8b54240c 894808 668b4c2404 c74004{k:d} 89500c 66894810 c3')
    if m is None: return None
    k = m['k']
    return f'''// STATUS: MATCH (gen_clusters: H11)
// fill the global message block: s = g_s; s->id = {hx(k)}; s->a = b; s->b = c; s->w = a (short).
struct S {{ int f0; int f4; int f8; int fc; short f10; }};
extern S* g_s;

// FUNCTION: {a}
void F_{a}(short a, int b, int c) {{ S* s = g_s; s->f4 = {value_src('dword', k)}; s->f8 = b; s->fc = c; s->f10 = a; }}
'''


HK_SHAPE = '''struct hkBaseObject { virtual ~hkBaseObject() {} };
struct hkReferencedObject : hkBaseObject {
    unsigned short m_memSizeAndFlags;                  // +0x04
    short m_referenceCount;                            // +0x06
    hkReferencedObject() : m_referenceCount(1) {}
};
struct hkpShapeContainer { virtual ~hkpShapeContainer() {} virtual int getNumChildShapes() const; };
'''


def h12_parts(m, b4_arg):
    """-> (class declarations, ctor body) for the shape+container ctor (H12/H35) or None"""
    s, t = m['s'], m['t']
    if s == 8:
        cls = HK_SHAPE + 'struct D : hkReferencedObject, hkpShapeContainer {\n    int m_c;                                           // +0x0c\n'
        body = f'm_c = {value_src("dword", t)};'
    elif s in (0x10, 0x14):
        extra = '' if s == 0x10 else '    int m_10;                                          // +0x10\n'
        cls = HK_SHAPE + ('struct hkpShape : hkReferencedObject {\n'
                          '    unsigned m_userData;                               // +0x08\n'
                          '    int m_type;                                        // +0x0c\n'
                          f'{extra}    hkpShape() {{}}\n}};\n'
                          'struct D : hkpShape, hkpShapeContainer {\n')
        body = f'm_type = {value_src("dword", t)};'
    else:
        return None
    return cls, body


def gen_H12(a):
    b = fbytes(a)
    m = grab(b, '8bc1 66c740060100 c740{s:b}{v1:x} c700{v:x} c740{s2:b}{v2:x} c7400c{t:d} c20400')
    arg = True
    if m is None:
        m = grab(b, '8bc1 66c740060100 c740{s:b}{v1:x} c700{v:x} c740{s2:b}{v2:x} c7400c{t:d} c3'); arg = False
    if m is None or m['s'] != m['s2'] or arg != (m['s'] != 8): return None
    p = h12_parts(m, arg)
    if p is None: return None
    cls, body = p
    sig = 'int' if arg else ''
    return f'''// STATUS: MATCH (gen_clusters: H12)
// Havok shape ctor: hkReferencedObject (refcount 1) + a second polymorphic base at +0x{m['s']:x} (its inline ctor's
// vptr store survives), then the type/member store in the body.{' The int argument is unused.' if arg else ''}
{cls}    D({sig});
    virtual ~D();
}};

// FUNCTION: {a}
D::D({sig}) {{ {body} }}
'''


def gen_H35(a):
    b = fbytes(a)
    m = grab(b, '8b44240485c0 74.. 66c740060100 c740{s:b}{v1:x} c700{v:x} c740{s2:b}{v2:x} c7400c{t:d} c3') or \
        grab(b, '8b44240485c0 74.. 66c740060100 c740{s:b}{v1:x} c700{v:x} c740{s2:b}{v2:x} c3')
    if m is None or m['s'] != m['s2']: return None
    if 't' not in m:
        if m['s'] != 8: return None
        cls = HK_SHAPE + 'struct D : hkReferencedObject, hkpShapeContainer {\n'
        body = ''
    else:
        p = h12_parts(m, True)
        if p is None or m['s'] == 8: return None
        cls, body = p
    return f'''// STATUS: MATCH (gen_clusters: H35)
// placement-new factory `if (p) new (p) D();` of a Havok shape (hkReferencedObject refcount 1 + a second
// polymorphic base at +0x{m['s']:x}).
inline void* operator new(unsigned, void* p) {{ return p; }}
{cls}    D() {{ {body} }}
    virtual ~D();
}};

// FUNCTION: {a}
void F_{a}(void* p) {{ if (p) new (p) D(); }}
'''


def gen_H13(a):
    m = grab(fbytes(a), '8b51{f:b} 8b442404 56 8d71{s:b} 3bd6 8910 7415 8b4c240c 8b11 8b08 3911 7409 8b49{n:b} 3bce'
                        '8908 75f1 5e c20800')
    if m is None: return None
    f, s, n = m['f'], m['s'], m['n']
    if n < 4 or n % 4 or f % 4 or s % 4 or f + 4 > s: return None
    node = pad_struct([(0, 4, 'int v;'), (n, 4, 'Node* next;')], '    ')
    cont = pad_struct([(f, 4, 'Node* first;'), (s, n + 4, 'Node sent;')], '    ')
    return f'''// STATUS: MATCH (gen_clusters: H13)
// list find `It it(first); while (it.p != &sent && it.p->v != k) it.p = it.p->next; return it;` (iterator with a user
// copy ctor -> hidden return pointer, updated in place).
struct Node {{
{node}
}};
struct It {{ Node* p; It(Node* n) : p(n) {{}} It(const It& o) : p(o.p) {{}} }};
struct L {{
{cont}
    It Find(const int& k);
}};

// FUNCTION: {a}
It L::Find(const int& k) {{ It it(first); while (it.p != &sent && it.p->v != k) it.p = it.p->next; return it; }}
'''


def gen_H14(a):
    m = grab(fbytes(a), '8b54240c8b420885c0782625ffffff3f568b31c1e0{k:b}508b42048b12c1e0{k2:b}508b442414528b542414508b460852ffd05ec20c00')
    if m is None or m['k'] != m['k2']: return None
    sz = 1 << m['k']
    return f'''// STATUS: MATCH (gen_clusters: H14)
// Havok writer: if the array owns its storage, this->v2(a, b, data, size * {sz}, capacity * {sz}) (virtual on this:
// ecx untouched).
struct Arr {{ void* data; int size; int cap; }};
struct W {{
    virtual void v0(); virtual void v1(); virtual void v2(int a, int b, const void* p, int n, int c);
    void F(int a, int b, const Arr& arr);
}};

// FUNCTION: {a}
void W::F(int a, int b, const Arr& arr)
{{
    if ((arr.cap & 0x80000000) == 0) v2(a, b, arr.data, arr.size * {sz}, (arr.cap & 0x3fffffff) * {sz});
}}
'''


def gen_H15(a):
    if not fixed(fbytes(a), '53568bd98b338b4608578b7b048d4f042bc1c1f80285c07e1103c003c050515057ff15........83c410'
                            '834608fc897b045f5e5bc3'):
        return None
    return f'''// STATUS: MATCH (gen_clusters: H15)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// `p = v->erase(p);` on a VS2005 std::vector<int> (real STL, _SECURE_SCL 0: memmove_s of the tail).
#define _SECURE_SCL 0
#include <vector>
struct It {{ std::vector<int>* v; std::vector<int>::iterator p; void Erase(); }};

// FUNCTION: {a}
void It::Erase() {{ p = v->erase(p); }}
'''


def gen_H16(a):
    b = fbytes(a)
    m = None
    for p in ('68{d:x} 6a{n:b} 6a{s:b} 68{g:x} e8{t:x} c3', '68{d:x} 6a{n:b} 68{s:d} 68{g:x} e8{t:x} c3',
              '68{d:x} 68{n:d} 6a{s:b} 68{g:x} e8{t:x} c3', '68{d:x} 68{n:d} 68{s:d} 68{g:x} e8{t:x} c3'):
        m = grab(b, p)
        if m: break
    if m is None: return None
    t = int(a, 16) + len(b) - 1 + (m['t'] - (1 << 32) if m['t'] & 0x80000000 else m['t'])
    if t != 0x9892c8: return None                     # `eh vector destructor iterator'
    n, s = m['n'], m['s']
    if s % 4 or n < 1: return None
    return f'''// STATUS: MATCH (gen_clusters: H16)
// atexit destructor of a static array of {n} objects of 0x{s:x} bytes with an out-of-line dtor:
// `eh vector destructor iterator'(g_arr, 0x{s:x}, {n}, E::~E).
struct E {{ int d[{s // 4}]; ~E(); }};

// FUNCTION: {a} ??__Fg_arr@@YAXXZ
E g_arr[{n}];
'''


def gen_H17(a):
    m = grab(fbytes(a), '8b41{o:b} 8b51{o2:b} c3')
    if m is None or m['o2'] != m['o'] + 4 or m['o'] % 4: return None
    o = m['o']
    pad = f'char pad[0x{o:x}]; ' if o else ''
    return f'''// STATUS: MATCH (gen_clusters: H17)
// 64-bit member getter (edx:eax): return v (+0x{o:x}).
struct X {{ {pad}unsigned __int64 v; unsigned __int64 Get() const; }};

// FUNCTION: {a}
unsigned __int64 X::Get() const {{ return v; }}
'''


def gen_H44(a):
    if not fixed(fbytes(a), '8b01 8b5104 c3'): return None
    return gen_H17_src(a)


def gen_H17_src(a):
    return f'''// STATUS: MATCH (gen_clusters: H44)
// 64-bit member getter (edx:eax): return v (+0).
struct X {{ unsigned __int64 v; unsigned __int64 Get() const; }};

// FUNCTION: {a}
unsigned __int64 X::Get() const {{ return v; }}
'''


def gen_H19(a):
    if not fixed(fbytes(a), 'd9442404 d9e1 d95c2404 d9442404 c3'): return None
    return f'''// STATUS: MATCH (gen_clusters: H19)
// FLAGS: /O2 /Gy /EHsc
// x87 <math.h> fabsf (no /arch:SSE2): fabs into the arg slot and reload.
#include <math.h>

// FUNCTION: {a}
float F_{a}(float x) {{ return fabsf(x); }}
'''


def gen_H20(a):
    b = fbytes(a)
    if fixed(b, '8bc1 8b4c2404 8d0c49 c1e104 0108 c20400'): sz, tag = 0x30, 'H20'
    elif fixed(b, '8bc1 8b4c2404 8d0c49 03c9 03c9 03c9 0108 c20400'): sz, tag = 0x18, 'H48'
    else: return None
    return f'''// STATUS: MATCH (gen_clusters: {tag})
// iterator `It& operator+=(int n) {{ p += n; return *this; }}`, sizeof(T) = 0x{sz:x}.
struct E {{ int d[{sz // 4}]; }};
struct It {{ E* p; It& operator+=(int n); }};

// FUNCTION: {a}
It& It::operator+=(int n) {{ p += n; return *this; }}
'''


def gen_H48(a):
    src = gen_H20(a)
    return src if src and '(gen_clusters: H48)' in src else None


def gen_H21(a):
    if not fixed(fbytes(a), '8a01 3a442408 8b442404 0f95c1 8808 c20800'): return None
    return f'''// STATUS: MATCH (gen_clusters: H21)
// Havok `hkBool E::Ne(char o) const {{ return v != o; }}` (hkBool has a user ctor -> hidden return pointer).
struct hkBool {{ char m_bool; hkBool() {{}} hkBool(bool b) {{ m_bool = (char)b; }} }};
struct E {{ char v; hkBool Ne(char o) const; }};

// FUNCTION: {a}
hkBool E::Ne(char o) const {{ return v != o; }}
'''


def gen_H22(a):
    b = fbytes(a)
    m = grab(b, '8b442408 8b4c2404 50 51 e8{t:x} 83c408 c2{r:w}')
    if m is None or m['r'] not in (8, 0xc): return None
    extra = ', int' if m['r'] == 0xc else ''
    return f'''// STATUS: MATCH (gen_clusters: H22)
// stdcall -> cdecl forwarder: return G(a, b);{' (third argument unused)' if extra else ''}
int G(int a, int b);

// FUNCTION: {a}
int __stdcall F_{a}(int a, int b{extra}) {{ return G(a, b); }}
'''


def gen_H23(a):
    if not fixed(fbytes(a), '8b442404 8b542408 3bc2 740d 8b4c240c 830101 8b00 3bc2 75f7 c3'): return None
    return f'''// STATUS: MATCH (gen_clusters: H23)
// list _Distance: `for (; f != l; f = f->next) ++n;` (n by reference).
struct Node {{ Node* next; }};

// FUNCTION: {a}
void F_{a}(Node* f, Node* l, int& n) {{ for (; f != l; f = f->next) ++n; }}
'''


def gen_H24(a):
    if not fixed(fbytes(a), 'f30f10442404 8bc1 f30f1100 f30f10442408 f30f114004 c20800'): return None
    return f'''// STATUS: MATCH (gen_clusters: H24)
// two-float ctor `V(float a, float b) : x(a), y(b) {{}}`.
struct V {{ float x, y; V(float a, float b); }};

// FUNCTION: {a}
V::V(float a, float b) : x(a), y(b) {{}}
'''


def gen_H25(a):
    if not fixed(fbytes(a), '8bc1 8b4c2404 8b11 8910 8b4904 8b542408 894804 8b0a 894808 c20800'): return None
    return f'''// STATUS: MATCH (gen_clusters: H25)
// pair ctor `P(const K& k, const int& v) : first(k), second(v)`, K = 8 bytes with a user copy ctor (dword copies).
struct K {{ int a, b; K(const K& o) : a(o.a), b(o.b) {{}} }};
struct P {{ K first; int second; P(const K& k, const int& v); }};

// FUNCTION: {a}
P::P(const K& k, const int& v) : first(k), second(v) {{}}
'''


def gen_H26(a):
    if not fixed(fbytes(a), '8b44240c 8b4c2408 8b542404 6a00 6a00 50 51 52 e8........ 83c414 c3'): return None
    return f'''// STATUS: MATCH (gen_clusters: H26)
// cdecl forwarder adding two null tag arguments: G(a, b, c, 0, 0).
void G(int* a, int* b, int* c, int* d, int* e);

// FUNCTION: {a}
void F_{a}(int* a, int* b, int* c) {{ G(a, b, c, 0, 0); }}
'''


def gen_H27(a):
    if not fixed(fbytes(a), '568b742408 8b4604 50 8d4c240c 51 8b0e e8........ 8b10 895604 5e c20400'): return None
    return f'''// STATUS: MATCH (gen_clusters: H27)
// iterator step `it->n = it->c->Next(it->n).p;` (Next returns a 4-byte struct with a user copy ctor through a hidden
// pointer that lands in the dead argument slot).
struct Node;
struct R {{ Node* p; R() {{}} R(const R& o) : p(o.p) {{}} }};
struct C {{ R Next(Node* n); }};
struct It {{ C* c; Node* n; }};

// FUNCTION: {a}
void __stdcall F_{a}(It* it) {{ it->n = it->c->Next(it->n).p; }}
'''


def gen_H28(a):
    b = fbytes(a)
    if fixed(b, '8b442410 8b4c240c 8b542408 6a00 50 8b44240c 51 52 50 e8........ 83c414 c3'):
        return f'''// STATUS: MATCH (gen_clusters: H28)
// cdecl forwarder adding a null last argument: G(a, b, c, d, 0).
void G(int* a, int* b, int* c, int* d, int* e);

// FUNCTION: {a}
void F_{a}(int* a, int* b, int* c, int* d) {{ G(a, b, c, d, 0); }}
'''
    if fixed(b, '8b442410 8b4c240c 8b542408 6a00 50 8b44240c 51 6a02 52 50 e8........ 83c418 c21000'):
        return f'''// STATUS: MATCH (gen_clusters: H28)
// stdcall -> cdecl forwarder: G(a, b, 2, c, d, 0).
void G(int* a, int* b, int k, int* c, int* d, int* e);

// FUNCTION: {a}
void __stdcall F_{a}(int* a, int* b, int* c, int* d) {{ G(a, b, 2, c, d, 0); }}
'''
    return None


def gen_H29(a):
    if not fixed(fbytes(a), '8b442408 85c0 8b4c2404 7612 8b54240c dd02 83e801 dd19 83c108 85c0 77f2 c3'): return None
    return f'''// STATUS: MATCH (gen_clusters: H29)
// fill_n of doubles `for (; 0 < n; --n, ++q) *q = v;` with the pointer copied to a local first (loads it before the
// count test).
// FUNCTION: {a}
void F_{a}(double* p, unsigned n, const double& v) {{ double* q = p; for (; 0 < n; --n, ++q) *q = v; }}
'''


def gen_H30(a):
    b = fbytes(a)
    if fixed(b, '8b118b4424043b10750d8b49043b4804750533c0c20400b801000000c20400'):
        return f'''// STATUS: MATCH (gen_clusters: H30)
// two-field inequality as int: `if (a == o.a && b == o.b) return 0; return 1;`.
struct P {{ int a, b; int Ne(const P& o) const; }};

// FUNCTION: {a}
int P::Ne(const P& o) const {{ if (a == o.a && b == o.b) return 0; return 1; }}
'''
    if fixed(b, '8b118b4424083b1075138b49043b4804750b8b442404b1018808c208008b44240432c98808c20800'):
        return f'''// STATUS: MATCH (gen_clusters: H30)
// Havok `hkBool operator==(const P& o) const {{ return a == o.a && b == o.b; }}` (hkBool -> hidden return pointer).
struct hkBool {{ char m_bool; hkBool() {{}} hkBool(bool b) {{ m_bool = (char)b; }} }};
struct P {{ int a, b; hkBool operator==(const P& o) const; }};

// FUNCTION: {a}
hkBool P::operator==(const P& o) const {{ return a == o.a && b == o.b; }}
'''
    if not fixed(fbytes(a), '8b118b4424043b1075198b49043b48047511b80100000033d284c00f94c28ac2c20400'
                            '33c033d284c00f94c28ac2c20400'):
        return None
    return f'''// STATUS: MATCH (gen_clusters: H30)
// `bool operator!=(const P& o) const {{ return !(*this == o); }}` with an inline two-field operator==.
struct P {{
    int a, b;
    bool operator==(const P& o) const {{ return a == o.a && b == o.b; }}
    bool operator!=(const P& o) const;
}};

// FUNCTION: {a}
bool P::operator!=(const P& o) const {{ return !(*this == o); }}
'''


def gen_H31(a):
    """mov eax,[esp+4]; push esi; push eax; mov esi,ecx; call Base::Base; [xor eax,eax]; <stores>; mov eax,esi;
    pop esi; ret 4 (C12 with xorps/movss stores)"""
    b = fbytes(a); c = Bytes(b)
    if not c.eat('8b44240456508bf1e8'): return None
    c.dword()
    z = c.eat('33c0')
    stores, _ = parse_stores(c, zero_reg=z)
    if not (c.eat('8bc65ec20400') and c.done()): return None
    parts = ctor_parts(stores, FORM)
    if parts is None: return None
    init, body, pre, post = parts
    decl = class_decls(stores, init, pre, post, 'Obj(int x);')
    if decl is None: return None
    body_s = ('\n    ' + '\n    '.join(body) + '\n') if body else ''
    return f'''// STATUS: MATCH (gen_clusters: H31)
// Derived ctor: base ctor out of line with the same argument, then the vptr and {len(stores) - 1} member store(s)
// (ctor-body stores in ref form keep the order; float zeros through xorps, literals from the exe).
{decl[0]}

// FUNCTION: {a}
Obj::Obj(int x) : {decl[1]}(x)
{{{body_s}}}
'''


def gen_H32(a):
    m = grab(fbytes(a), '8b4104 8b09 8bd0 56 8b7108 c1ea{k:b} 83e0{msk:b} 3bf2 7702 2bd6 8b4904 8b1491 8d04{sib:b} 5ec3')
    if m is None: return None
    k = m['k']
    n = 1 << k
    if m['msk'] != n - 1: return None
    sz = {0x82: 4, 0xc2: 8}.get(m['sib'])
    if sz is None or sz * n != 16: return None
    elem = 'int' if sz == 4 else '__int64'
    return f'''// STATUS: MATCH (gen_clusters: H32)
// VS2005 deque iterator operator* (_DEQUESIZ {n}): block = off / {n}; wrap at the map size; &map[block][off % {n}].
struct Deq {{ int al; {elem}** map; unsigned mapsize; }};
struct It {{ Deq* c; unsigned off; {elem}& operator*() const; }};

// FUNCTION: {a}
{elem}& It::operator*() const
{{
    unsigned b = off / {n}; unsigned o = off & {n - 1};
    if (c->mapsize <= b) b -= c->mapsize;
    return c->map[b][o];
}}
'''


def gen_H59(a):
    if not fixed(fbytes(a), '8b4104 8b09 8b5108 3bd0 7709 8b4904 2bc2 8b0481 c3 8b5104 8b0482 c3'): return None
    return f'''// STATUS: MATCH (gen_clusters: H59)
// VS2005 deque iterator operator* with _DEQUESIZ 1 (elements of 16+ bytes): block = off; wrap at the map size;
// return map[block] (the element pointer).
struct E {{ int d[5]; }};
struct Deq {{ int al; E** map; unsigned mapsize; }};
struct It {{ Deq* c; unsigned off; E& operator*() const; }};

// FUNCTION: {a}
E& It::operator*() const {{ unsigned b = off / 1; unsigned o = off & 0; if (c->mapsize <= b) b -= c->mapsize; return c->map[b][o]; }}
'''


def gen_H33(a):
    m = grab(fbytes(a), '8b41{b:b} 8b542404 3bd0 720f 8b49{n:b} 8d04c8 3bd0 7305 33c0 c20400 b801000000 c20400')
    if m is None or m['b'] % 4 or m['n'] % 4: return None
    lay = pad_struct([(m['n'], 4, 'int n;'), (m['b'], 4, 'E* base;')])
    if lay is None: return None
    return f'''// STATUS: MATCH (gen_clusters: H33)
// Wwise pool `if (p >= base && p < base + n) return 0; return 1;` (8-byte blocks).
struct E {{ int a, b; }};
struct P {{
{lay}
    int F(E* p);
}};

// FUNCTION: {a}
int P::F(E* p) {{ if (p >= base && p < base + n) return 0; return 1; }}
'''


def gen_H36(a):
    m = grab(fbytes(a), '6a{n:b} e8{t:x} 85c0 7507 b80e000780 eb0e 8b4c2404 8908 8b4c2408 8901 33c0 c20800')
    if m is None or m['n'] % 4 or not 0xb40000 <= int(a, 16) < 0xbf0000: return None
    return f'''// STATUS: MATCH (gen_clusters: H36)
// FLAGS: /O1 /Gy
// /O1 `T* p = Alloc(0x{m['n']:x}); if (!p) return E_OUTOFMEMORY; p->v = v; *out = p; return S_OK;` (stdcall Alloc).
void* __stdcall Alloc(unsigned n);
struct T {{ int v; int pad[{m['n'] // 4 - 1}]; }};

// FUNCTION: {a}
long __stdcall F_{a}(int v, T** out)
{{
    T* p = (T*)Alloc(0x{m['n']:x});
    if (!p) return 0x8007000E;
    p->v = v; *out = p; return 0;
}}
'''.replace(' int pad[0];', '')


def gen_H37(a):
    b = fbytes(a)
    m = grab(b, '8a542408 56 8b742408 8b06 8b0481 3850{f:b} 7410 56 8850{f2:b} c680a100000001 e8{t:x} 5ec20800') or \
        grab(b, '8a542408 56 8b742408 8b06 8b0481 3890{f:d} 7413 56 8890{f2:d} c680a100000001 e8{t:x} 5ec20800')
    if m is None or m['f'] != m['f2'] or m['f'] == 0xa1: return None
    if b[16] == 0x90 and m['f'] < 0x80: return None
    lay = pad_struct([(m['f'], 1, 'char f;'), (0xa1, 1, 'char dirty;')])
    if lay is None: return None
    return f'''// STATUS: MATCH (gen_clusters: H37)
// indexed byte setter: o = objs[*idx]; if (o->f(+0x{m['f']:x}) != v) {{ set it, mark dirty (+0xa1), Notify(idx) }}.
struct O {{
{lay}
}};
struct X {{ O* arr[4]; void Notify(const int& i); void Set(const int& i, char v); }};

// FUNCTION: {a}
void X::Set(const int& i, char v) {{ O* o = arr[i]; if (o->f != v) {{ o->f = v; o->dirty = 1; Notify(i); }} }}
'''


def gen_H38(a):
    if not fixed(fbytes(a), '518b44240c83f801c60424007e178b0c248b5424085183c0ff506a0052e8........83c41059c3'): return None
    return f'''// STATUS: MATCH (gen_clusters: H38)
// Havok hkAlgorithm::quickSort(p, n) = quickSort(p, n, less<T>()) inlined: the empty comparator is built (byte 0)
// in its own slot before the n > 1 test, then copied by value into quickSortRecursive(p, 0, n - 1, c).
template <class T> struct less {{ bool operator()(const T& a, const T& b) const {{ return a < b; }} }};
template <class T, class L> void quickSortRecursive(T* p, int lo, int hi, L c);
template <class T, class L> inline void quickSort(T* p, int n, L c) {{ if (n > 1) quickSortRecursive(p, 0, n - 1, c); }}
template <class T> void quickSort(T* p, int n) {{ quickSort(p, n, less<T>()); }}

// FUNCTION: {a} ??$quickSort@H@@YAXPAHH@Z
template void quickSort<int>(int*, int);
'''


def gen_H39(a):
    """2-argument base ctor out of line, xor eax,eax, member stores around the vptr store (E24 with two args)"""
    b = fbytes(a); c = Bytes(b)
    if not c.eat('8b442408568bf18b4c240850518bcee8'): return None
    c.dword()
    if not c.eat('33c0'): return None
    st = e24_stores(c)
    if not st or not (c.eat('8bc65ec20800') and c.done()): return None
    vi = [i for i, x in enumerate(st) if x[0] == 'vptr']
    if len(vi) != 1: return None
    pre, post = st[:vi[0]], st[vi[0] + 1:]
    fields = sorted({(off, k) for k, off, _ in pre + post})
    if len({off for off, _ in fields}) != len(fields): return None
    lo = layout([(k, off, 0) for off, k in fields], 4)
    if lo is None: return None
    pre_s = ' '.join(f'f_{off:x} = {value_src(k, v)};' for k, off, v in pre)
    # ref form keeps `xor eax,eax` above the vptr store only if one store (here the last) is plain
    post_s = '\n'.join(f'    {{ {CTYPE[k]}& q = f_{off:x}; q = {value_src(k, v)}; }}' if i < len(post) - 1 or len(post) == 1
                        else f'    f_{off:x} = {value_src(k, v)};' for i, (k, off, v) in enumerate(post))
    nl = '\n'
    return f'''// STATUS: MATCH (gen_clusters: H39)
// Derived ctor: 2-argument base ctor out of line; stores before the vptr store belong to a novtable middle class (its
// ctor body, asm order), the rest are the derived ctor body (ref form).
struct Base {{
    Base(int x, int y);
    virtual ~Base();
}};
struct __declspec(novtable) Mid : Base {{
{nl.join(lo[0])}
    Mid(int x, int y) : Base(x, y) {{ {pre_s} }}
}};
struct Obj : Mid {{
    Obj(int x, int y);
    virtual ~Obj();
}};

// FUNCTION: {a}
Obj::Obj(int x, int y) : Mid(x, y)
{{
{post_s}
}}
'''


def gen_H40(a):
    if not fixed(fbytes(a), '8b542404 8d442404 50 52 e8........ 85c0 750f 8b442408 8b4c2404 8908 33c0 c20800'
                            'b801000000 c20800'):
        return None
    return f'''// STATUS: MATCH (gen_clusters: H40)
// thiscall `int t; if (G(a, &t) == 0) {{ *out = t; return 0; }} return 1;` (G a member: ecx passes through; t lives in
// the dead argument slot).
struct X {{ int G(int a, int* out); int F(int a, int* out); }};

// FUNCTION: {a}
int X::F(int a, int* out) {{ int t; if (G(a, &t) == 0) {{ *out = t; return 0; }} return 1; }}
'''


def gen_H41(a):
    if not fixed(fbytes(a), '5657 8b7c240c 8bf1 3bf7 741b 8b4604 8b08 50 51 8d442414 50 8bce e8........ 57 8bce'
                            'e8........ 5f 8bc6 5e c20400'):
        return None
    return f'''// STATUS: MATCH (gen_clusters: H41)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// VS2005 std::_Tree::operator= (real <xtree>, _SECURE_SCL 0): if (this != &r) {{ erase(begin(), end()); _Copy(r); }}.
#define _SECURE_SCL 0
#include <set>
typedef std::set<int>::_Mybase T;
typedef T& (T::*PF)(const T&);

// FUNCTION: {a}
PF Use() {{ return &T::operator=; }}
'''


def gen_H43(a):
    m = grab(fbytes(a), 'a1{tls:x} 50 ff15{imp:x} 6a{c:b} 6a{n:b} 8bc8 e8{t:x} 8b4c2410 8b54240c 51 8b4c240c 52'
                        '8b54240c 51 52 8bc8 66c74004{n2:w} e8{t2:x} c3')
    if m is None or m['n'] != m['n2'] or m['n'] < 8 or m['n'] % 4 or m['n'] >= 0x80: return None
    return f'''// STATUS: MATCH (gen_clusters: H43)
// Havok factory `return new D(a, b, c, d);`: class operator new = hkThreadMemory::allocateChunk(0x{m['n']:x}, 0x{m['c']:x}) +
// m_memSizeAndFlags (inline, no null test), ctor throw() (no EH frame).
{HK_TLS}
struct hkReferencedObject {{
    void* vfptr;
    unsigned short m_memSizeAndFlags;                  // +0x04
    short m_referenceCount;                            // +0x06
    void* operator new(unsigned int nbytes)
    {{
        hkReferencedObject* b = static_cast<hkReferencedObject*>(hkThreadMemory::getInstance().allocateChunk(nbytes, 0x{m['c']:x}));
        b->m_memSizeAndFlags = static_cast<unsigned short>(nbytes);
        return b;
    }}
}};
struct D : hkReferencedObject {{ int x[{(m['n'] - 8) // 4}]; D(int a, int b, int c, int d) throw(); }};

// FUNCTION: {a}
D* F_{a}(int a, int b, int c, int d) {{ return new D(a, b, c, d); }}
'''.replace(' int x[0];', '')


def gen_H46(a):
    m = grab(fbytes(a), '8bc1 8b4c2404 c700{vt:x} 894804 c20400')
    if m is None: return None
    return f'''// STATUS: MATCH (gen_clusters: H46)
{lib_flags(a) if lib_flags(a) and int(a, 16) & 1 else ''}// polymorphic ctor `X(int a) : v(a) {{}}` (vptr, then the member).
struct X {{ virtual void f(); int v; X(int a); }};

// FUNCTION: {a}
X::X(int a) : v(a) {{}}
'''


def gen_H47(a):
    m = grab(fbytes(a), '56 6a{n:b} 8bf1 6a00 56 e8{t:x} 83c40c 8bc6 5ec3') or \
        grab(fbytes(a), '56 68{n:d} 8bf1 6a00 56 e8{t:x} 83c40c 8bc6 5ec3')
    if m is None or m['n'] % 4: return None
    return f'''// STATUS: MATCH (gen_clusters: H47)
{lib_flags(a) if lib_flags(a) and int(a, 16) & 1 else ''}// `X* Clear() {{ memset(this, 0, 0x{m['n']:x}); return this; }}` (CRT memset call, not the intrinsic).
extern "C" void* __cdecl memset(void*, int, unsigned int);
struct X {{ int d[{m['n'] // 4}]; X* Clear(); }};

// FUNCTION: {a}
X* X::Clear() {{ memset(this, 0, 0x{m['n']:x}); return this; }}
'''


def gen_H49(a):
    if not fixed(fbytes(a), '8b442408 8b542404 6a01 50 52 e8........ c20800'): return None
    return f'''// STATUS: MATCH (gen_clusters: H49)
// thiscall forwarder, ecx passes through (args via eax/edx): return G(a, b, 1) (G a member).
struct X {{ int G(int a, int b, int c); int F(int a, int b); }};

// FUNCTION: {a}
int X::F(int a, int b) {{ return G(a, b, 1); }}
'''


def gen_H50(a):
    m = grab(fbytes(a), '8b442404 8b4804 8b11 8b4424{k:b} 8b52{o:b} 50 ffd2 c3')
    if m is None or m['o'] % 4 or m['k'] not in (8, 0xc, 0x10): return None
    n, k = m['o'] // 4, m['k'] // 4
    params = ', '.join(['P* p'] + [f'int a{i}' for i in range(2, k + 1)])
    return f'''// STATUS: MATCH (gen_clusters: H50)
// cdecl callback: p->m->v{n}(a{k}) (thiscall virtual, slot {n}; the other arguments are unused).
struct I {{ {' '.join(f'virtual void v{i}();' for i in range(n))} virtual void v{n}(int a); }};
struct P {{ int f0; I* m; }};

// FUNCTION: {a}
void F_{a}({params}) {{ p->m->v{n}(a{k}); }}
'''


def gen_H51(a):
    if not fixed(fbytes(a), '8b442408 8b542404 50 8b01 52 50 e8........ c20800'): return None
    return f'''// STATUS: MATCH (gen_clusters: H51)
// thiscall -> stdcall forwarder with the handle member: return G(h, a, b).
int __stdcall G(int h, int a, int b);
struct X {{ int h; int F(int a, int b); }};

// FUNCTION: {a}
int X::F(int a, int b) {{ return G(h, a, b); }}
'''


def gen_H52(a):
    if not fixed(fbytes(a), '8b442408 56 8b742408 50 56 e8........ 8bc6 5e c20800'): return None
    return f'''// STATUS: MATCH (gen_clusters: H52)
// stdcall `G(p, a); return p;` (stdcall G).
void __stdcall G(void* p, int a);

// FUNCTION: {a}
void* __stdcall F_{a}(void* p, int a) {{ G(p, a); return p; }}
'''


def gen_H53(a):
    b = fbytes(a)
    m = grab(b, 'c701{vt:x} c705{g:x}00000000 83c1{n:b} e9{t:x}') or \
        grab(b, 'c701{vt:x} c705{g:x}00000000 81c1{n:d} e9{t:x}')
    if m is None or m['n'] % 4 or m['n'] < 8 or (b[16] == 0x81 and m['n'] < 0x80): return None
    return f'''// STATUS: MATCH (gen_clusters: H53)
// singleton dtor `~D() {{ s_inst = 0; }}`: vptr store, then the member at +0x{m['n']:x} (out-of-line dtor) as a tail jump.
struct M {{ ~M(); }};
struct D {{ virtual ~D(); int pad[{m['n'] // 4 - 1}]; M m; static D* s_inst; }};

// FUNCTION: {a} ??1D@@UAE@XZ
D::~D() {{ s_inst = 0; }}
'''.replace(' int pad[0];', '')


def gen_H54(a):
    if not fixed(fbytes(a), '8b442408 8b09 8d148500000000 8b442404 2bca 8908 c20800'): return None
    return f'''// STATUS: MATCH (gen_clusters: H54)
// iterator `It operator-(int n) const {{ return It(p - n); }}` (user copy ctor -> hidden return pointer).
struct It {{ int* p; It(int* q) : p(q) {{}} It(const It& o) : p(o.p) {{}} It operator-(int n) const; }};

// FUNCTION: {a}
It It::operator-(int n) const {{ return It(p - n); }}
'''


def gen_H56(a):
    b = fbytes(a)
    if fixed(b, '8b442404 8b4c2408 8b54240c 8908 8b4c2410 895004 8b542414 894808 89500c c3'): n = 4
    elif fixed(b, '8b442404 8b4c2408 8b54240c 8908 8b4c2410 895004 894808 c3'): n = 3
    else: return None
    f = 'abcd'[:n]
    return f'''// STATUS: MATCH (gen_clusters: H56)
// cdecl field fill: {' '.join(f'p->{c} = {c};' for c in f)}
struct T {{ int {', '.join(f)}; }};

// FUNCTION: {a}
void F_{a}(T* p, {', '.join(f'int {c}' for c in f)}) {{ {' '.join(f'p->{c} = {c};' for c in f)} }}
'''


def gen_H57(a):
    if not fixed(fbytes(a), 'f644240401 56 8bf1 7409 56 e8........ 83c404 8bc6 5e c20400'): return None
    return f'''// STATUS: MATCH (gen_clusters: H57)
// scalar-deleting-dtor body of a class with a trivial dtor: if (flags & 1) Free(this); return this; (cdecl Free;
// written as a plain member).
void Free(void* p);
struct X {{ X* Delete(unsigned int flags); }};

// FUNCTION: {a}
X* X::Delete(unsigned int flags) {{ if (flags & 1) Free(this); return this; }}
'''


def gen_H60(a):
    if not fixed(fbytes(a), 'f644240401 56 8bf1 740c a1........ 50 56 e8........ 8bc6 5e c20400'): return None
    return f'''// STATUS: MATCH (gen_clusters: H60)
// scalar-deleting-dtor body of a class with a trivial dtor: if (flags & 1) Mem_FreeOrRelease(this, g_heap);
// return this; (written as a plain member).
void __stdcall Mem_FreeOrRelease(void* p, void* h);
extern void* g_heap;
struct X {{ X* Delete(unsigned int flags); }};

// FUNCTION: {a}
X* X::Delete(unsigned int flags) {{ if (flags & 1) Mem_FreeOrRelease(this, g_heap); return this; }}
'''


GENS_H = {f'H{i:02d}': globals().get(f'gen_H{i:02d}', gen_none) for i in range(1, 61)}
GENS.update(GENS_H)


# ---------------------------------------------------------------------------------------------------------------
# Round 7 (I01-I80, matched/scratch/clusters_top7.tsv)
HK_TLS_VA, TLS_IMP = 0x195b754, 'TlsGetValue'


def hk_tls_ok(m):
    return m['tls'] == HK_TLS_VA and iat_name(m['imp']) == TLS_IMP


def gen_I01(a):
    b = fbytes(a)
    m = grab(b, '8b442404 56 50 8bf1 e8{t:x} c706{vt:x} c646{o:b}{v:b} 8bc6 5e c20400')
    if m is not None and m['o'] >= 0x80: return None
    if m is None:
        m = grab(b, '8b442404 56 50 8bf1 e8{t:x} c706{vt:x} c686{o:d}{v:b} 8bc6 5e c20400')
        if m is None or m['o'] < 0x80: return None
    if m['o'] < 4: return None
    pad = f'char pad[0x{m["o"] - 4:x}]; ' if m['o'] > 4 else ''
    return f'''// STATUS: MATCH (gen_clusters: I01)
// derived ctor `D(int a) : B(a) {{ f = {value_src('byte', m['v'])}; }}`: base ctor out of line, then the vptr and one byte member.
struct B {{ virtual ~B(); B(int a); }};
struct D : B {{ {pad}char f; D(int a); virtual ~D(); }};

// FUNCTION: {a}
D::D(int a) : B(a) {{ f = {value_src('byte', m['v'])}; }}
'''


def gen_I02(a):
    m = grab(fbytes(a), '8b5108 8b442404 81e2ffffff3f 3bd0 7d0c 6a{s:b} 50 51 e8{t:x} 83c40c c20400')
    if m is None or m['s'] == 0 or m['s'] >= 0x80: return None
    return f'''// STATUS: MATCH (gen_clusters: I02)
// hkArray<T>::reserveExactly(n) for a 0x{m['s']:x}-byte T: `if (capacity < n) hkArrayUtil::_reserve(this, n, sizeof(T));`.
struct hkArrayUtil {{ static void __cdecl _reserve(void* array, int reqElem, int sizeElem); }};
{elem_decl(m['s'])}
struct hkArray {{ Elem* m_data; int m_size; int m_capacityAndFlags; void reserveExactly(int n); }};

// FUNCTION: {a}
void hkArray::reserveExactly(int n) {{ if ((m_capacityAndFlags & 0x3fffffff) < n) hkArrayUtil::_reserve(this, n, sizeof(Elem)); }}
'''


HK_TLS_CHUNK = '''extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {
    void* allocateChunk(int nbytes, int cls);
    void deallocateChunk(void* p, int nbytes, int cls);
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};'''


def hk_alloc_src(a, cid, sz):
    return f'''// STATUS: MATCH (gen_clusters: {cid})
// hkAllocateChunk<T>(n, cls) for a 0x{sz:x}-byte T: hkThreadMemory::getInstance().allocateChunk(n * sizeof(T), cls).
{HK_TLS_CHUNK}
{elem_decl(sz)}

// FUNCTION: {a}
Elem* AllocChunk_{a}(int n, int cls) {{ return (Elem*)hkThreadMemory::getInstance().allocateChunk(n * sizeof(Elem), cls); }}
'''


def hk_dealloc_src(a, cid, sz):
    mang = f'?DeallocChunk_{a}@@YAXPAUElem@@HH@Z'
    return f'''// STATUS: MATCH (gen_clusters: {cid})
// hkDeallocateChunk<T>(p, n, cls) for a 0x{sz:x}-byte T (the hkThreadMemory reference is a local, else cl loads the
// args before the TLS call).
{HK_TLS_CHUNK}
{elem_decl(sz)}

// FUNCTION: {a} {mang}
void DeallocChunk_{a}(Elem* p, int n, int cls) {{ hkThreadMemory& m = hkThreadMemory::getInstance(); m.deallocateChunk(p, n * sizeof(Elem), cls); }}
'''


def gen_I03(a):
    m = grab(fbytes(a), 'a1{tls:x} 50 ff15{imp:x} 8b4c2408 8b542404 51 c1e2{k:b} 52 8bc8 e8{t:x} c3')
    if m is None or not hk_tls_ok(m) or not 3 <= m['k'] <= 12: return None
    return hk_alloc_src(a, 'I03', 1 << m['k'])


def gen_I09(a):
    m = grab(fbytes(a), 'a1{tls:x} 50 ff15{imp:x} 8b4c2408 8b542404 51 8d0c9500000000 51 8bc8 e8{t:x} c3')
    if m is None or not hk_tls_ok(m): return None
    return hk_alloc_src(a, 'I09', 4)


def gen_I07(a):
    b = fbytes(a)
    m = grab(b, 'a1{tls:x} 50 ff15{imp:x} 8b4c240c 8b542408 51 8b4c2408 52 51 8bc8 e8{t:x} c3')
    if m is not None: sz = 1
    else:
        m = grab(b, 'a1{tls:x} 50 ff15{imp:x} 8b4c240c 8b542408 51 8b4c2408 c1e2{k:b} 52 51 8bc8 e8{t:x} c3')
        if m is None or not 3 <= m['k'] <= 12: return None
        sz = 1 << m['k']
    if not hk_tls_ok(m): return None
    return hk_dealloc_src(a, 'I07', sz)


def gen_I15(a):
    m = grab(fbytes(a), 'a1{tls:x} 50 ff15{imp:x} 8b4c240c 8b542408 51 8d0c9500000000 8b542408 51 52 8bc8 e8{t:x} c3')
    if m is None or not hk_tls_ok(m): return None
    return hk_dealloc_src(a, 'I15', 4)


def gen_I04(a):
    if not fixed(fbytes(a), '8b5104 8b442404 3bc2 7e09 89442404 e9........ 7d09 89442404 e9........ c20400'): return None
    return f'''// STATUS: MATCH (gen_clusters: I04)
// `if (a > v) G1(a); else if (a < v) G2(a);` - both thiscall tail calls (cl rewrites the arg slot before the jmp).
struct X {{ int f0; int v; void G1(int a); void G2(int a); void F(int a); }};

// FUNCTION: {a}
void X::F(int a) {{ if (a > v) G1(a); else if (a < v) G2(a); }}
'''


def gen_I05(a):
    if not fixed(fbytes(a), '8b442404568bf18b08890e8b500483c008508d4e08895604e8........8bc65ec20400'): return None
    return f'''// STATUS: MATCH (gen_clusters: I05)
// user copy ctor `X(const X& o) : a(o.a), b(o.b), m(o.m) {{}}` with an out-of-line copy ctor for the member at +8.
struct M {{ int x; M(const M& o); }};
struct X {{ int a; int b; M m; X(const X& o); }};

// FUNCTION: {a}
X::X(const X& o) : a(o.a), b(o.b), m(o.m) {{}}
'''


def gen_I08(a):
    if not fixed(fbytes(a), '8b4424048b510883c0013bc27f148b098d0c81833900750a83c00183c1043bc27ef1c20400'): return None
    return f'''// STATUS: MATCH (gen_clusters: I08)
// Havok: next non-null slot after i: `for (++i; i <= m_last; ++i) if (m_data[i]) break; return i;`.
struct A {{ int* m_data; int m_size; int m_last; int Next(int i); }};

// FUNCTION: {a}
int A::Next(int i) {{ for (++i; i <= m_last; ++i) if (m_data[i] != 0) break; return i; }}
'''


def gen_I10(a):
    b = fbytes(a)
    head = '8b442404d94004d84904d900d809dec1d94008d84908dec1'
    if fixed(b, head + 'd8410cd95c2404d9442404c20400'):
        expr, what = 'x * p.x + y * p.y + z * p.z + w', 'plane distance n.p + d'
    elif fixed(b, head + 'd9400cd8490cdec1d95c2404d9442404c20400'):
        expr, what = 'x * p.x + y * p.y + z * p.z + w * p.w', '4-component dot product'
    else: return None
    return f'''// STATUS: MATCH (gen_clusters: I10)
// FLAGS: /O2 /Gy /EHsc
// x87 {what} (no /arch:SSE2: the result is rounded through a float slot).
struct V {{ float x, y, z, w; float Dot(const V& p) const; }};

// FUNCTION: {a}
float V::Dot(const V& p) const {{ return {expr}; }}
'''


def gen_I11(a):
    b = fbytes(a)
    pre = '518b0185c0568b74240cc7442404000000008906740a83c0fc50ff15{imp:x}8bc65e59'
    m = grab(b, pre + 'c20400')
    arg, mang = '', 'XZ'
    if m is None:
        m = grab(b, pre + 'c20800'); arg, mang = 'int', 'H@Z'
    if m is None or iat_name(m['imp']) != 'InterlockedIncrement': return None
    return f'''// STATUS: MATCH (gen_clusters: I11)
// `WS Get({arg}) const {{ return s; }}`: refcounted string returned by value (copy = pointer + InterlockedIncrement(s-4));
// WS has an out-of-line dtor, which gives the zeroed EH flag slot (push ecx).
{WS_INC.replace('WS(const WS& o)', '~WS(); WS(const WS& o)')}
struct X {{ WS s; WS Get({arg}) const; }};

// FUNCTION: {a} ?Get@X@@QBE?AUWS@@{mang}
WS X::Get({arg}) const {{ return s; }}
'''


def gen_I12(a):
    b = fbytes(a)
    m = grab(b, '56 8b35{g:x} 57 8b790c 81c6{o:d} 56 ff15{e:x} 57 8d4e18 e8{t:x} 56 ff15{l:x} 5f5e c3')
    if m is not None and m['o'] < 0x80: return None
    if m is None:
        m = grab(b, '56 8b35{g:x} 57 8b790c 83c6{o:b} 56 ff15{e:x} 57 8d4e18 e8{t:x} 56 ff15{l:x} 5f5e c3')
        if m is None or m['o'] >= 0x80 or m['o'] == 0: return None
    if iat_name(m['e']) != 'EnterCriticalSection' or iat_name(m['l']) != 'LeaveCriticalSection': return None
    return f'''// STATUS: MATCH (gen_clusters: I12)
// Wwise: lock the manager's section at g_mgr+0x{m['o']:x}, call a member of the object after it with m_c, unlock;
// m_c is read into a local before the lock (cl keeps it in edi).
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
struct L {{ void Do(int k); }};
struct Lk {{ int cs[6]; L l; }};
struct G {{ char pad[0x{m['o']:x}]; Lk lk; }};
extern G* g_{m['g']:x};
struct X {{ int a, b, c, k; void F(); }};

// FUNCTION: {a}
void X::F() {{ Lk* p = &g_{m['g']:x}->lk; int kk = k; EnterCriticalSection(p->cs); p->l.Do(kk); LeaveCriticalSection(p->cs); }}
'''


def gen_I14(a):
    if not fixed(fbytes(a), '8b442408568bf18b4c2408508d54240cc746040000000052890ee8........8b008946048bc65ec20800'):
        return None
    return f'''// STATUS: MATCH (gen_clusters: I14)
// ctor `{{ v = 0 (ref form, stored first); o = q; v = q->Find(k).p; }}` - Find returns a 4-byte iterator with a user
// copy ctor through the hidden pointer (the temp lands in the dead argument slot).
struct It {{ int p; It(const It& o) : p(o.p) {{}} It() {{}} }};
struct O {{ It Find(int k); }};
struct X {{ O* o; int v; X(O* o, int k); }};

// FUNCTION: {a}
X::X(O* q, int k) {{ {{ int& r = v; r = 0; }} o = q; v = q->Find(k).p; }}
'''


def gen_I16(a):
    if not fixed(fbytes(a), '8b44240c568b74240c3bf0578bf974118b4f08565150e8........83c40c8947088b44240c5f89305ec20c00'):
        return None
    return f'''// STATUS: MATCH (gen_clusters: I16)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// VS2005 std::vector<T>::erase(first, last) (real STL, _SECURE_SCL 0): the element has a user operator= so
// unchecked_copy stays out of line (3 args) and the trivial destroy vanishes.
#define _SECURE_SCL 0
#include <vector>
struct E {{ int a, b; double d; E& operator=(const E& o) {{ a = o.a; b = o.b; d = o.d; return *this; }} }};
typedef std::vector<E> V;

// FUNCTION: {a} ?erase@?$vector@UE@@V?$allocator@UE@@@std@@@std@@QAE?AV?$_Vector_iterator@UE@@V?$allocator@UE@@@std@@@2@V32@0@Z
template V::iterator V::erase(V::iterator, V::iterator);
'''


def gen_I17(a):
    if not fixed(fbytes(a), '8b5424048b4c24083bd18b44240c741df30f7e41f083e91083e8103bca660fd600f30f7e4108660fd6400875e3c3'):
        return None
    return f'''// STATUS: MATCH (gen_clusters: I17)
// copy_backward of a 16-byte struct of two doubles (implicit copy = two movq pairs).
struct T {{ double a, b; }};

// FUNCTION: {a}
T* CopyBack_{a}(T* first, T* last, T* dest) {{ while (first != last) *--dest = *--last; return dest; }}
'''


def gen_I18(a):
    if not fixed(fbytes(a), '8b411085c0742a83410c018b510c578b790803ff03ff3bfa5f7707c7410c0000000083c0ff8941107507'
                            'c7410c00000000c3'):
        return None
    return f'''// STATUS: MATCH (gen_clusters: I18)
// `if (c) {{ i++; if (n * 4 <= i) i = 0; if (--c == 0) i = 0; }}` (unsigned compare; cl writes n*4 as add+add).
struct X {{ int a, b; unsigned n; unsigned i; int c; void F(); }};

// FUNCTION: {a}
void X::F() {{ if (c) {{ i++; if (n * 4 <= i) i = 0; if (--c == 0) i = 0; }} }}
'''


def gen_I19(a):
    b = fbytes(a)
    pre = 'a1{tls:x} 50 ff15{imp:x} 6a{c:b} 6a{n:b} 8bc8 e8{t:x} 8b4c2410 66c74004{n2:w} 66c740060100 894808'
    m = grab(b, pre + '66c7400cffff c700{vt:x} c3')
    late = False
    if m is None:
        m = grab(b, pre + 'c700{vt:x} 66c7400cffff c3'); late = True
    if m is None or not hk_tls_ok(m) or m['n'] != m['n2'] or m['n'] != 0x10: return None
    a_init, d_body = ('{}', '{ m_s = -1; }') if late else ('{ m_s = -1; }', '{}')
    return f'''// STATUS: MATCH (gen_clusters: I19)
// Havok collision-agent factory `create(bodyA, bodyB, input, mgr) {{ return new D(mgr); }}`: class operator new =
// allocateChunk(0x10, 0x{m['c']:x}) + m_memSizeAndFlags, refcount 1, m_mgr, m_s = -1 set in the {'derived' if late else 'base'} ctor.
{HK_TLS_CHUNK}
struct hkBaseObject {{ virtual ~hkBaseObject() {{}} }};
struct hkReferencedObject : hkBaseObject {{
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    hkReferencedObject() : m_referenceCount(1) {{}}
    void* operator new(unsigned int nbytes)
    {{
        hkReferencedObject* b = static_cast<hkReferencedObject*>(hkThreadMemory::getInstance().allocateChunk(nbytes, 0x{m['c']:x}));
        b->m_memSizeAndFlags = static_cast<unsigned short>(nbytes);
        return b;
    }}
}};
struct A : hkReferencedObject {{ void* m_mgr; short m_s; A(void* m) : m_mgr(m) {a_init} }};
struct D : A {{ D(void* m) : A(m) {d_body} virtual ~D(); }};

// FUNCTION: {a}
A* Create_{a}(const void* a, const void* b, const void* c, void* mgr) {{ return new D(mgr); }}
'''


def gen_I20(a):
    b = fbytes(a)
    pre = '8bc18b4c240489480433d2895008b90000008089480c89501089481488501cc74018{v2:x}89485c895060894864'
    tail, m = None, None
    for t, kind in (('c700{vt:x} c64068{v:b} c20400', 'byte'), ('c64068{v:b} c700{vt:x} c20400', 'mid'),
                    ('c700{vt:x} c74068{v:d} c20400', 'dword'), ('c700{vt:x} c20400', 'none')):
        m = grab(b, pre + t)
        if m is not None: tail = kind; break
    if m is None: return None
    v = m.get('v', 0)
    mid_decl, mid_init, d_decl, d_body = '', '', '', '{}'
    if tail == 'mid': mid_decl, mid_init = ' char c68;', f', c68({value_src("byte", v)})'
    elif tail == 'byte': d_decl, d_body = ' char c68;', f'{{ c68 = {value_src("byte", v)}; }}'
    elif tail == 'dword': d_decl, d_body = ' int c68;', f'{{ c68 = {value_src("dword", v)}; }}'
    return f'''// STATUS: MATCH (gen_clusters: I20)
// derived ctor over a __declspec(novtable) middle class: {{0, 0x80000000}} pair members with inline ctors, an
// embedded polymorphic member at +0x18 whose byte is set in its own novtable base, then the vptr store.
struct R {{ int a; int b; R() : a(0), b(0x80000000) {{}} }};
struct __declspec(novtable) SB {{ virtual void g(); char b; SB() {{ b = 0; }} }};
struct S : SB {{ S() {{}} virtual void g(); }};
struct __declspec(novtable) M {{
    virtual void f();
    int a4; R r8; R r10; S s; char pad[0x5c - 0x20]; int a5c; R r60;{mid_decl}
    M(int x) : a4(x), a5c(0x80000000){mid_init} {{}}
}};
struct D : M {{{d_decl} D(int x); }};

// FUNCTION: {a}
D::D(int x) : M(x) {d_body}
'''


HK_STACK = '''extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void* onStackOverflow(int nbytes);
    char pad[0x1c];
    char* m_cur;                                       // +0x20
    char pad2[8];
    char* m_end;                                       // +0x2c
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
    void* allocateStack(int nbytes) {
        nbytes = (nbytes + 16) & ~15;
        char* cur = m_cur;
        char* next = cur + nbytes;
        if (next <= m_end) { m_cur = next; return cur; }
        return onStackOverflow(nbytes);
    }
};'''
STACK_TAIL = '83e2f08d34103b712c77058971205ec38b01528b5014ffd25ec3'


def hk_stack_src(a, cid, sz):
    return f'''// STATUS: MATCH (gen_clusters: {cid})
// hkThreadMemory stack allocation of n 0x{sz:x}-byte elements (E15 with other element sizes).
{HK_STACK}
{elem_decl(sz)}

// FUNCTION: {a}
Elem* AllocStack_{a}(int n) {{ return (Elem*)hkThreadMemory::getInstance().allocateStack(n * sizeof(Elem)); }}
'''


def gen_I21(a):
    b = fbytes(a)
    pre = 'a1{tls:x} 56 50 ff15{imp:x} 8bc8 8b442408 8d1440 8b4120 '
    m = grab(b, pre + 'c1e2{k:b} 83c210 ' + STACK_TAIL)
    if m is not None:
        if not 2 <= m['k'] <= 10: return None
        sz = 3 << m['k']
    else:
        m = grab(b, pre + '8d149510000000 ' + STACK_TAIL); sz = 12
    if m is None or not hk_tls_ok(m): return None
    return hk_stack_src(a, 'I21', sz)


def gen_I67(a):
    m = grab(fbytes(a), 'a1{tls:x} 56 50 ff15{imp:x} 8b542408 8bc8 8b4120 83c210 ' + STACK_TAIL)
    if m is None or not hk_tls_ok(m): return None
    return hk_stack_src(a, 'I67', 1)


def gen_I70(a):
    m = grab(fbytes(a), 'a1{tls:x} 56 50 ff15{imp:x} 8b542408 c1e2{k:b} 8bc8 8b4120 83c210 ' + STACK_TAIL)
    if m is None or not hk_tls_ok(m) or not 3 <= m['k'] <= 12: return None
    return hk_stack_src(a, 'I70', 1 << m['k'])


def gen_I22(a):
    m = grab(fbytes(a), 'a1{h:x} a3{n4:x} c705{h2:x}{n:x} c3')
    if m is None or m['h'] != m['h2'] or m['n4'] != m['n'] + 4: return None
    return f'''// STATUS: MATCH (gen_clusters: I22)
// StaticInit: link a static node into a global list: `g_node.next = g_head; g_head = &g_node;`.
struct N {{ int a; N* next; }};
extern N* g_head_{m['h']:x};
extern N g_node_{m['n']:x};

// FUNCTION: {a}
void StaticInit_{a}() {{ g_node_{m['n']:x}.next = g_head_{m['h']:x}; g_head_{m['h']:x} = &g_node_{m['n']:x}; }}
'''


def gen_I23(a):
    m = grab(fbytes(a), '8b442404 8a8408{o:d} c20400')
    if m is None or m['o'] < 0x80 or m['o'] > 0x100000: return None
    return f'''// STATUS: MATCH (gen_clusters: I23)
// `char Get(int i) {{ return a[i]; }}` (char array at +0x{m['o']:x}).
struct X {{ char pad[0x{m['o']:x}]; char a[16]; char Get(int i); }};

// FUNCTION: {a}
char X::Get(int i) {{ return a[i]; }}
'''


def gen_I24(a):
    b = fbytes(a)
    if fixed(b, '8b4424088b5424048d04828d0481c20800'): cid, dims, idx = 'I24', '[4][4]', '[b][a]'
    elif fixed(b, '8b4424048b5424088d144203d08d0491c20800'): cid, dims, idx = 'I26', '[4][3]', '[a][b]'
    elif fixed(b, '8b4424088b5424048d04908d0481c20800'): cid, dims, idx = 'I76', '[4][4]', '[a][b]'
    else: return None
    return f'''// STATUS: MATCH (gen_clusters: {cid})
// `int* Get(int a, int b) {{ return &m{idx}; }}` on an int{dims} member at +0.
struct X {{ int m{dims}; int* Get(int a, int b); }};

// FUNCTION: {a}
int* X::Get(int a, int b) {{ return &m{idx}; }}
'''


def gen_I26(a): return gen_I24(a) if fixed(fbytes(a), '8b4424048b5424088d144203d08d0491c20800') else None
def gen_I76(a): return gen_I24(a) if fixed(fbytes(a), '8b4424088b5424048d04908d0481c20800') else None


def gen_I25(a):
    m = grab(fbytes(a), 'c701{v1:x} c741{o:b}{v2:x} e9{t:x}')
    if m is None or m['o'] < 4 or m['o'] % 4 or m['o'] >= 0x80: return None
    pad = f' char pad[0x{m["o"] - 4:x}];' if m['o'] > 4 else ''
    return f'''// STATUS: MATCH (gen_clusters: I25)
// dtor of `D : B1, B2` (B2 polymorphic at +0x{m['o']:x} with an implicit dtor): both vptr stores, then the tail jmp
// into B1's out-of-line dtor.
struct B1 {{ virtual ~B1();{pad} }};
struct B2 {{ virtual void f(); }};
struct D : B1, B2 {{ virtual ~D(); }};

// FUNCTION: {a}
D::~D() {{}}
'''


def gen_I27(a):
    b = fbytes(a)
    m = None
    for p in ('68{d:x} 6a{n:b} 6a{s:b}', '68{d:x} 6a{n:b} 68{s:d}', '68{d:x} 68{n:d} 6a{s:b}', '68{d:x} 68{n:d} 68{s:d}'):
        m = grab(b, p + ' 83c1{o:b} 51 e8{t:x} c3')
        if m: break
    if m is None: return None
    tgt = int(a, 16) + len(b) - 1 + m['t'] & 0xffffffff
    if tgt != 0x9892c8 or m['o'] >= 0x80 or m['o'] % 4 or m['s'] % 4 or m['n'] < 1: return None
    pad = f'char pad[0x{m["o"]:x}]; '
    return f'''// STATUS: MATCH (gen_clusters: I27)
// dtor of a class whose member array `E arr[{m['n']}]` (E 0x{m['s']:x} bytes, out-of-line ~E) sits at +0x{m['o']:x}:
// `eh vector destructor iterator'(arr, size, n, ~E) (0x9892c8).
struct E {{ char d[0x{m['s']:x}]; ~E(); }};
struct X {{ {pad}E arr[{m['n']}]; ~X(); }};

// FUNCTION: {a}
X::~X() {{}}
'''


def gen_I28(a):
    if not fixed(fbytes(a), '56ff7424088bf156e8........8bc65ec20400') or not lib_flags(a): return None
    return f'''// STATUS: MATCH (gen_clusters: I28)
{lib_flags(a)}// /O1 `X* X::F(int a) {{ G(this, a); return this; }}` (stdcall G).
void __stdcall G(void* p, int a);
struct X {{ X* F(int a); }};

// FUNCTION: {a}
X* X::F(int a) {{ G(this, a); return this; }}
'''


def gen_I29(a):
    b = fbytes(a)
    m = None
    for p, sig, big in (('8b442408 8b08 034c240c 8b442404 81e1{k:d} 8908 c3', 'const It& a, int n', True),
                        ('8b442408 8b08 034c240c 8b442404 83e1{k:b} 8908 c3', 'const It& a, int n', False),
                        ('8b44240c 8b08 034c2408 8b442404 81e1{k:d} 8908 c3', 'int n, const It& a', True),
                        ('8b44240c 8b08 034c2408 8b442404 83e1{k:b} 8908 c3', 'int n, const It& a', False)):
        m = grab(b, p)
        if m is not None:
            if (m['k'] >= 0x80) != big: return None
            break
    if m is None or m['k'] & (m['k'] + 1): return None
    return f'''// STATUS: MATCH (gen_clusters: I29)
// wrapping index iterator `It Add({sig}) {{ return It((a.v + n) & 0x{m['k']:x}); }}` (user ctor -> hidden pointer).
struct It {{ unsigned v; It(unsigned x) : v(x) {{}} }};

// FUNCTION: {a}
It Add_{a}({sig}) {{ return It((a.v + n) & 0x{m['k']:x}); }}
'''


def gen_I30(a):
    if not fixed(fbytes(a), '8b4424088b098d04408d14818b4424048910c20800'): return None
    return f'''// STATUS: MATCH (gen_clusters: I30)
// `It V::At(int i) {{ return It(first + i); }}` for 12-byte elements (4-byte iterator, user copy ctor, hidden pointer).
struct E {{ int a, b, c; }};
struct It {{ E* p; It(E* q) : p(q) {{}} It(const It& o) : p(o.p) {{}} }};
struct Vec {{ E* first; It At(int i); }};

// FUNCTION: {a}
It Vec::At(int i) {{ return It(first + i); }}
'''


def gen_I31(a):
    if not fixed(fbytes(a), '8b4424048b5108508b41045250e8........c20400'): return None
    return f'''// STATUS: MATCH (gen_clusters: I31)
// `int X::F(int k) {{ return G(m4, m8, k); }}` (stdcall G).
int __stdcall G(int a, int b, int c);
struct X {{ int f0, m4, m8; int F(int k); }};

// FUNCTION: {a}
int X::F(int k) {{ return G(m4, m8, k); }}
'''


def gen_I32(a):
    b = fbytes(a)
    m = grab(b, '8b81{o1:d} 8b542404 8902 8b81{o2:d} 8b4c2408 8901 c20800')
    if m is None:
        m = grab(b, '8b41{o1:b} 8b542404 8902 8b41{o2:b} 8b4c2408 8901 c20800')
        if m is None or m['o1'] >= 0x80 or m['o2'] >= 0x80: return None
    elif m['o1'] < 0x80 or m['o2'] < 0x80: return None
    lay = pad_struct([(m['o1'], 4, 'int a;'), (m['o2'], 4, 'int b;')])
    if lay is None or m['o1'] % 4 or m['o2'] % 4: return None
    return f'''// STATUS: MATCH (gen_clusters: I32)
{lib_flags(a)}// `void Get(int* x, int* y) {{ *x = a; *y = b; }}`.
struct X {{
{lay}
    void Get(int* x, int* y);
}};

// FUNCTION: {a}
void X::Get(int* x, int* y) {{ *x = a; *y = b; }}
'''


def gen_I33(a):
    if not fixed(fbytes(a), '8b411085c0740f83c0ff8941107507c7410c00000000c3'): return None
    return f'''// STATUS: MATCH (gen_clusters: I33)
// `if (n != 0 && --n == 0) p = 0;`.
struct X {{ int a, b, c; int p; int n; void F(); }};

// FUNCTION: {a}
void X::F() {{ if (n != 0 && --n == 0) p = 0; }}
'''


def gen_I34(a):
    if not fixed(fbytes(a), '8b5424048b012b02c1f802c1e0052b4204034104c20400'): return None
    return f'''// STATUS: MATCH (gen_clusters: I34)
// vector<bool>-style bit iterator difference: `32 * (p - o.p) + (int)off - (int)o.off`.
struct It {{ unsigned* p; unsigned off; int operator-(const It& o) const; }};

// FUNCTION: {a}
int It::operator-(const It& o) const {{ return 32 * (p - o.p) + (int)off - (int)o.off; }}
'''


def gen_I35(a):
    m = grab(fbytes(a), '8b442404 8b400c ff742408 8b08 50 ff91{o:d} c20800')
    if m is None or m['o'] % 4 or m['o'] < 0x80 or not lib_flags(a): return None
    n = m['o'] // 4
    return f'''// STATUS: MATCH (gen_clusters: I35)
{lib_flags(a)}// /O1 COM forwarder through a member: return x->m->v{n}(a) (__stdcall virtual, slot {n}).
struct I {{ {std_vslots(n, 'int a')} }};
struct X {{ char pad[0xc]; I* m; }};

// FUNCTION: {a}
long __stdcall F_{a}(X* x, int a) {{ return x->m->v{n}(a); }}
'''


def gen_I36(a):
    if not fixed(fbytes(a), '8b4424046683b8d401000000740989442404e9........c3'): return None
    return f'''// STATUS: MATCH (gen_clusters: I36)
// cdecl `if (p->w != 0) G(p);` (tail jmp into a cdecl G, the arg slot is rewritten).
struct X {{ char pad[0x1d4]; short w; }};
void G(X* p);

// FUNCTION: {a}
void F_{a}(X* p) {{ if (p->w != 0) G(p); }}
'''


def gen_I38(a):
    if not fixed(fbytes(a), '8b4424088b4c24045051e8........83c408f6d81bc083c001c3'): return None
    return f'''// STATUS: MATCH (gen_clusters: I38)
// `int F(a, b) {{ return G(a, b) ? 0 : 1; }}` (bool G, neg/sbb/add).
bool G(int a, int b);

// FUNCTION: {a}
int F_{a}(int a, int b) {{ return G(a, b) ? 0 : 1; }}
'''


def gen_I39(a):
    if not fixed(fbytes(a), '8bc18b4c24048d14cd000000002bd103d203d203d20110c20400'): return None
    return f'''// STATUS: MATCH (gen_clusters: I39)
// iterator `It& operator+=(int n) {{ p += n; return *this; }}`, sizeof(T) = 0x38.
struct E {{ int d[14]; }};
struct It {{ E* p; It& operator+=(int n); }};

// FUNCTION: {a}
It& It::operator+=(int n) {{ p += n; return *this; }}
'''


def gen_I41(a):
    if not fixed(fbytes(a), '8b442404d901d918d94104d95804d94108d95808d9410cd9580cc20400'): return None
    return f'''// STATUS: MATCH (gen_clusters: I41)
// `V Get() const {{ V r; r.x = x; ...; return r; }}` - V has a user ctor (hidden pointer), x87 float copies.
struct V {{ float x, y, z, w; V() {{}} }};
struct X {{ float x, y, z, w; V Get() const; }};

// FUNCTION: {a}
V X::Get() const {{ V r; r.x = x; r.y = y; r.z = z; r.w = w; return r; }}
'''


def gen_I42(a):
    if not fixed(fbytes(a), '56e8........8b4c24088bf08b44240c50518bcee8........8bc65ec3'): return None
    return f'''// STATUS: MATCH (gen_clusters: I42)
// `X* F(a, b) {{ X* p = G(); p->Init(a, b); return p; }}`.
struct X {{ void Init(int a, int b); }};
X* G();

// FUNCTION: {a}
X* F_{a}(int a, int b) {{ X* p = G(); p->Init(a, b); return p; }}
'''


def gen_I43(a):
    b = fbytes(a); c = Bytes(b)
    if not c.eat('8b442404 8b10 8911'): return None
    offs = [0]
    while True:
        if c.eat('8b50'):
            d = c.byte()
            if not c.eat(f'8951{d:02x}'): return None
            offs.append(d); continue
        break
    if not c.eat('8b40'): return None
    d = c.byte()
    if not (c.eat(f'8941{d:02x}') and c.eat('c20400') and c.done()): return None
    offs.append(d)
    if any(o % 4 or o >= 0x80 for o in offs) or offs != sorted(set(offs)): return None
    lay = pad_struct([(o, 4, f'int f_{o:x};') for o in offs])
    asg = ' '.join(f'f_{o:x} = o.f_{o:x};' for o in offs)
    return f'''// STATUS: MATCH (gen_clusters: I43)
// member-by-member assignment `void Set(const X& o) {{ ... }}` (dword copies through edx, the last through eax).
struct X {{
{lay}
    void Set(const X& o);
}};

// FUNCTION: {a}
void X::Set(const X& o) {{ {asg} }}
'''


def gen_I44(a):
    if not fixed(fbytes(a), '8b44240856508bf1e8........3b46088b4424080f9ec188085ec20800'): return None
    return f'''// STATUS: MATCH (gen_clusters: I44)
// Havok `hkBool F(int k) {{ return Find(k) <= m; }}` (hkBool with a user ctor -> hidden pointer).
struct hkBool {{ char m_bool; hkBool(bool b) {{ m_bool = (char)b; }} }};
struct X {{ int a, b, m; int Find(int k); hkBool F(int k); }};

// FUNCTION: {a}
hkBool X::F(int k) {{ return Find(k) <= m; }}
'''


def gen_I46(a):
    if not fixed(fbytes(a), '8b410485c07507b8ffff0080eb0eff742408ff74240850e8........c20800') or not lib_flags(a):
        return None
    return f'''// STATUS: MATCH (gen_clusters: I46)
{lib_flags(a)}// /O1 `if (!p) return E_UNEXPECTED; return G(p, a, b);` (stdcall G).
long __stdcall G(void* p, int a, int b);
struct X {{ int f0; void* p; long F(int a, int b); }};

// FUNCTION: {a}
long X::F(int a, int b) {{ if (!p) return 0x8000ffff; return G(p, a, b); }}
'''


def gen_I47(a):
    if not fixed(fbytes(a), '834104ff8b41048b098b542404568b34c18934d18b44c1048944d1045ec20400'): return None
    return f'''// STATUS: MATCH (gen_clusters: I47)
// hkArray<T>::removeAt(i) for an 8-byte T: `m_data[i] = m_data[--m_size];`.
struct E {{ int a, b; }};
struct hkArray {{ E* m_data; int m_size; int m_capacityAndFlags; void removeAt(int i); }};

// FUNCTION: {a}
void hkArray::removeAt(int i) {{ m_data[i] = m_data[--m_size]; }}
'''


def gen_I48(a):
    m = grab(fbytes(a), '807940007407 d981{f1:d} c3 807941007407 d981{f2:d} c3 d981{f0:d} c3')
    if m is None: return None
    offs = {m['f0'], m['f1'], m['f2']}
    if len(offs) != 3 or any(o % 4 or o < 0x80 for o in offs): return None
    lay = pad_struct([(0x40, 1, 'char a;'), (0x41, 1, 'char b;'), (m['f0'], 4, 'float f0;'),
                      (m['f1'], 4, 'float f1;'), (m['f2'], 4, 'float f2;')])
    if lay is None: return None
    return f'''// STATUS: MATCH (gen_clusters: I48)
// `float Get() {{ if (a) return f1; if (b) return f2; return f0; }}`.
struct X {{
{lay}
    float Get();
}};

// FUNCTION: {a}
float X::Get() {{ if (a) return f1; if (b) return f2; return f0; }}
'''


def gen_I49(a):
    m = grab(fbytes(a), 'a1{g:x} 8b4c2408 8b54240c 894808 8b4c2404 c74004{k:d} 89500c 894810 c3')
    if m is None: return None
    return f'''// STATUS: MATCH (gen_clusters: I49)
// fill the global message block: s = g_s; s->f8 = b; s->f4 = {hx(m['k'])}; s->fc = c; s->f10 = a.
struct S {{ int f0; int f4; int f8; int fc; int f10; }};
extern S* g_s_{m['g']:x};

// FUNCTION: {a}
void F_{a}(int a, int b, int c) {{ S* s = g_s_{m['g']:x}; s->f8 = b; s->f4 = {value_src('dword', m['k'])}; s->fc = c; s->f10 = a; }}
'''


def gen_I50(a):
    b = fbytes(a)
    m = grab(b, '837904026a{k:b}750d8b44240850e8{t1:x}c204008b54240852e8{t2:x}c20400')
    sig, call = 'int a', 'a'
    if m is None:
        m = grab(b, '837904026a{k:b}750d8b44240c50e8{t1:x}c208008b54240c52e8{t2:x}c20800')
        sig = 'int u, int a'
    if m is None or m['k'] >= 0x80: return None
    return f'''// STATUS: MATCH (gen_clusters: I50)
// `if (m == 2) G1(a, {m['k']}); else G2(a, {m['k']});` (thiscall callees, the constant push is hoisted above the jne).
struct X {{ int f0; int m; void G1(int a, int b); void G2(int a, int b); void F({sig}); }};

// FUNCTION: {a}
void X::F({sig}) {{ if (m == 2) G1(a, {m['k']}); else G2(a, {m['k']}); }}
'''


def gen_I53(a):
    b = fbytes(a)
    tail = '6689088b4c24{o:b}668b5102668950028b51048950048b4908894808c20800'
    m = grab(b, '8bc1668b4c2404' + tail)
    if m is not None and m['o'] == 8: sig = 'short a, const X& o'
    else:
        m = grab(b, '8bc1668b4c2408' + tail)
        if m is None or m['o'] != 4: return None
        sig = 'const X& o, short a'
    return f'''// STATUS: MATCH (gen_clusters: I53)
// `X({sig}) : w0(a), w2(o.w2), d4(o.d4), d8(o.d8) {{}}`.
struct X {{ short w0; short w2; int d4; int d8; X({sig}); }};

// FUNCTION: {a}
X::X({sig}) : w0(a), w2(o.w2), d4(o.d4), d8(o.d8) {{}}
'''


def gen_I54(a):
    b = fbytes(a)
    m = grab(b, '8b442408 d940{o:b} 8b4c240c d941{o2:b} ded9dfe0f6c4418b4424047507b1018808c20c0032c98808c20c00')
    cdecl = False
    if m is None:
        m = grab(b, '8b442408 d940{o:b} 8b4c240c d941{o2:b} ded9dfe0f6c4418b4424047505b1018808c332c98808c3')
        cdecl = True
    if m is None or m['o'] != m['o2'] or m['o'] % 4 or m['o'] >= 0x80: return None
    pad = f'char pad[0x{m["o"]:x}]; ' if m['o'] else ''
    if cdecl:
        decl, defn = '', f'hkBool Less_{a}(const T& a, const T& b)'
    else:
        decl, defn = 'struct C { hkBool operator()(const T& a, const T& b) const; };\n', \
            'hkBool C::operator()(const T& a, const T& b) const'
    return f'''// STATUS: MATCH (gen_clusters: I54)
// FLAGS: /O2 /Gy /EHsc
// Havok sort comparator `return a.f < b.f;` returning hkBool (user ctor -> hidden pointer), x87 compare.
struct hkBool {{ char m_bool; hkBool(bool b) {{ m_bool = (char)b; }} }};
struct T {{ {pad}float f; }};
{decl}
// FUNCTION: {a}
{defn} {{ return a.f < b.f; }}
'''


def gen_I55(a):
    b = fbytes(a)
    m = grab(b, '8b44240c 8338{k:b} 7407 b857000780 eb12 ff7004 ff74240c e8{t1:x} 50 e8{t2:x} c20c00')
    ret0 = False
    if m is None:
        m = grab(b, '8b44240c 8338{k:b} 7407 b857000780 eb14 ff7004 ff74240c e8{t1:x} 50 e8{t2:x} 33c0 c20c00')
        ret0 = True
    if m is None or m['k'] >= 0x80 or not lib_flags(a): return None
    body = 'G2(G1(a2, p->v)); return 0;' if ret0 else 'return G2(G1(a2, p->v));'
    return f'''// STATUS: MATCH (gen_clusters: I55)
{lib_flags(a)}// /O1 stdcall `if (p->type != {m['k']}) return E_INVALIDARG; {body}`.
struct P {{ int type; int v; }};
long __stdcall G1(int a, int b);
long __stdcall G2(long r);

// FUNCTION: {a}
long __stdcall F_{a}(int a1, int a2, P* p) {{ if (p->type != {m['k']}) return 0x80070057; {body} }}
'''


def gen_I56(a):
    b = fbytes(a)
    pre = '56578b7c240c8bf18d47{cs:b}c746040000000050893eff15{imp:x}8b4f04'
    m = grab(b, pre + '8b115f8956048bc65ec20400')
    deref = True
    if m is None:
        m = grab(b, pre + '5f894e048bc65ec20400'); deref = False
    if m is None or iat_name(m['imp']) != 'EnterCriticalSection' or m['cs'] < 8 or m['cs'] % 4 or m['cs'] >= 0x80:
        return None
    pad = f' int pad[{(m["cs"] - 8) // 4}];' if m['cs'] > 8 else ''
    ptype, val = ('int*', '*q->p') if deref else ('int', 'q->p')
    return f'''// STATUS: MATCH (gen_clusters: I56)
// lock guard / iterator ctor: `{{ v = 0 (ref form, stored first); y = q; EnterCriticalSection(&q->cs); v = {val}; }}`.
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
struct Y {{ int a; {ptype} p;{pad} int cs[6]; }};
struct X {{ Y* y; int v; X(Y* y); }};

// FUNCTION: {a}
X::X(Y* q) {{ {{ int& r = v; r = 0; }} y = q; EnterCriticalSection(q->cs); v = {val}; }}
'''


def gen_I57(a):
    """stores before the vptr: dword zero (ecx), dword imm, byte zero (cl); then the two args after the vptr"""
    b = fbytes(a); c = Bytes(b)
    if not c.eat('8b542404 8bc1 33c9'): return None
    st = []
    while True:
        if c.eat('8948'): st.append((c.byte(), 'int', '0', False)); continue
        if c.eat('8848'): st.append((c.byte(), 'char', '0', False)); continue
        if c.eat('c740'):
            o = c.byte(); st.append((o, 'int', value_src('dword', c.dword()), True)); continue
        break
    if not c.eat('8b4c2408 c700'): return None
    c.dword()
    if not c.eat('8948'): return None
    o1 = c.byte()
    if not c.eat('8950'): return None
    o2 = c.byte()
    if not (c.eat('c20800') and c.done()) or not st or o2 != o1 + 4: return None
    offs = [s[0] for s in st] + [o1, o2]
    if len(set(offs)) != len(offs) or min(offs) < 4 or max(offs) >= 0x80: return None
    fields = [(o, 1 if t == 'char' else 4, f'{t} f_{o:x};') for o, t, _, _ in st]
    if any(o % 4 for o, t, _, _ in st if t == 'int') or o1 % 4: return None
    mid = pad_struct([(o - 4, s, d) for o, s, d in fields], indent='    ')
    if mid is None or o1 < max(o + (1 if t == 'char' else 4) for o, t, _, _ in st): return None
    end_m = max(o + (1 if t == 'char' else 4) for o, t, _, _ in st)
    gap = o1 - ((end_m + 3) // 4 * 4)
    dpad = f' char dpad[0x{gap:x}];' if gap else ''
    body = ' '.join((f'{{ {t}& r = f_{o:x}; r = {v}; }}' if ref else f'f_{o:x} = {v};') for o, t, v, ref in st)
    return f'''// STATUS: MATCH (gen_clusters: I57)
// derived ctor `D(int x, int y) : d0(y), d1(x)` over a __declspec(novtable) middle class whose ctor body sets the
// members stored before the vptr (asm order; the non-zero immediate in the ref form keeps the xor on top).
struct __declspec(novtable) M {{
    virtual void f();
{mid}
    M() {{ {body} }}
}};
struct D : M {{{dpad} int d0; int d1; D(int x, int y); }};

// FUNCTION: {a}
D::D(int x, int y) : d0(y), d1(x) {{}}
'''


def gen_I58(a):
    m = grab(fbytes(a), '568b7424088b068b50{o:b}578b7c24106a{n:b}578bceffd283c7{n2:b}5756e8{t:x}83c4085f8bc65ec3')
    if m is None or m['o'] % 4 or m['n'] != m['n2'] or m['n'] >= 0x80: return None
    k = m['o'] // 4
    return f'''// STATUS: MATCH (gen_clusters: I58)
// `X* F(X* x, int y) {{ x->v{k}(y, {m['n']}); G(x, y + {m['n']}); return x; }}`.
struct X {{ {vslots(k, 'int a, int n')} }};
void G(X* x, int y);

// FUNCTION: {a}
X* F_{a}(X* x, int y) {{ x->v{k}(y, {m['n']}); G(x, y + {m['n']}); return x; }}
'''


def gen_I59(a):
    if not fixed(fbytes(a), '0fb7510433c085d2567e168b7424088b368b093931740d83c00183c1043bc27cf283c8ff5ec20400'):
        return None
    return f'''// STATUS: MATCH (gen_clusters: I59)
// indexOf with an unsigned short size: `for (i = 0; i < m_size; i++) if (m_data[i] == k) return i; return -1;`.
struct A {{ int* m_data; unsigned short m_size; int indexOf(const int& k) const; }};

// FUNCTION: {a}
int A::indexOf(const int& k) const {{ for (int i = 0; i < m_size; i++) if (m_data[i] == k) return i; return -1; }}
'''


def gen_I60(a):
    if not fixed(fbytes(a), '8b4c240c83c1ff781e8b542408568b7424088d048e2bd68b3402893083e90183e80485c97df15ec3'):
        return None
    return f'''// STATUS: MATCH (gen_clusters: I60)
// backward int copy by index: `for (int i = n - 1; i >= 0; i--) dst[i] = src[i];`.
// FUNCTION: {a}
void Copy_{a}(int* dst, const int* src, int n) {{ for (int i = n - 1; i >= 0; i--) dst[i] = src[i]; }}
'''


def gen_I61(a):
    b = fbytes(a)
    pre = '8b5424048bc18b0d{g:x}8948048b4c2408895008c7400c00000000c700{vt:x}'
    for t, decl, arg in (('894810c20800', '', 'int y'),
                         ('8b11895010c20800', 'struct P { int a; };\n', 'const P& y'),
                         ('8b118950108b4904894814c20800', 'struct P { int a, b; };\n', 'const P& y')):
        m = grab(b, pre + t)
        if m is not None: break
    if m is None: return None
    dt = 'int' if arg == 'int y' else 'P'
    return f'''// STATUS: MATCH (gen_clusters: I61)
// derived ctor over a __declspec(novtable) middle class `M(x) : a(g), b(x), c(0)` (stores before the vptr), then
// `d(y)` after it.
extern int g_{m['g']:x};
{decl}struct __declspec(novtable) M {{ virtual void f(); int a; int b; int c; M(int x) : a(g_{m['g']:x}), b(x), c(0) {{}} }};
struct D : M {{ {dt} d; D(int x, {arg}); }};

// FUNCTION: {a}
D::D(int x, {arg}) : M(x), d(y) {{}}
'''


def gen_I63(a):
    b = fbytes(a)
    pre = '8b81e000000085c074118b4c24048bff394804740b8b0085c075f5'
    m = grab(b, pre + '32c0c2040083c00874f68a4001c20400')
    if m is not None: vt, rt, fld = 'char', 'char', 'a[1]'
    else:
        m = grab(b, pre + '33c0c2040083c00874f68b40{o:b}c20400')
        if m is None or m['o'] % 4 or m['o'] >= 0x40: return None
        vt, rt, fld = 'int', 'int', f'a[{m["o"] // 4}]'
    return f'''// STATUS: MATCH (gen_clusters: I63)
// Wwise list lookup: walk from m_head (+0xe0) for key k; `V* p = &n->v; if (!p) return 0; return p->{fld};`.
struct V {{ {vt} a[16]; }};
struct N {{ N* next; int key; V v; }};
struct X {{ char pad[0xe0]; N* head; {rt} Get(int k); }};

// FUNCTION: {a}
{rt} X::Get(int k) {{ for (N* n = head; n; n = n->next) if (n->key == k) {{ V* p = &n->v; if (!p) return 0; return p->{fld}; }} return 0; }}
'''


def gen_I64(a):
    if not fixed(fbytes(a), '8b44240885c08b4c24047e118d6424008b118b1283e80185c089117ff37d0ef7d883e8018b118b5204891175f4c3'):
        return None
    return f'''// STATUS: MATCH (gen_clusters: I64)
// VS2005 bidirectional _Advance: `for (; 0 < off; --off) ++w; for (; off < 0; ++off) --w;` on a list iterator.
struct Node {{ Node* next; Node* prev; }};
struct It {{ Node* p; It& operator++() {{ p = p->next; return *this; }} It& operator--() {{ p = p->prev; return *this; }} }};

// FUNCTION: {a}
void Advance_{a}(It& w, int off) {{ for (; 0 < off; --off) ++w; for (; off < 0; ++off) --w; }}
'''


def gen_I66(a):
    m = grab(fbytes(a), '8b44240885c07421837c240c00741a8b8084000000c1e8{s:b}83e0{k:b}50ff742410e8{t:x}33c0eb05b857000780c20c00')
    if m is None or m['k'] >= 0x80 or not lib_flags(a): return None
    return f'''// STATUS: MATCH (gen_clusters: I66)
{lib_flags(a)}// /O1 `if (!p || !q) return E_INVALIDARG; G(q, (p->f >> {m['s']}) & 0x{m['k']:x}); return 0;`.
struct P {{ char pad[0x84]; unsigned f; }};
void __stdcall G(int q, unsigned v);

// FUNCTION: {a}
long __stdcall F_{a}(int a, P* p, int q) {{ if (!p || !q) return 0x80070057; G(q, (p->f >> {m['s']}) & 0x{m['k']:x}); return 0; }}
'''


def gen_I69(a):
    b = fbytes(a)
    head = '538b1d{imp:x}56578b7c24108b0785c08bf18906740683c0fc50ffd3'
    tail = '740683c0fc50ffd35f8bc65e5bc20400'
    m = grab(b, head + '8b470485c0894604' + tail)
    mid = ''
    if m is None:
        m = grab(b, head + 'd94704d95e048b470885c0894608' + tail); mid = 'f'
    if m is None or iat_name(m['imp']) != 'InterlockedIncrement': return None
    decl = 'WS a; float f; WS b;' if mid else 'WS a; WS b;'
    init = 'a(o.a), f(o.f), b(o.b)' if mid else 'a(o.a), b(o.b)'
    return f'''// STATUS: MATCH (gen_clusters: I69)
// user copy ctor of a struct with two refcounted strings{' and a float' if mid else ''} (InterlockedIncrement kept in ebx).
{WS_INC}
struct X {{ {decl} X(const X& o); }};

// FUNCTION: {a}
X::X(const X& o) : {init} {{}}
'''


def gen_I72(a):
    if not fixed(fbytes(a), '8b44240856578b7c240c5057e8........83f8ff740d8b8f740200008d34c185f675075f33c05ec20c00'
                            '8b54241452578bcee8........5f8bc65ec20c00'):
        return None
    return f'''// STATUS: MATCH (gen_clusters: I72)
// `int i = Find(c, k); E* p = (i == -1) ? 0 : &c->arr[i]; if (!p) return 0; p->Init(c, z); return p;` (stdcall).
struct E {{ int a, b; void Init(void* c, int z); }};
struct C {{ char pad[0x274]; E* arr; }};
int __stdcall Find(C* c, int k);

// FUNCTION: {a}
E* __stdcall F_{a}(C* c, int k, int z) {{ int i = Find(c, k); E* p = (i == -1) ? 0 : &c->arr[i]; if (!p) return 0; p->Init(c, z); return p; }}
'''


def gen_I73(a):
    m = grab(fbytes(a), '8b4c2404 83c1{o:b} e9{t:x}')
    if m is None or m['o'] >= 0x80 or m['o'] == 0: return None
    return f'''// STATUS: MATCH (gen_clusters: I73)
// cdecl `void F(X* p) {{ p->m.G(); }}` (member at +0x{m['o']:x}, thiscall tail jmp).
struct M {{ void G(); }};
struct X {{ char pad[0x{m['o']:x}]; M m; }};

// FUNCTION: {a}
void F_{a}(X* p) {{ p->m.G(); }}
'''


def gen_I74(a):
    if not fixed(fbytes(a), 'f30f104424048bc1f30f1100c20400'): return None
    return f'''// STATUS: MATCH (gen_clusters: I74)
// `X& Set(float v) {{ x = v; return *this; }}` (float parameter -> movss).
struct X {{ float x; X& Set(float v); }};

// FUNCTION: {a}
X& X::Set(float v) {{ x = v; return *this; }}
'''


def gen_I75(a):
    if not fixed(fbytes(a), 'd944240451d91c2451e8........c20400'): return None
    return f'''// STATUS: MATCH (gen_clusters: I75)
{lib_flags(a)}// thiscall `void F(float v) {{ G(this, v); }}` (stdcall G; the float is pushed with fld/fstp).
void __stdcall G(void* p, float v);
struct X {{ void F(float v); }};

// FUNCTION: {a}
void X::F(float v) {{ G(this, v); }}
'''


def gen_I77(a):
    m = grab(fbytes(a), 'f20f10442404 f20f1181{o:d} c20800')
    if m is None or m['o'] < 0x80 or m['o'] % 4: return None
    return f'''// STATUS: MATCH (gen_clusters: I77)
// `void Set(double v) {{ d = v; }}` (double parameter -> movsd).
struct X {{ char pad[0x{m['o']:x}]; double d; void Set(double v); }};

// FUNCTION: {a}
void X::Set(double v) {{ d = v; }}
'''


def gen_I78(a):
    m = grab(fbytes(a), '8b442404 83c0{o:b} 50 ff15{imp:x} c20400')
    if m is None or m['o'] >= 0x80 or m['o'] % 4 or not lib_flags(a): return None
    name = iat_name(m['imp'])
    if name not in ('InterlockedIncrement', 'InterlockedDecrement'): return None
    return f'''// STATUS: MATCH (gen_clusters: I78)
{lib_flags(a)}// /O1 stdcall `return {name}(&p->r);` (count at +0x{m['o']:x}).
extern "C" __declspec(dllimport) long __stdcall {name}(long volatile*);
struct X {{ char pad[0x{m['o']:x}]; long r; }};

// FUNCTION: {a}
long __stdcall F_{a}(X* p) {{ return {name}(&p->r); }}
'''


def gen_I79(a):
    m = grab(fbytes(a), '8b442404 8981{d:d} c681{f:d}{v:b} c20400')
    if m is None or m['d'] < 0x80 or m['f'] < 0x80 or m['d'] % 4: return None
    lay = pad_struct([(m['d'], 4, 'int v;'), (m['f'], 1, 'char f;')])
    if lay is None: return None
    return f'''// STATUS: MATCH (gen_clusters: I79)
// setter `v = a; f = {value_src('byte', m['v'])};` (dirty-flag style).
struct X {{
{lay}
    void Set(int a);
}};

// FUNCTION: {a}
void X::Set(int a) {{ v = a; f = {value_src('byte', m['v'])}; }}
'''


def gen_I80(a):
    m = grab(fbytes(a), '8b442404 c640{o:b}00 8301ff 8b11 89449104 c20400')
    if m is None or m['o'] >= 0x80: return None
    pad = f'char pad[0x{m["o"]:x}]; ' if m['o'] else ''
    return f'''// STATUS: MATCH (gen_clusters: I80)
// free-list push from the top: `e->f = 0; arr[--n] = e;`.
struct E {{ {pad}char f; }};
struct X {{ int n; E* arr[8]; void Push(E* e); }};

// FUNCTION: {a}
void X::Push(E* e) {{ e->f = 0; arr[--n] = e; }}
'''


GENS_I = {f'I{i:02d}': globals().get(f'gen_I{i:02d}', gen_none) for i in range(1, 81)}
GENS.update(GENS_I)


# ---------------------------------------------------------------------------------------------------------------
# Round 8 (J01-J32, matched/scratch/clusters_retry8.tsv: retries of earlier unmatched groups)

def exe_double(va):
    p = pe()
    return struct.unpack_from('<d', p.data, p.rva_to_off(va - 0x400000))[0]


def gen_J18(a):
    """Havok shape-key iterator step: `o->shape = t->shapes[type]` then one of three advance forms"""
    b = fbytes(a)
    head = '0fb74102 8b542404 8b12 8b0482 8b542408 894204 '
    m = grab(b, head + '8b41{c:b} 0500200000 3b41{e:b} 730e 8941{c2:b} 894214 b801000000c20800 33c0c20800')
    if m is not None:
        if m['c'] != m['c2'] or m['e'] != m['c'] + 4 or m['c'] < 4 or m['c'] % 4: return None
        mem = f'int pad4[{(m["c"] - 4) // 4}]; unsigned cur; unsigned end;'
        body = ('    unsigned n = cur + 0x2000;\n'
                '    if (n < end) { cur = n; o->key = n; return 1; }\n    return 0;')
        what = 'key += 0x2000 while below the end key'
    else:
        m = grab(b, head + '8b41{c:b} 833800 740d 8b00 8941{c2:b} b801000000c20800 33c0c20800')
        if m is not None:
            if m['c'] != m['c2'] or m['c'] < 4 or m['c'] % 4: return None
            mem = f'int pad4[{(m["c"] - 4) // 4}]; Node** cur;'
            body = '    if (*cur) { cur = (Node**)*cur; return 1; }\n    return 0;'
            what = 'follow the link while it is not null'
        else:
            m = grab(b, head + '8b41{c:b} 8078{f:b}00 750d 8b00 8941{c2:b} b801000000c20800 33c0c20800')
            if m is None or m['c'] != m['c2'] or m['c'] < 4 or m['c'] % 4 or m['f'] < 4: return None
            mem = f'int pad4[{(m["c"] - 4) // 4}]; Node* cur;'
            body = '    if (!cur->last) { cur = cur->next; return 1; }\n    return 0;'
            what = 'step to the next node unless the current one is the last'
    flag_off = m.get('f', 0x1c)
    return f'''// STATUS: MATCH (gen_clusters: J18)
// Havok shape-key iterator step: output shape = table[type], then {what}; returns 1/0.
struct Tbl {{ void** shapes; }};
struct Out {{ int pad0; void* shape; int pad8[3]; unsigned key; }};
struct Node {{ Node* next; char pad4[0x{flag_off - 4:x}]; char last; }};
struct It {{ short pad0; unsigned short type; {mem}
    int Next(Tbl* t, Out* o); }};

// FUNCTION: {a}
int It::Next(Tbl* t, Out* o)
{{
    o->shape = t->shapes[type];
{body}
}}
'''


def gen_J19(a):
    """Havok shape-key/collision record ctor: type word, header copy (short, int, int) from a source record, then
    per-type fields from a second object (one of five layouts)."""
    b = fbytes(a)
    head = '8bc1 8b4c2404 66c700{k:w} 668b5102 66895002 8b5104 895004 '
    forms = [
        ('8b4908 894808 8b4c240c 8b5140 895014 8a494c 8b542408 884818 895010 c20c00',
         'int pad; int f10; int f14; char f18;', 'const Src& s, int v, const P* p',
         'f14 = p->f40; f18 = p->f4c; f10 = v;'),
        ('8b4908 894808 8b4c2408 8b5120 895010 8b4924 894814 c20800',
         'int pad; int f10; int f14;', 'const Src& s, const P* p', 'f10 = p->f20; f14 = p->f24;'),
        ('8b4908 8b542408 894808 8b4a6c 89481c 33c9 894810 894818 c20800',
         'int pad; int f10; int f14; int f18; int f1c;', 'const Src& s, const P* p',
         'f1c = p->f6c; f10 = 0; f18 = 0;'),
        ('8b5108 895008 8b542408 8b526c 89501c 8b4918 83c101 894810 c7401800000000 c20800',
         'int pad; int f10; int f14; int f18; int f1c;', 'const Src& s, const P* p',
         'f1c = p->f6c; f10 = s.d18 + 1; f18 = 0;'),
        ('8b5108 895008 8b542408 56 8b7220 897010 8b5224 895014 8b4910 894818 c6401c00 5e c20800',
         'int pad; int f10; int f14; int f18; char f1c;', 'const Src& s, const P* p',
         'f10 = p->f20; f14 = p->f24; f18 = s.d10; f1c = 0;'),
    ]
    for tail, mem, sig, stm in forms:
        m = grab(b, head + tail)
        if m is not None: break
    else:
        return None
    return f'''// STATUS: MATCH (gen_clusters: J19)
// Havok record ctor: type = {m['k']}, header (short, int, int) copied from the source record, then per-type fields.
struct Src {{ short type; short a; int b; int c; int pad; int d10; int pad14; int d18; }};
struct P {{ int pad[8]; int f20; int f24; int pad28[6]; int f40; int pad44[2]; char f4c; char pad4d[0x1f]; int f6c; }};
struct D {{ short type; short a; int b; int c; {mem}
    D({sig}); }};

// FUNCTION: {a}
D::D({sig})
{{
    type = {m['k']}; a = s.a; b = s.b; c = s.c;
    {stm}
}}
'''


def gen_J27(a):
    """Wwise placement-new factory with an out-of-line ctor: /O1 gives `call dword ptr [eax]` and the tail jmp"""
    m = grab(fbytes(a), '8b4c2404 8b01 68{n:d} ff10 85c0 7407 8bc8 e9{t:x} 33c0c3')
    if m is None or m['n'] % 4 or not 4 <= m['n'] < 0x10000: return None
    return f'''// STATUS: MATCH (gen_clusters: J27)
// FLAGS: /O1 /Gy
// Wwise factory `p = pool->Malloc(0x{m['n']:x}); if (p) return new (p) D(); return 0;` (ctor out of line -> tail jmp).
struct IAlloc {{ virtual void* Malloc(unsigned n); }};
inline void* operator new(unsigned, void* p) {{ return p; }}
struct D {{ int pad[0x{m['n'] // 4:x}]; D(); }};

// FUNCTION: {a}
D* Create_{a}(IAlloc* a)
{{
    void* p = a->Malloc(0x{m['n']:x});
    if (p) return new (p) D();
    return 0;
}}
'''


def gen_J32(a):
    """Havok float vector setters (x87 copies, built without /arch:SSE2)"""
    b = fbytes(a)
    cp3 = '8b442404 d900d919 d94004d95904 d94008d95908 '
    if fixed(b, cp3 + 'd9ee d9590c c20400'):
        return f'''// STATUS: MATCH (gen_clusters: J32)
// FLAGS: /O2 /Gy /EHsc
// hkVector4-style set from a 3-float source, w = 0 (plain float copies are x87 fld/fstp; fldz for the zero).
struct Src {{ float f[3]; }};
struct V {{ float f[4]; void Set(const Src& o); }};

// FUNCTION: {a}
void V::Set(const Src& o) {{ f[0] = o.f[0]; f[1] = o.f[1]; f[2] = o.f[2]; f[3] = 0.0f; }}
'''
    cp4 = cp3 + 'd9400c 8b442408 d9590c '
    if fixed(b, cp4 + 'd900d95910 d94004d95914 d94008d95918 d9400cd9591c d944240cd9591c c20c00'):
        return f'''// STATUS: MATCH (gen_clusters: J32)
// FLAGS: /O2 /Gy /EHsc
// two hkVector4 rows copied, then b.w overwritten by a float arg; _ReadWriteBarrier keeps the dead b[3] store
// (a dead x87 store survives only with the barrier, see INSTRUCTIONS round 4).
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct V4 {{ float f[4]; }};
struct M {{ float a[4]; float b[4]; void Set(const V4& x, const V4& y, float w); }};

// FUNCTION: {a}
void M::Set(const V4& x, const V4& y, float w)
{{
    a[0] = x.f[0]; a[1] = x.f[1]; a[2] = x.f[2]; a[3] = x.f[3];
    b[0] = y.f[0]; b[1] = y.f[1]; b[2] = y.f[2]; b[3] = y.f[3];
    _ReadWriteBarrier();
    b[3] = w;
}}
'''
    m = grab(b, cp4 + '894110 d901 dc05{c:x} d919 c601{t:b} c20800')
    if m is not None:
        k = exe_double(m['c'])
        return f'''// STATUS: MATCH (gen_clusters: J32)
// FLAGS: /O2 /Gy /EHsc
// hkVector4 copy + int, then x nudged by a double constant ({k!r}) and the low byte overwritten with 0x{m['t']:x}.
struct V4 {{ float f[4]; }};
struct S {{ float f[4]; int i; void Set(const V4& x, int v); }};

// FUNCTION: {a}
void S::Set(const V4& x, int v)
{{
    f[0] = x.f[0]; f[1] = x.f[1]; f[2] = x.f[2]; f[3] = x.f[3];
    i = v;
    f[0] = (float)(f[0] + {k!r});
    *(unsigned char*)this = 0x{m['t']:x};
}}
'''
    return None


GENS_J = {f'J{i:02d}': globals().get(f'gen_J{i:02d}', gen_none) for i in range(1, 33)}
GENS.update(GENS_J)



def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cluster', action='append')
    ap.add_argument('--dry', action='store_true')
    ap.add_argument('--form', type=int, default=0, help='C02/C12 body store form (0-3, see body_modes)')
    ap.add_argument('--only', help='file with addresses (or matched paths) to restrict to')
    ap.add_argument('--stats', action='store_true', help='print per-cluster counts to stderr')
    ap.add_argument('--out-dir', help='write the files here instead of matched/ (no skip of files written meanwhile)')
    ap.add_argument('--include-partial', action='store_true',
                    help='also generate members whose matched file is not `STATUS: MATCH` (use with --out-dir; '
                         'check_many the output and copy only MATCH files over the partials)')
    o = ap.parse_args()
    global FORM
    FORM = o.form
    only = None
    if o.only:
        only = {os.path.basename(l.strip())[:8] for l in open(o.only) if l.strip()}
    pe()
    have = {os.path.basename(p)[:8] for p in glob.glob(os.path.join(ROOT, 'matched', '*.cpp'))}
    partial = None
    if o.include_partial:        # members with a matched file whose header (first lines) is not `// STATUS: MATCH`
        def head(p):
            with open(p, errors='replace') as fh: return ''.join(fh.readline() for _ in range(5))
        have = {os.path.basename(p)[:8] for p in glob.glob(os.path.join(ROOT, 'matched', '*.cpp'))
                if '// STATUS: MATCH' in head(p)}
        partial = {os.path.basename(p)[:8] for p in glob.glob(os.path.join(ROOT, 'matched', '*.cpp'))} - have
    out_dir = os.path.join(ROOT, o.out_dir) if o.out_dir else None
    if out_dir: os.makedirs(out_dir, exist_ok=True)
    for cid in (o.cluster or sorted(GENS)):
        n_mem = n_have = n_shape = n_written = 0
        for a in members(cid):
            n_mem += 1
            if only is not None and a not in only: continue
            if a in have: n_have += 1; continue
            if partial is not None and a not in partial: continue
            src = GENS[cid](a)
            if src is None: n_shape += 1; continue
            if out_dir:
                p = os.path.join(out_dir, f'{a}_{safe_name(TSV[a][0])}.cpp')
                if not o.dry: open(p, 'w').write(src)
                n_written += 1; print(os.path.relpath(p, ROOT)); continue
            if glob.glob(os.path.join(ROOT, 'matched', f'{a}_*')):    # written meanwhile by another agent
                n_have += 1; continue
            p = os.path.join(ROOT, 'matched', f'{a}_{safe_name(TSV[a][0])}.cpp')
            if not o.dry:
                try:
                    with open(p, 'x') as fh: fh.write(src)
                except FileExistsError:
                    n_have += 1; continue
            n_written += 1
            print(os.path.relpath(p, ROOT))
        if o.stats:
            print(f'{cid}: members {n_mem}, already matched {n_have}, other layout {n_shape}, written {n_written}',
                  file=sys.stderr)


if __name__ == '__main__':
    main()
