// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Files] Reads one entry of the table of a menu package: size, place and name, all big-endian; reports a damaged file when it is too short.
// NAME: XuiPackage_ReadEntry
extern "C" unsigned long __cdecl _byteswap_ulong(unsigned long);
extern "C" unsigned short __cdecl _byteswap_ushort(unsigned short);
#pragma intrinsic(_byteswap_ulong, _byteswap_ushort)
void* __stdcall Mem_Alloc(unsigned size);   // 0x00b752df

// FUNCTION: 00b9fc7a
long __stdcall Stream_ReadHeaderAndString(const unsigned char** pp, unsigned* pcb, unsigned short** pstr, unsigned* out)
{
  if (*pcb < 9) return 0x8030001c;
  const unsigned char* p = *pp;
  *pp = p + 9;
  *pcb -= 9;
  out[1] = _byteswap_ulong(*(const unsigned*)p);
  out[0] = _byteswap_ulong(*(const unsigned*)(p + 4));
  int n = p[8];
  unsigned cb = n * 2;
  if (*pcb < cb) return 0x8030001c;
  unsigned short* s = (unsigned short*)Mem_Alloc(cb + 2);
  *pstr = s;
  if (!s) return 0x8007000e;
  const unsigned short* src = (const unsigned short*)*pp;
  for (int i = 0; i < n; i++) s[i] = _byteswap_ushort(src[i]);
  s[n] = 0;
  *pp += cb;
  *pcb -= cb;
  return 0;
}
