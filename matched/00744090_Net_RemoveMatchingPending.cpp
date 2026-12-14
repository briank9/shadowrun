// STATUS: 99.8% only lea base/index order in block b (vector at +0xa8) differs: [eax+ebx] vs original [ebx+eax]; real size 809 (TSV 795)
struct ObfField { int v; const wchar_t* Decode(); };          // 0x4ea990

struct WS {
    wchar_t* s;
    bool IsBlank() const;                                     // 0x466dc0
    WS& operator=(const wchar_t* p);                          // 0x467860
};

typedef unsigned __int64 Pos2;

struct Item {
    char pad_0[0x10];
    Pos2 key;                                                 // +0x10
    char pad_18[0x1c - 0x18];
    WS name;                                                  // +0x1c
};

struct ItemVec {
    int alval;
    Item** first;
    Item** last;
    int pad;
    Item*& operator[](int i) { return *(Item**)((char*)first + i * 4); }
    int size() const { return first == 0 ? 0 : last - first; }
};

struct Pending {
    char pad_0[0x58];
    ObfField* vals2;                                          // +0x58
    int pad_5c;
    Pos2* keys2;                                              // +0x60
    int count2;                                               // +0x64
    ObfField* vals1;                                          // +0x68
    int pad_6c;
    Pos2* keys1;                                              // +0x70
    int count1;                                               // +0x74
    ItemVec c;                                                // +0x78
    char pad_88[0x90 - 0x88];
    // a at +0x90
    ItemVec a;                                                // +0x90
    char pad_a0[0xa8 - 0xa0];
    ItemVec b;                                                // +0xa8

    __forceinline void Fix(ItemVec& v);
    __forceinline void Match1(ItemVec& v, int i);
    __forceinline void Match2(ItemVec& v, int i);
    void RemoveMatching();
};

// FUNCTION: 00744090
void Pending::RemoveMatching()
{
    {
        int n = a.size();
        for (int i = 0; i < n; ++i) {
            if (a[i]->name.IsBlank()) {
                for (int j = 0; j < count1; ++j) {
                    if (a[i]->key == keys1[j]) {
                        a[i]->name = vals1[j].Decode();
                        break;
                    }
                }
                for (int j = 0; j < count2; ++j) {
                    if (a[i]->key == keys2[j]) {
                        a[i]->name = vals2[j].Decode();
                        break;
                    }
                }
            }
        }
    }
    {
        int n = b.size();
        for (int i = 0; i < n; ++i) {
            if (b[i]->name.IsBlank()) {
                for (int j = 0; j < count1; ++j) {
                    if (b[i]->key == keys1[j]) {
                        b[i]->name = vals1[j].Decode();
                        break;
                    }
                }
                for (int j = 0; j < count2; ++j) {
                    if (b[i]->key == keys2[j]) {
                        b[i]->name = vals2[j].Decode();
                        break;
                    }
                }
            }
        }
    }
    {
        int n = c.size();
        for (int i = 0; i < n; ++i) {
            if (c[i]->name.IsBlank()) {
                for (int j = 0; j < count1; ++j) {
                    if (c[i]->key == keys1[j]) {
                        c[i]->name = vals1[j].Decode();
                        break;
                    }
                }
                for (int j = 0; j < count2; ++j) {
                    if (c[i]->key == keys2[j]) {
                        c[i]->name = vals2[j].Decode();
                        break;
                    }
                }
            }
        }
    }
}
