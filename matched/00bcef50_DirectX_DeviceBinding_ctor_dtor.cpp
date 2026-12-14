// STATUS: MATCH
struct RcWStr {
    wchar_t* str;
    RcWStr() : str(0) {}
    ~RcWStr();
    RcWStr& operator=(const wchar_t*);
};
namespace DirectX {
struct DeviceBinding {
    virtual ~DeviceBinding();
    RcWStr name;
    DeviceBinding(const wchar_t*);
};

// FUNCTION: 00bcef50
DeviceBinding::DeviceBinding(const wchar_t* source) {
    name = source;
}
}
