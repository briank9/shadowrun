// STATUS: MATCH
// DOES: [Input] Stops the vibration of one controller.
// NAME: PC::DInput::StopVibration
struct DInputItem {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
};

struct DInputBase {
    char pad_0[0x2c];
    DInputItem** table;
    int count;
};

namespace PC {
struct DInput {
    DInputBase base;
    void vf14(int i);
};
}

// FUNCTION: 00675cf0
void PC::DInput::vf14(int i)
{
    if (i < this->base.count) {
        DInputItem* p = this->base.table[i];
        if (p != 0) {
            p->v7();
        }
    }
}
