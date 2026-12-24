// STATUS: MATCH
// DOES: [AI] Destroys the object that holds the commands of an AI for its character.
// NAME: sr::srAIEntity::~srAIEntity
// sr::srAIEntity destructor. EH unwind map (FuncInfo 0x108ac94): base gaia::AIEntity (0x5f4ab0), +0x234 buffer
// (0x4dc090), +0x2b8 Vec[2] (0x9548a0), +0x2d8 Vec, +0x2e8 Vec, +0x2f8 NodeRef (0x71d9e0), +0x308 NodeRef.
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;
namespace gaia {
struct AIEntity {
  virtual ~AIEntity();
  int pad_4[(0x234 - 4) / 4];
};
}
struct Buf {
  void* p;
  int pad[(0x84 - 4) / 4];
  ~Buf() { if (p) Mem_FreeOrRelease(p, g_heap); }
};
struct Vec {
  int a;
  void* data;
  int count;
  int cap;
  ~Vec() {
    if (data) Mem_FreeOrRelease(data, g_heap);
    data = 0;
    count = 0;
    cap = 0;
  }
};
struct NodeRef {
  int d[4];
  void UnlinkAndDelete();
  ~NodeRef() { UnlinkAndDelete(); }
};
namespace sr {
struct srAIEntity : gaia::AIEntity {
  Buf buf;
  Vec vecs[2];
  Vec v2d8;
  Vec v2e8;
  NodeRef n2f8;
  NodeRef n308;
  virtual ~srAIEntity();
};

// FUNCTION: 009549a0
srAIEntity::~srAIEntity() {
}
}
