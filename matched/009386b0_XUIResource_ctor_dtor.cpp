// STATUS: MATCH
// DOES: [Menus] Destroys the list of file names that the menus use.
// NAME: sr::XUIResource::~XUIResource
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
struct Ty { int x; };
struct _Nonscalar_ptr_iterator_tag {};
struct Alloc { void deallocate(void* p, unsigned) { Mem_FreeOrRelease(p, g_heap); } };
void _Destroy_range(Ty* first, Ty* last, Alloc& al, _Nonscalar_ptr_iterator_tag) throw();
inline _Nonscalar_ptr_iterator_tag _Ptr_cat(Ty*, Ty*) { _Nonscalar_ptr_iterator_tag c; return c; }

struct NVec {
    Alloc alval; Ty* _Myfirst; Ty* _Mylast; Ty* _Myend;
    ~NVec() { _Tidy(); }
    void _Destroy(Ty* _First, Ty* _Last) { _Destroy_range(_First, _Last, alval, _Ptr_cat(_First, _Last)); }
    void _Tidy() {
        if (_Myfirst != 0) {
            _Destroy(_Myfirst, _Mylast);
            alval.deallocate(_Myfirst, _Myend - _Myfirst);
        }
        _Myfirst = 0, _Mylast = 0, _Myend = 0;
    }
};

struct XUIResBase {
  XUIResBase(int a);           // 0x46e410
  virtual ~XUIResBase();
  int pad_4[2];
};

struct XUIResource : XUIResBase {
  XUIResource(int a);
  virtual ~XUIResource();
  NVec v0c, v1c, v2c, v3c, v4c, v5c, v6c, v7c, v8c;
};

// FUNCTION: 009386b0
XUIResource::~XUIResource() {}
