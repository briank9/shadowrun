// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Reads which property a timeline track of a menu file changes and turns it into a property path.
// NAME: XuiFile_ReadTrackProperty
#include <string.h>
#pragma intrinsic(wcscmp)
extern "C" unsigned long __cdecl _byteswap_ulong(unsigned long);
#pragma intrinsic(_byteswap_ulong)

struct List {
    int count;
    int stride;
    char data[1];
};

inline int ListCount(List* l) { return !l ? 0 : l->count; }
inline char* ListAt(List* l, int i) { return l->data + l->stride * i; }

struct NameHolder {
    char pad_0[0x10];
    const wchar_t* name;
};

struct Field {
    int pad_0;
    NameHolder* holder;
};

struct Group {
    int cls;
    List* fields;
};

struct Schema {
    int pad_0;
    int pad_4;
    List* groups;
};

struct Item {
    char pad_0[0x28];
    int (__stdcall* GetTable)(unsigned* count);
};

struct Out {
    unsigned flags;
    int count;
    int* items;
};

struct Pool {
    int* Allocate(int n);
};

__forceinline unsigned char ReadByte(unsigned char** cur, int* left)
{
    unsigned char r = **cur;
    (*cur)++;
    (*left)--;
    return r;
}

extern const wchar_t g_fieldName[];
void __stdcall Obj_ReadFlagValue(Field* f, const wchar_t** out);
int __stdcall Class_LookupFieldIfNonNull(int cls);
int __stdcall List_GetNthItem(int cls, unsigned* out, unsigned char a, unsigned char b);

// FUNCTION: 00b97c32
int __stdcall Parse_CompressedStringTable(Out* out, Schema* s, const wchar_t* name, unsigned* outVal,
                                         unsigned char** cur, int* left, Pool* pool)
{
    unsigned char n = **cur;
    (*cur)++;
    int extra = n & 0x80;
    n &= 0x7f;
    (*left)--;
    out->flags |= 1;
    int cnt = n;
    out->count = cnt;
    out->items = pool->Allocate(cnt);
    if (out->items == 0)
        return 0x8007000e;
    Group* g;
    int i = 0;
    for (;;) {
        if (i >= ListCount(s->groups))
            return 0x8030000d;
        g = (Group*)ListAt(s->groups, i);
        for (int j = 0; j < ListCount(g->fields); j++) {
            Field* f = (Field*)ListAt(g->fields, j);
            if (wcscmp(f->holder->name, g_fieldName) == 0) {
                const wchar_t* v;
                Obj_ReadFlagValue(f, &v);
                if (wcscmp(v, name) == 0)
                    goto found;
            }
        }
        i++;
    }
found:
    int cls = Class_LookupFieldIfNonNull(g->cls);
    if (cls == 0)
        return 0x80004005;
    if (n > 0) {
        unsigned char a = ReadByte(cur, left);
        unsigned char c = ReadByte(cur, left);
        unsigned first;
        int hr = List_GetNthItem(cls, &first, a, c);
        if (hr < 0)
            return hr;
        out->items[0] = first;
    }
    for (i = 1; i < cnt; i++) {
        unsigned tc;
        int base = ((Item*)out->items[i - 1])->GetTable(&tc);
        unsigned idx = ReadByte(cur, left);
        if (idx >= tc)
            return 0x8030000d;
        out->items[i] = base + idx * 0x34;
    }
    if (extra) {
        *outVal = _byteswap_ulong(*(unsigned*)*cur);
        *cur += 4;
        *left -= 4;
    }
    return 0;
}
