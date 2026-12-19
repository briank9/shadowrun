// STATUS: 94.4% 179/179B; last 2 insns cmp [esi+0xc],edi; mov eax,0x17; je epilogue; mov eax,ebp
// COMPILER: 1310
// FLAGS: /O2 /Gy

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

    // FUNCTION: 009c5e00
    int ValidateHeader(Child* child)
    {
        int type = child->GetType();
        int ret = 1;
        unsigned short count = GetCount();
        if (count >= 0x80)
            return 9;
        if (type != 3 && type != 2 && type != 4 && type != 5)
            return 4;
        if (child->m_parent != 0)
            return 0x15;
        int id = child->m_id;
        Entry* cur = m_begin;
        while (cur != m_end)
        {
            if (cur->key == id)
                break;
            cur++;
        }
        int* res = (cur != m_end) ? &cur->val : 0;
        if (res != 0)
            return 5;
        if (m_id == id)
            ret = 0x17;
        return ret;
    }
};

int (PackObj::*pVal)(Child*) = &PackObj::ValidateHeader;
