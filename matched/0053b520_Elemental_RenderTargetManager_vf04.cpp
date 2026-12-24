// STATUS: MATCH
// DOES: [Rendering] Switches the drawing to another render target; finishes the one before and clears the new one when needed.
// NAME: Elemental::RenderTargetManager::SetTarget
extern unsigned g_invalidTarget;     // DAT_01101274

struct Target {
    char pad_0[0x2f];
    char clear;     // 0x2f
    char ready;     // 0x30
    char pad_31[0x6f];
};

namespace Elemental {
struct RenderTargetManager {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual int v4(int a, unsigned idx, int mode);
    virtual void v5(); virtual void v6();
    virtual unsigned Current();     // 0x1c
    unsigned m_current;             // 0x04
    Target* m_targets;              // 0x08
    void Clear(unsigned idx);
    void Prepare(unsigned idx, int a, int b);
    void Bind(unsigned idx);
    void Apply(int a, unsigned prev);
};

// FUNCTION: 0053b520
int RenderTargetManager::v4(int a, unsigned idx, int mode) {
    if (idx == g_invalidTarget)
        return 0;
    {
        Target* t = &m_targets[idx];
        if (idx == m_current) {
            if (mode == 1) {
                Clear(idx);
                return 0;
            }
        } else {
            unsigned prev = Current();
            if (!m_targets[prev].ready)
                Prepare(prev, 0, 0);
            Bind(idx);
            if (mode == 1 || (t->clear && mode == 0))
                Clear(idx);
            Apply(a, prev);
            m_current = idx;
        }
    }
    return 0;
}
}
