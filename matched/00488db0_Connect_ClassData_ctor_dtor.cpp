// STATUS: MATCH
// DOES: [Core] Registers a class of the game with its name, number and parent class.
// NAME: Connect::ClassData::ClassData
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
void Matrix_SetElement(int row, int col, int value);

struct WString {
    wchar_t* p;
    long* Rc() const { return (long*)((char*)p - 4); }
    WString() : p(0) {}
    ~WString() {
        if (p != 0 && InterlockedDecrement(Rc()) == 0)
            Mem_FreeOrRelease((char*)p - 4, DAT_011e86d8);
    }
    WString& operator=(const WString& o) {
        if (p != 0 && InterlockedDecrement(Rc()) == 0)
            Mem_FreeOrRelease((char*)p - 4, DAT_011e86d8);
        p = o.p;
        if (p != 0) InterlockedIncrement(Rc());
        return *this;
    }
};

struct ClassData {
    WString m_name;
    unsigned m_id;
    ClassData* m_firstChild;
    ClassData* m_nextSibling;
    ClassData* m_parent;
    int m_18;
    int m_depth;
    virtual ~ClassData();
    ClassData(const WString& name, ClassData* parent, unsigned char a, unsigned short b, unsigned short c, int d);
};

// FUNCTION: 00488db0
ClassData::ClassData(const WString& name, ClassData* parent, unsigned char a, unsigned short b, unsigned short c, int d)
{
    m_id = (((unsigned)c << 8) | a) << 12 | b;
    Matrix_SetElement(a, b, (int)this);
    m_name = name;
    m_firstChild = 0;
    m_nextSibling = 0;
    m_parent = parent;
    if (parent != 0) {
        m_nextSibling = parent->m_firstChild;
        parent->m_firstChild = this;
        m_depth = m_parent->m_depth + 1;
        m_18 = d;
    } else {
        m_depth = 0;
        m_18 = 0;
    }
}
