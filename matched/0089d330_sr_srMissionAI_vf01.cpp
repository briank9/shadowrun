// STATUS: MATCH
// DOES: [AI] Loads the mission script and gives it the name "missionai".
// NAME: sr::srMissionAI::Load
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(int p, void* heap) throw();
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

struct RefStr {
    int p;
    RefStr(const wchar_t* s);   // 0x467320
    ~RefStr() {
        if (p != 0 && InterlockedDecrement((long volatile*)(p - 4)) == 0)
            Mem_FreeOrRelease(p - 4, DAT_011e86d8);
    }
};

struct Table;
extern Table* g_IdTable;   // 0x01959dd4

struct Id {
  unsigned v;
  Id(const Id& src, Table* t);   // 0x0048dec0 Table_FindIndexBinary
};

struct Stream;
struct Ctx { char pad_0[0xc]; int count; };

namespace sr { struct srMissionAI; }
struct ResMgr {
    void Load(sr::srMissionAI* target, const RefStr& name);   // 0x4b8060
};
extern ResMgr* g_01277b18;

namespace sr {
struct srMissCineCoreAI {
  virtual void vf00();
  virtual void vf01(Stream* s, const Id& id, Ctx* c);   // 0x0089e6b0
};

struct srMissionAI : srMissCineCoreAI {
  virtual void vf01(Stream* s, const Id& id, Ctx* c);
};

// FUNCTION: 0089d330
void srMissionAI::vf01(Stream* s, const Id& id, Ctx* c)
{
  srMissCineCoreAI::vf01(s, Id(id, g_IdTable), c);
  if (c->count <= 0 && g_01277b18 != 0) {
    RefStr name(L"missionai");
    g_01277b18->Load(this, name);
  }
}
}
