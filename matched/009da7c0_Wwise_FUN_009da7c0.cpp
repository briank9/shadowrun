// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Picks the most urgent stream and carries out its transfer, when there is one (function Async_WaitAndComplete).
// NAME: Wwise::DeviceDeferred_ExecuteTask_009da7c0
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
