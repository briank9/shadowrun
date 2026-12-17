// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Obj {
    void* GetData(int* outSize);
    void Process(void* data, int size);
    void Wwise_FUN_009da7c0();
};

// FUNCTION: 009da7c0
void Obj::Wwise_FUN_009da7c0() {
    int size;
    void* data = GetData(&size);
    if (data)
        Process(data, size);
}
