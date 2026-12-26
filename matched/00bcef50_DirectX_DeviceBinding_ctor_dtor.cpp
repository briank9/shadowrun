// STATUS: MATCH
// DOES: [Core] Constructor of an input binding with its name.
// NAME: DirectX_DeviceBinding_ctor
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
