// STATUS: MATCH
// DOES: [Weapons] Saves the settings of a projectile.
// NAME: sr::Projectile::Model::Save
namespace sr {
struct Version {
    unsigned fields[3];
    int revision;
};
struct Stream {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual Stream& Write(const void*, unsigned);
};
struct Pair {
    unsigned a, b;
};
struct Block {
    unsigned words[6];
};
struct Triple {
    unsigned words[3];
};
struct ExtraData {
    void WriteLengthPrefixed(Stream&, const Version&);
};
void WritePairArray(Stream&, const Pair&);
void WriteU32(Stream&, const unsigned&);
struct ObjectModel {
    char data[0x338];
    void vf02(Stream&, const Version&);
};
struct ProjectileModel : ObjectModel {
    Pair pairs[5];
    Pair pairArray;
    unsigned field368, field36c;
    Block blocks[3];
    Triple field3b8, field3c4;
    unsigned field3d0, field3d4, field3d8, field3dc;
    unsigned field3e0, field3e4, field3e8, field3ec;
    ExtraData* extra;
    unsigned field3f4, field3f8;
    unsigned char flags[9];

    void vf02(Stream&, const Version&);
};

// FUNCTION: 007e7610
void ProjectileModel::vf02(Stream& stream, const Version& version)
{
    ObjectModel::vf02(stream, version);
    if (version.revision > 0)
        return;

    WritePairArray(stream, pairArray);
    WriteU32(stream, field368);
    stream.Write(&field36c, 4);
    stream.Write(&flags[0], 1);
    stream.Write(&flags[1], 1);
    stream.Write(&field3c4, 12);
    stream.Write(&field3d0, 4);
    stream.Write(&field3d4, 4);
    stream.Write(&blocks[0], 24)
          .Write(&blocks[1], 24)
          .Write(&blocks[2], 24)
          .Write(&field3d8, 4)
          .Write(&field3dc, 4);
    stream.Write(&pairs[0], 8).Write(&pairs[1], 8);
    stream.Write(&pairs[2], 8);
    stream.Write(&field3e4, 4);
    stream.Write(&flags[2], 1);
    stream.Write(&field3b8, 12);
    stream.Write(&flags[3], 1);
    stream.Write(&flags[4], 1);
    stream.Write(&field3ec, 4);
    stream.Write(&field3e8, 4);
    stream.Write(&pairs[4], 8);
    stream.Write(&flags[5], 1);
    stream.Write(&field3e0, 4);
    stream.Write(&flags[6], 1);
    stream.Write(&field3f4, 4);
    extra->WriteLengthPrefixed(stream, version);
    WriteU32(stream, field3f8);
    stream.Write(&pairs[3], 8);
    stream.Write(&flags[7], 1);
    stream.Write(&flags[8], 1);
}
}
