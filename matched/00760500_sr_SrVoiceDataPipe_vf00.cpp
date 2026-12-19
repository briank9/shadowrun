// STATUS: MATCH
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) void __cdecl free(void* p);
struct SrVoiceDataPipe {
    ~SrVoiceDataPipe();
    void* scalarDeletingDtor(unsigned char flags);
};
// FUNCTION: 00760500
void* SrVoiceDataPipe::scalarDeletingDtor(unsigned char flags) {
    this->~SrVoiceDataPipe();
    if (flags & 1) {
        free(this);
    }
    return this;
}
