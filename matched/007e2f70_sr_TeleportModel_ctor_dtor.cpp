// STATUS: MATCH
// DOES: [Magic] Destroys the settings of the Teleport magic (number 1).
// NAME: sr::Teleport::Model::~Model
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern void* g_heap;
namespace sr {
struct TableRef {
    int h;
    void ReleaseEntry();
    ~TableRef() { ReleaseEntry(); }
};

struct MagicModel {
    char pad_4[0x104];
    virtual ~MagicModel();
};

struct TeleportModel : public MagicModel {
    TableRef ref_108;
    TableRef ref_10c;
    char pad_110[0x164 - 0x110];
    void* buf_164;
    virtual ~TeleportModel();
};
}

// FUNCTION: 007e2f70
sr::TeleportModel::~TeleportModel()
{
    if (buf_164 != 0)
        Mem_FreeOrRelease(buf_164, g_heap);
}
