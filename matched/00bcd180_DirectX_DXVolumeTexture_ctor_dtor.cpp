// STATUS: MATCH
// DOES: [Core] Sets up an object of the class DirectX::DXVolumeTexture: calls DXBaseTexture_ctor (00bccac0), sets the vtable 00ff66ec (DirectX::DXVolumeTexture) and returns the object.
// NAME: DXVolumeTexture_ctor
// FUNCTION: 00bcd180
struct CSRScoreBoardBase {
    CSRScoreBoardBase();
    virtual void b0();
};

struct CSRScoreBoardList1 : CSRScoreBoardBase {
    CSRScoreBoardList1();
    virtual void b0();
};

CSRScoreBoardList1::CSRScoreBoardList1()
{
}
