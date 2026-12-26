// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns whether a sound object may become a child of this container: 4 wrong kind, 21 has a parent already, 5 is a child already, 23 is the object itself, 9 would make a circle.
// NAME: Wwise::Container_CanAddChild

enum RES { RES_1 = 1, RES_4 = 4, RES_5 = 5, RES_9 = 9, RES_15 = 0x15, RES_17 = 0x17 };
struct Child
{
    virtual void Vf00();
    virtual void Vf04();
    virtual void Vf08();
    virtual void Vf0C();
    virtual int GetType(); // 0x10
    int m_04;
    int m_08;
    int m_id;      // 0x0c
    int m_parent;  // 0x10
};

struct Entry
{
    int key;
    int val;
};

struct Base
{
    virtual void V00(); virtual void V04(); virtual void V08(); virtual void V0C();
    virtual void V10(); virtual void V14(); virtual void V18(); virtual void V1C();
    virtual void V20(); virtual void V24(); virtual void V28(); virtual void V2C();
    virtual void V30(); virtual void V34(); virtual void V38(); virtual void V3C();
    virtual void V40(); virtual void V44(); virtual void V48(); virtual void V4C();
    virtual void V50(); virtual void V54(); virtual void V58(); virtual void V5C();
    virtual void V60(); virtual void V64(); virtual void V68(); virtual void V6C();
    virtual void V70(); virtual void V74(); virtual void V78(); virtual void V7C();
    virtual void V80(); virtual void V84(); virtual void V88(); virtual void V8C();
    virtual void V90(); virtual void V94(); virtual void V98(); virtual void V9C();
    virtual void VA0(); virtual void VA4(); virtual void VA8(); virtual void VAC();
    virtual void VB0(); virtual void VB4(); virtual void VB8(); virtual void VBC();
    virtual void VC0(); virtual void VC4(); virtual void VC8(); virtual void VCC();
    virtual void VD0(); virtual void VD4(); virtual void VD8(); virtual void VDC();
    virtual void VE0(); virtual void VE4(); virtual void VE8(); virtual void VEC();
    virtual void VF0(); virtual void VF4(); virtual void VF8(); virtual void VFC();
    virtual void V100(); virtual void V104(); virtual void V108(); virtual void V10C();
    virtual void V110(); virtual void V114(); virtual void V118(); virtual void V11C();
    virtual void V120(); virtual void V124(); virtual void V128(); virtual void V12C();
    virtual void V130(); virtual void V134(); virtual void V138(); virtual void V13C();
    virtual unsigned short GetCount(); // 0x140
};

struct PackObj : Base
{
    int m_04;
    int m_08;
    int m_id;
    char pad[0x94];
    Entry* m_begin; // 0xa4
    Entry* m_end;   // 0xa8

    __forceinline Entry* Find(int k) const { Entry* p = m_begin; Entry* e = m_end; for (; p != e; ++p) if (p->key == k) break; return p; }
    __forceinline int* Exists(int k) const { Entry* p = Find(k); return p != m_end ? &p->val : 0; }
    // FUNCTION: 009c5e00
    RES ValidateHeader(Child* child)
    {
        int type = child->GetType(); RES ret = RES_1; int id;
        if (GetCount() >= 0x80) ret = RES_9;
        else if (type != 3 && type != 2 && type != 4 && type != 5) ret = RES_4;
        else if (child->m_parent != 0) ret = RES_15;
        else if (Exists(id = child->m_id)) ret = RES_5;
        else if (m_id == id) ret = RES_17; return ret;
    }
};

RES (PackObj::*pVal)(Child*) = &PackObj::ValidateHeader;
