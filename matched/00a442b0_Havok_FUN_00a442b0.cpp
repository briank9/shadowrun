// STATUS: MATCH
// DOES: [Animation] Creates a pose for a skeleton with room for all bones and fills it from a pose relative to the parents or to the model.
// NAME: hkaPose_ctor_00a442b0
// FUNCTION: 0x00a442b0

struct HkArrayBase_00a442b0 {
    void* m_data;
    int m_size;
    int m_capacityAndFlags;
    HkArrayBase_00a442b0() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
    static void __cdecl _reserve(HkArrayBase_00a442b0* a, int numElem, int elemSize);
    void setSize(int n, int elemSize) {
        int cap = m_capacityAndFlags & 0x3fffffff;
        if (cap < n) {
            int cap2 = cap * 2;
            int nextCap = n < cap2 ? cap2 : n;
            _reserve(this, nextCap, elemSize);
        }
        m_size = n;
    }
};

struct Target_00a442b0 {
    char pad[0x10];
    int count;
};

struct Obj_00a442b0 {
    Target_00a442b0* m_target;
    HkArrayBase_00a442b0 m_4;
    HkArrayBase_00a442b0 m_10;
    HkArrayBase_00a442b0 m_1c;

    void Init1(void* arg);
    void Init2(void* arg);
    Obj_00a442b0(int mode, Target_00a442b0* target, void* arg);
};

Obj_00a442b0::Obj_00a442b0(int mode, Target_00a442b0* target, void* arg)
    : m_target(target)
{
    int n = m_target->count;
    m_10.setSize(n, 0x30);
    m_4.setSize(n, 0x30);
    m_1c.setSize(n, 1);
    if (mode == 1) {
        Init1(arg);
    } else {
        Init2(arg);
    }
}
