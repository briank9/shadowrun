// STATUS: 0% first attempt
// DOES: [Reflection] Writes the value of an enum member, which can take 1, 2 or 4 bytes.
// NAME: hkClassMember_setEnumValue_00a50310
int __cdecl Havok_GetStoreSize(void);
// FUNCTION: 00a50310
void __stdcall Havok_StoreSized(void* dst, unsigned int v) {
  switch (Havok_GetStoreSize()) {
  case 1: *(unsigned char*)dst = (unsigned char)v; break;
  case 2: *(unsigned short*)dst = (unsigned short)v; break;
  case 4: *(unsigned int*)dst = v; break;
  }
}
