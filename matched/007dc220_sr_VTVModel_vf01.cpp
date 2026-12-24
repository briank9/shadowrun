// STATUS: MATCH
// DOES: [Objects] Loads the settings of the VTV vehicle from the game data.
// NAME: sr::VTV::Model::Load
struct Table;
extern Table* g_vtvTable;

struct Id {
    unsigned value;
    Id(const Id&, Table*);
};

struct Stream {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(); virtual void s4(); virtual void s5();
    virtual Stream& Read(void*, int);

    template<class T> Stream& operator>>(T& value) {
        return Read(&value, sizeof(value));
    }
};

struct Context { int fields[3], count; };
struct Vec3 { float x, y, z; };

namespace sr {
struct ObjectModel {
    virtual void vf00();
    virtual void vf01(Stream&, const Id&, Context&);
    char pad[0x334];
};
struct VTVModel : ObjectModel {
    __int64 values[8];
    Vec3 v378, v384;
    int f390, f394, f398, f39c;
    int f3a0, f3a4, f3a8, f3ac;
    int f3b0, f3b4, f3b8, f3bc;
    int f3c0, f3c4, f3c8, f3cc;
    int f3d0, f3d4, f3d8, f3dc;
    int f3e0, f3e4, f3e8;
    virtual void vf01(Stream&, const Id&, Context&);
};

// FUNCTION: 007dc220
void VTVModel::vf01(Stream& stream, const Id& id, Context& ctx)
{
    ObjectModel::vf01(stream, Id(id, g_vtvTable), ctx);
    if (ctx.count <= 0) {
        stream >> values[0];
        stream >> values[1] >> values[2];
        stream >> values[3] >> values[4];
        stream >> values[5] >> values[6];
        stream >> values[7];
        stream >> v378 >> v384 >> f3c8 >> f3cc >> f394 >> f3d0 >> f3d4;
        stream >> f398 >> f39c >> f3d8 >> f3dc;
        stream >> f3a4 >> f3a8 >> f3ac;
        stream >> f3e4 >> f3e8 >> f3a0;
        stream >> f3b0 >> f390 >> f3b4 >> f3b8 >> f3c0 >> f3c4 >> f3bc;
    }
}
}
