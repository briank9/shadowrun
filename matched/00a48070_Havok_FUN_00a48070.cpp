// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Animation] Finds for every track of an animation the bone with the same name; reports missing names and tracks without a bone.
// NAME: hkaSkeletonUtils_BindByName
struct hkErrStream {
    char pad[0xc];
    hkErrStream(char* buf, int size);
    ~hkErrStream();
    hkErrStream& operator<<(const char* s);
    hkErrStream& operator<<(int v);
};
struct hkError {
    virtual void vf0();
    virtual void vf1();
    virtual void message(int type, int id, const char* msg, const char* file, int line);
};
extern hkError* g_hkError;

struct Named { const char* m_name; };
struct ListA {                 // arg1
    char pad[0x0c];
    Named** m_items;           // +0x0c
    int m_count;               // +0x10
};
struct ListB {                 // arg2
    char pad[0x10];
    int m_count;               // +0x10
    char pad14[0x04];
    Named** m_items;           // +0x18
    int m_count2;              // +0x1c
};
struct Map {                   // arg4
    char pad[0x04];
    short* m_data;             // +0x04
    int m_size;                // +0x08
};
typedef int (*CmpFn)(const char*, const char*);

#define HK_ERR(id, line, msg) { char buf[0x200]; hkErrStream ostr(buf, 0x200); ostr << msg; \
    g_hkError->message(3, id, buf, ".\\rig\\hkSkeletonUtils.cpp", line); }

// FUNCTION: 00a48070
int Havok_FUN_00a48070(ListA* a, ListB* b, CmpFn cmp, Map* out) {
    if (!out->m_data || out->m_size != b->m_count) {
        HK_ERR(0x654e3435, 0x14c, "Binding is not initiialized");
        return 1;
    }
    if (b->m_count2 != b->m_count) {
        HK_ERR(0x654e3437, 0x153, "No track names present in animation");
        return 1;
    }
    for (int i = 0; i < a->m_count; i++) {
        if (!a->m_items[i]->m_name) {
            HK_ERR(0x654e3437, 0x15d, "No bone name for bone " << i);
            return 1;
        }
    }
    for (int k = 0; k < b->m_count; k++) {
        const char* name = b->m_items[k]->m_name;
        bool found = false;
        for (short j = 0; j < a->m_count; j++) {
            const char* n = a->m_items[j]->m_name;
            if (cmp(n, name) == 0) {
                found = true;
                out->m_data[k] = j;
            }
        }
        if (!found) {
            HK_ERR(0x654e3438, 0x173, "No match for track " << name);
            return 1;
        }
    }
    return 0;
}
