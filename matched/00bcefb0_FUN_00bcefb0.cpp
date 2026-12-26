// STATUS: MATCH
// DOES: [Core] Constructor of an input binding with name, device, input, limits and scale.
// NAME: DirectX_DeviceValueBinding_ctor
struct DeviceBinding {
    DeviceBinding(const char* name);
    virtual ~DeviceBinding();
    char* m_name;
};

struct DeviceValueBinding : DeviceBinding {
    int m_08;
    int m_0c;
    float m_10;
    float m_14;
    float m_18;
    DeviceValueBinding(const char* name, int a, int b, float c, float d, float e);
};

// FUNCTION: 00bcefb0
DeviceValueBinding::DeviceValueBinding(const char* name, int a, int b, float c, float d, float e)
    : DeviceBinding(name), m_08(a), m_0c(b), m_10(c), m_14(d), m_18(e) {}
