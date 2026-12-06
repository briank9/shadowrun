// STATUS: MATCH
#pragma pack(push, 2)
struct Tail126 {
  int dwords[0x1f];
  short word;
};
#pragma pack(pop)

struct Buf {
  void CopyTailDwords32();
};

// FUNCTION: 00976670
void Buf::CopyTailDwords32() {
  *(Tail126*)this = *(Tail126*)((char*)this + 0x7e);
}
