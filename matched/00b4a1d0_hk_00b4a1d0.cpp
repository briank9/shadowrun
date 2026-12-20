// STATUS: PARTIAL (5.6%)
// FUNCTION: 0x00b4a1d0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /GS- /MT

struct hkArrayBase {
    int* m_data;
    int m_size;
    unsigned int m_cap;
};

struct SectionInfo {
    char pad00[0x14];
    int m_offset; // +0x14
};

struct EntryTriple {
    int a, b, c;
};

struct SectionImports {
    EntryTriple* m_data;
    int m_size;
};

struct ArchiveData {
    char pad00[0x04];
    SectionInfo* m_sections; // +0x04
    int m_numSections;       // +0x08
    char pad0c[0x04];
    int* m_map;              // +0x10
    char pad14[0x08];
    void* m_writer;          // +0x1c
    char pad20[0x1c];
    char* m_importBase;      // +0x3c
    char pad40[0x08];
    unsigned char m_flag48;  // +0x48
};

struct hkOArchive {
    char pad[0x50];
    hkOArchive(void* writer, unsigned char flag);
};

extern "C" void __cdecl Buffer_ReallocWithCopy(hkArrayBase* arr, int count, int elemSize);
extern "C" int __cdecl HashTable_FindValue(int key, int sentinel);

struct hk_00b4a1d0_cls {
    void save(ArchiveData* data, int arg2);
};

void hk_00b4a1d0_cls::save(ArchiveData* data, int arg2) {
    hkOArchive ar(data->m_writer, data->m_flag48);
    int dummy = 0;
    for (int s = 0; s < data->m_numSections; ++s) {
        SectionInfo* sec = &data->m_sections[s];
        SectionImports* imp = (SectionImports*)(data->m_importBase + s * 0x10 + 0x0c);
        hkArrayBase arr;
        arr.m_data = 0;
        arr.m_size = 0;
        arr.m_cap = 0x80000000;
        int n = imp->m_size * 3;
        if (n > 0) {
            Buffer_ReallocWithCopy(&arr, n, 4);
            for (int i = 0; i < n; ++i) {
                arr.m_data[i] = -1;
            }
        }
        arr.m_size = n;
        int outIdx = 0;
        for (int i = 0; i < imp->m_size; ++i) {
            int idx = HashTable_FindValue(imp->m_data[i].b, -3);
            if (idx >= 0 && data->m_map[idx * 2] >= 0) {
                arr.m_data[outIdx + 0] = imp->m_data[i].a - sec->m_offset;
                arr.m_data[outIdx + 1] = data->m_map[idx * 2];
                arr.m_data[outIdx + 2] = data->m_map[idx * 2 + 1];
                outIdx += 3;
            }
        }
    }
}
