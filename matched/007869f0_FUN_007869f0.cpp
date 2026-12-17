// STATUS: 8.7% F(byte,byte,__int64,ushort): original is 45 bytes, ours 46 (extra mov eax,ecx/register order); several orderings tried
struct S7869 { char pad_0[0x6c]; __int64 f6c; unsigned short f74; char pad_76[0xf]; unsigned char f85; unsigned char f86;
  void F(unsigned char a1, unsigned char a2, __int64 a3, unsigned short a4); };
// FUNCTION: 007869f0
void S7869::F(unsigned char a1, unsigned char a2, __int64 a3, unsigned short a4) { unsigned char b = a2; __int64 c = a3; f86 = a1; f6c = c; f85 = b; f74 = a4; }
