// STATUS: MATCH
// NAME: XUIResource::XUIResource
// DOES: [Menus] Creates an empty resource for the menus with its lists.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <vector>

struct XUIResBase {
  XUIResBase(int a);           // 0x46e410
  virtual ~XUIResBase();
  int pad_4[2];
};

struct XUIResource : XUIResBase {
  XUIResource(int a);
  virtual ~XUIResource();
  std::vector<int> v0c, v1c, v2c, v3c, v4c, v5c, v6c, v7c, v8c;
};

// FUNCTION: 00938600
XUIResource::XUIResource(int a) : XUIResBase(a)
{
}
