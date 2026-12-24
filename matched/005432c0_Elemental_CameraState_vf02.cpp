// STATUS: MATCH
// DOES: [Files] Saves a camera view.
// NAME: Elemental::CameraState::Save
struct Stream {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6();
    virtual Stream& Serialize(void* ptr, int size);
};
struct Info {
    char pad[0xc];
    int version;
};
namespace Elemental {
struct Base {
    void vf02(Stream* stream, Info* info);
};
struct CameraState : Base {
    char pad[0x40];
    int field40, field44;
    bool flag;
    void vf02(Stream* stream, Info* info);
};

// FUNCTION: 005432c0
void CameraState::vf02(Stream* stream, Info* info) {
    Base::vf02(stream, info);
    if (info->version <= 0)
        stream->Serialize(&flag, 1).Serialize(&field40, 4).Serialize(&field44, 4);
}
}
