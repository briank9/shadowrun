// STATUS: 35.9% only push edi placement differs: ours shrink-wraps edi around the rep movsd block, original pushes it in the prologue (LTCG?)
void Buffer_GrowDoubleCopy(void* self, int n);

struct LogRec104 { unsigned int d[0x1a]; };

struct IdArray {
    int* data;
    int size;
    unsigned cap;
    int Find(int id) const {
        for (int i = 0; i < size; i++) {
            if (data[i] == id) return i;
        }
        return -1;
    }
    void PushBack(const int& v) {
        if (size == (int)(cap & 0x3fffffff)) {
            Buffer_GrowDoubleCopy(this, 4);
        }
        data[size] = v;
        size = size + 1;
    }
};

struct LogOwner {
    char pad0[0x34];
    IdArray children;       // +0x34
    unsigned int* rec40;    // +0x40
    LogRec104 buf44;        // +0x44
    char flag_ac;           // +0xac
    char pad_ad[3];
    char dirty_b0;          // +0xb0
    char pad_b1[7];
    char filter_b8;         // +0xb8
    char pad_b9[3];
    int filterId_bc;        // +0xbc
    char changed_c0;        // +0xc0

    void AppendSampleRecord(char param_1, unsigned int param_2) {
        unsigned int* puVar3 = rec40;
        *(char*)((char*)puVar3 + 0x6d) = param_1;
        if (param_1 != 0) {
            puVar3[0x1a] = param_2;
        }
        *(char*)(puVar3 + 0x1b) = flag_ac;
        *(LogRec104*)puVar3 = buf44;
        rec40 = rec40 + 0x1c;
    }
    void Class_RegisterChildEntry(int id, int unused);
};

// FUNCTION: 00b35310
void LogOwner::Class_RegisterChildEntry(int id, int unused)
{
    if (children.Find(id) == -1) {
        bool match = (filter_b8 != 0 && id == filterId_bc);
        if (filter_b8 == 0 || match) {
            AppendSampleRecord(1, id);
            dirty_b0 = (dirty_b0 != 0 || match);
        }
        children.PushBack(id);
    }
    if (dirty_b0 != 0) changed_c0 = 1;
}
