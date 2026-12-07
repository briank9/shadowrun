// STATUS: MATCH
// FUNCTION: 00a502a0
struct TypeInner { int Get(); };
struct Type {
  char pad_0[4];
  TypeInner* inner;       // +4
  char pad_8[5];
  unsigned char code;     // +0xd
  int GetCode();
};
extern char g_typeTable;
int Type::GetCode()
{
  unsigned char c = code;
  if (c == 0x18) return -1;
  if (c != 0x19) return *(short*)(&g_typeTable + (unsigned)c * 12);
  return inner->Get();
}
