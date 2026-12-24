// STATUS: MATCH
// DOES: [Magic] Destroys the settings of the Resurrection magic (number 6).
// NAME: sr::Resurrection::Model::~Model
// sr::ResurrectionModel destructor: member at +0x194 (dtor 0x40155f), refcounted strings at +0x134/+0x130,
// then the out-of-line base dtor sr::MagicModel 0x7e3c00.
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

inline void StrFree(void* r) { Mem_FreeOrRelease(r, DAT_011e86d8); }
struct RefStr {
    char* p;
    long* Rc() const { return (long*)(p - 4); }
    ~RefStr() {
        if (p != 0) {
            if (InterlockedDecrement(Rc()) == 0)
                StrFree(Rc());
        }
    }
};

struct Member194 {
    int v;
    ~Member194();           // 0x40155f
};

namespace sr {
struct MagicModel {
    char pad_4[0x12c];
    virtual ~MagicModel();  // 0x7e3c00
};
struct ResurrectionModel : MagicModel {
    RefStr s130;            // +0x130
    RefStr s134;            // +0x134
    char pad_138[0x5c];
    Member194 m194;         // +0x194
    virtual ~ResurrectionModel();
};

// FUNCTION: 007dee20
ResurrectionModel::~ResurrectionModel() {
}
}
