// STATUS: MATCH
// DOES: [Objects] Saves the settings of the VTV vehicle.
// NAME: sr::VTV::Model::Save
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual Stream& Serialize(void* field, int bytes);
    template<class T> Stream& operator&(T& field) { return Serialize(&field, sizeof(T)); }
};
struct Info { int pad[3]; int version; };
struct Vec3 { float x, y, z; };

namespace sr {
struct ObjectModel {
    char pad[0x338];
    void vf02(Stream& s, Info* info);          // 0x7f47c0
};
struct VTVModel : ObjectModel {
    unsigned __int64 field338[8];
    Vec3 field378, field384;
    int field390, field394, field398, field39c;
    int field3a0, field3a4, field3a8, field3ac;
    int field3b0, field3b4, field3b8, field3bc;
    int field3c0, field3c4, field3c8, field3cc;
    int field3d0, field3d4, field3d8, field3dc;
    int field3e0, field3e4, field3e8;
    void vf02(Stream& s, Info* info);
};

// FUNCTION: 007dc4a0
void VTVModel::vf02(Stream& s, Info* info)
{
    ObjectModel::vf02(s, info);
    if (info->version <= 0) {
        s & field338[0];
        s & field338[1] & field338[2];
        s & field338[3] & field338[4];
        s & field338[5] & field338[6];
        s & field338[7];
        s & field378 & field384 & field3c8 & field3cc & field394 & field3d0 & field3d4;
        s & field398 & field39c & field3d8 & field3dc;
        s & field3a4 & field3a8 & field3ac;
        s & field3e4 & field3e8 & field3a0;
        s & field3b0 & field390 & field3b4 & field3b8 & field3c0 & field3c4 & field3bc;
    }
}
}
