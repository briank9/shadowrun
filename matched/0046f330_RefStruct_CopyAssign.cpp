// STATUS: MATCH
// DOES: [Core] Copies a record of ten values; the text at offset 0x20 gets one more user.
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long*);

struct String {
  char* data;
  String(const String& other) : data(other.data) {
    if (data) InterlockedIncrement((long*)(data - 4));
  }
};

struct RefStruct {
  int a, b, c, d, e, f, g, h;
  String name;
  int field_24;
  RefStruct(const RefStruct& src);
};

// FUNCTION: 0046f330
RefStruct::RefStruct(const RefStruct& src)
  : a(src.a), b(src.b), c(src.c), d(src.d), e(src.e), f(src.f), g(src.g), h(src.h),
    name(src.name), field_24(src.field_24) {}
