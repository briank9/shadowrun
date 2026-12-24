// STATUS: MATCH
// DOES: [Map] Creates a part of the map from a resource with given place and rotation.
// NAME: Mesh_CreateAtPlace
void __stdcall Mem_FreeOrRelease(void* p, void* heap);   // 0x466680
extern void* DAT_011e86d8;

struct StrBuf {
  char* s;
  ~StrBuf();                                              // 0x40114f
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};
struct MsgArray {
  StrBuf* p;
  int cap;
  ~MsgArray() { if (p != 0) delete[] p; }
};
struct ErrorLog {
  MsgArray msgs;
  int count;
  char buf[0x6608];
  ErrorLog();                                             // 0x485b10
  virtual ~ErrorLog() {}
  void Dump();                                            // 0x48e5a0
};
int Stub_ReturnZero_004811c0(const wchar_t* fmt, ...);

extern const float g_two;                                 // 0xf1b194
struct Vec3 { float x, y, z; };
struct Quat { float x, y, z, w; };
struct Mat43 { float m[12];
__forceinline void Set(const Quat& q, const Vec3& pos)
{
    float two = g_two;
    float xy = q.x * q.y;
    float zy = q.z * q.y;
    float zx = q.z * q.x;
    float wx = q.w * q.x;
    float wy = q.w * q.y;
    float wz = q.w * q.z;
    float ww = q.w * q.w;
    float xx = q.x * q.x;
    float yy = q.y * q.y;
    float zz = q.z * q.z;
    m[0] = xx + ww - yy - zz;
    m[3] = (xy - wz) * two;
    m[6] = (zx + wy) * two;
    m[1] = (wz + xy) * two;
    m[4] = ww - xx + yy - zz;
    m[7] = (zy - wx) * two;
    m[2] = (zx - wy) * two;
    m[5] = (wx + zy) * two;
    m[8] = ww - xx - yy + zz;
    m[9] = pos.x;
    m[10] = pos.y;
    m[11] = pos.z;
}
};


int Stream_WriteRecordDispatch(void* a, const Mat43* xf, ErrorLog* log, int c, void* s);   // 0x8ea550

__forceinline int Load(void* a, const Mat43* m, int c)
{
    ErrorLog log;
    int r = Stream_WriteRecordDispatch(a, m, &log, c, 0);
    if (log.count > 0) {
        log.Dump();
        if (Stub_ReturnZero_004811c0(L"failed load, check spew log"))
            __debugbreak();
    }
    return r;
}

// FUNCTION: 008f9d80
int __stdcall Res_CreateFromQuatPos(void* a, const Vec3* pos, const Quat* q, int c)
{
    __declspec(align(16)) Mat43 m;
    m.Set(*q, *pos);
    return Load(a, &m, c);
}
