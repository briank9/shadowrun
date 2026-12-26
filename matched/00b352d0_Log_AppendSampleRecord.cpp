// STATUS: MATCH
// DOES: [Physics] Writes the planes of the present place in a Mopp tree with the triangle number to the list of results.
// NAME: hkMoppKDopGeometries_StoreResult
struct LogRec104 { unsigned int d[0x1a]; };

struct LogOwner {
    char pad0[0x40];
    unsigned int* rec40;
    LogRec104 buf44;
    char pad_ac[0x1];
    void Log_AppendSampleRecord(char param_1, unsigned int param_2);
};

// FUNCTION: 00b352d0
void LogOwner::Log_AppendSampleRecord(char param_1, unsigned int param_2)
{
    unsigned int* puVar3 = rec40;
    *(char*)((char*)puVar3 + 0x6d) = param_1;
    if (param_1 != 0) {
        puVar3[0x1a] = param_2;
    }
    *(char*)(puVar3 + 0x1b) = *(char*)((char*)this + 0xac);
    *(LogRec104*)puVar3 = buf44;
    rec40 = rec40 + 0x1c;
}
