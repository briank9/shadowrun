// STATUS: MATCH
// DOES: [Core] Feeds the first recorded input into its device when its time has come: sticks, triggers and buttons. Probably: for playing back recorded input.
// NAME: DirectX_GenericInput_PlayRecorded
extern "C" __declspec(dllimport) void __cdecl Mem_FreeOrRelease(void* p, void* heap);
void __stdcall Mem_Free(void* p, void* heap);       // 0x466680
extern void* g_heap;
__int64 __cdecl Timer_QueryCounter();             // 0x671b90
double __cdecl Timer_CounterToSeconds(__int64* c);  // 0x671bd0

struct Rec {
    double time;     // +0
    float idx;       // +8
    float a, b;      // +0xc
    float axis[4];   // +0x14
    float c[14];     // +0x24
};
struct InState {
    float f[0x1a];
};
struct Ctrl {
    virtual void v0(); virtual void v1();
    virtual bool IsDisabled();     // 0x08
    virtual void v3();
    virtual void Flush();          // 0x10
    virtual void Reset();          // 0x14
    virtual void v6(); virtual void v7();
    virtual bool IsActive();       // 0x20
    char pad_4[0xc - 4];
    InState* st;                   // +0xc
};
struct RecNode { RecNode* next; RecNode* prev; Rec data; };
struct Listener { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
                  virtual void Update(float dt); };
struct LNode { LNode* next; LNode* prev; Listener* obj; };

namespace DirectX {
struct GenericInput {
    char pad_0[0x18];
    double start;        // +0x18
    int pad_20;
    RecNode* head;       // +0x24
    int count;           // +0x28
    Ctrl** ctrls;        // +0x2c
    int nCtrls;          // +0x30
    int pad_34;
    LNode* lhead;        // +0x38
    void vf0E(float dt);
};

// FUNCTION: 00bce790
void GenericInput::vf0E(float dt)
{
    if (count != 0) {
        RecNode* first = head->next; Rec r = first->data;
        __int64 now = Timer_QueryCounter();
        if (Timer_CounterToSeconds(&now) - start >= r.time) {
            int i = (int)r.idx;
            ctrls[i]->st->f[8] = r.a;
            ctrls[i]->st->f[10] = r.b;
            float v;
            v = r.axis[0];
            ctrls[i]->st->f[1] = v > 0.0f ? v : 0.0f;
            ctrls[i]->st->f[0] = v < 0.0f ? -v : 0.0f;
            v = r.axis[1];
            ctrls[i]->st->f[2] = v > 0.0f ? v : 0.0f;
            ctrls[i]->st->f[3] = v < 0.0f ? -v : 0.0f;
            v = r.axis[2];
            ctrls[i]->st->f[5] = v > 0.0f ? v : 0.0f;
            ctrls[i]->st->f[4] = v < 0.0f ? -v : 0.0f;
            v = r.axis[3];
            ctrls[i]->st->f[6] = v > 0.0f ? v : 0.0f;
            ctrls[i]->st->f[7] = v < 0.0f ? -v : 0.0f;
            ctrls[i]->st->f[23] = r.c[0];
            ctrls[i]->st->f[22] = r.c[1];
            ctrls[i]->st->f[25] = r.c[2];
            ctrls[i]->st->f[24] = r.c[3];
            ctrls[i]->st->f[18] = r.c[4];
            ctrls[i]->st->f[19] = r.c[5];
            ctrls[i]->st->f[20] = r.c[6];
            ctrls[i]->st->f[21] = r.c[7];
            ctrls[i]->st->f[17] = r.c[8];
            ctrls[i]->st->f[16] = r.c[9];
            ctrls[i]->st->f[12] = r.c[10];
            ctrls[i]->st->f[13] = r.c[11];
            ctrls[i]->st->f[14] = r.c[12];
            ctrls[i]->st->f[15] = r.c[13];
            RecNode* n = head->next;
            if (n != head) {
                n->prev->next = n->next;
                n->next->prev = n->prev;
                Mem_Free(n, g_heap);
                count--;
            }
        }
    } else {
        for (int i = 0; i < nCtrls; i++) {
            if (!ctrls[i]->IsDisabled()) {
                if (ctrls[i]->IsActive())
                    ctrls[i]->Reset();
                ctrls[i]->Flush();
            }
        }
    }
    for (LNode* n = lhead->next; n != lhead; n = n->next)
        n->obj->Update(dt);
}
}
