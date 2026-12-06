// STATUS: 82.7% EH state bytes differ (original sets state 1 before the 0xcc member dtor, no reset); vtable and handler addresses masked
// FLAGS: /O2 /Gy /EHsc
namespace sr {
struct HUDElement {
    virtual ~HUDElement();
};

struct QueueB8 {
    char pad_0[0x14];
    void DrainItems();
    void ClearPtrArray();
    ~QueueB8() { ClearPtrArray(); }
};

struct TableRefCC {
    void ReleaseEntry();
    ~TableRefCC() { ReleaseEntry(); }
};

struct HUDHit : public HUDElement {
    char pad_4[0xb8 - 4];
    QueueB8 queue_b8;          // 0xb8
    TableRefCC tableref_cc;    // 0xcc
    void* field_d0;
    void* field_d4;
    void* field_d8;
    void* field_dc;
    virtual ~HUDHit();
};
}

// FUNCTION: 0090b940
sr::HUDHit::~HUDHit()
{
    if (this->field_d0 != 0) {
        ((void(__thiscall*)(void*))(((void***)this->field_d0)[0][7]))(this->field_d0);
    }
    if (this->field_d4 != 0) {
        ((void(__thiscall*)(void*))(((void***)this->field_d4)[0][7]))(this->field_d4);
    }
    if (this->field_d8 != 0) {
        ((void(__thiscall*)(void*))(((void***)this->field_d8)[0][7]))(this->field_d8);
    }
    if (this->field_dc != 0) {
        ((void(__thiscall*)(void*))(((void***)this->field_dc)[0][7]))(this->field_dc);
    }
    this->queue_b8.DrainItems();
}
