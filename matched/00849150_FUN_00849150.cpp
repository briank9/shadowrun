// STATUS: 27.9% struct copy: original copies 8-byte head as movq, then dword/byte and x87 double fields (explicit operator= shape not found)
#pragma pack(push, 4)
struct Blob44 {
  unsigned char q0[8];
  int i8;
  unsigned char c0c;
  unsigned char c0d;
  int i10;
  double d18;
  double d20;
  int i28;
  __declspec(noinline) Blob44& Assign(const Blob44& o);
};
#pragma pack(pop)

// FUNCTION: 00849150
__declspec(noinline) Blob44& Blob44::Assign(const Blob44& o)
{
  *this = o;
  return *this;
}
