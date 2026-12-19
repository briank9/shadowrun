// FUNCTION: 0x00428100
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /arch:SSE2
struct Rec20 {
    double a;
    double b;
    int c;
};

extern "C" int __stdcall Obj_QueryStringProperty(void* prop, void** outHandle);
extern "C" int __stdcall Resource_InvokeChainForHandle(void* handle, const Rec20* rec);

struct Obj_00428100 {
    int m_pad0;
    void* m_prop;
    int forwardRecordViaHandle(const Rec20* rec);
};

int Obj_00428100::forwardRecordViaHandle(const Rec20* rec) {
    void* handle = 0;
    int hr = Obj_QueryStringProperty(m_prop, &handle);
    if (hr >= 0 && handle != 0) {
        Rec20 local = *rec;
        hr = Resource_InvokeChainForHandle(handle, &local);
        if (hr < 0) {
            return hr;
        }
    }
    return 0;
}
