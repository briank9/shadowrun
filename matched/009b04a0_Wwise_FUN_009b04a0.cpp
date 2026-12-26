// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009b04a0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Removes the child with the given number from a switch container, also from the lists of settings per child.
// NAME: Wwise::SwitchCntr_RemoveChild

struct Child {
    virtual void Vf0(); virtual void Vf1(); virtual void Vf2();
    virtual void Vf3(); virtual void Vf4(); virtual void Vf5();
    virtual void Vf6(); virtual void Vf7(); virtual void Vf8();
    virtual void Vf9();
    virtual void SetParent(void* p);
};

struct Pair {
    unsigned int key;
    Child* item;
};

struct KeyArray {
    unsigned int m_uReserved;
    Pair* m_pItems;
    Pair* m_pEnd;

    __forceinline Pair* FindEx(unsigned int key) {
        Pair* it = m_pItems;
        while (it != m_pEnd) {
            if (it->key == key)
                break;
            ++it;
        }
        return it;
    }

    __forceinline Child** Exists(unsigned int key) {
        Pair* it = FindEx(key);
        return (it != m_pEnd) ? &it->item : 0;
    }

    void Unset(unsigned int key);
};

struct SubE0 {
    void Remove(unsigned int key);
};

struct Obj {
    virtual void Vf0();
    virtual void Vf1();
    virtual void Release();

    char pad1[0x9c];
    KeyArray m_map;
    char pad2[0x34];
    SubE0 m_subE0;

    int FUN_009b04a0(unsigned int key);
};

int Obj::FUN_009b04a0(unsigned int key) {
    bool bFound = false;
    Child** pp = m_map.Exists(key);
    if (pp) {
        (*pp)->SetParent(0);
        m_map.Unset(key);
        bFound = true;
    }
    m_subE0.Remove(key);
    if (bFound) {
        Release();
    }
    return 1;
}
