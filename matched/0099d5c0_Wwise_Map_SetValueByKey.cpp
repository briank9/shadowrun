// STATUS: 60.3% (from twin 0099d600)
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Sub
{
    int m_0;
    int m_4;
    int m_8;

    void Reset() { m_8 = m_4; }
};

struct Inner
{
    char pad[0x3c];
    Sub m_sub;
};

struct Entry
{
    int key;
    Inner* val;
};

struct Table
{
    int pad0;
    int pad4;
    Entry* begin;
    Entry* end;

// FUNCTION: 0099d5c0
    int ResetEntry(int key)
    {
        Entry* cur = begin;
        while (cur != end)
        {
            if (cur->key == key)
                break;
            cur++;
        }
        Inner** res = (cur != end) ? &cur->val : 0;
        if (res != 0)
        {
            (*res)->m_sub.Reset();
            return 1;
        }
        return 0x14;
    }
};

int (Table::*pReset)(int) = &Table::ResetEntry;
