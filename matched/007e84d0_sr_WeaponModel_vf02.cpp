// STATUS: MATCH
// DOES: [Weapons] Saves the settings of a weapon.
// NAME: sr::Weapon::Model::Save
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
struct Pair { unsigned a, b; };
struct PairArray { Pair* data; int count; };
struct IntArray { int* data; int count; };
struct ExtraData {
    void WriteLengthPrefixed(Stream&, const Version&);
};
void WritePair(Stream&, const Pair&);
Stream& WritePairArray(Stream&, const PairArray&);
Stream& WriteU32(Stream&, const unsigned&);
Stream& operator<<(Stream&, const IntArray&);

struct ObjectModel {
    char data[0x338];
    void vf02(Stream&, const Version&);
};

struct WeaponModel : ObjectModel {
    PairArray pairs338;
    unsigned field340;
    unsigned char flags344[13];
    float values354[6];
    unsigned field36c;
    Pair pair370;
    unsigned field378, field37c, field380, field384;
    unsigned field388, field38c, field390, field394;
    Pair pair398;
    unsigned field3a0, field3a4, field3a8;
    float values3ac[8];
    Pair pairs3cc[6];
    unsigned field3fc, field400, field404, field408, field40c, field410;
    ExtraData* extra[6];
    unsigned field42c, field430, field434, field438, field43c;
    unsigned field440, field444, field448, field44c, field450, field454;
    Pair pairs458[14];
    unsigned field4c8;
    unsigned char flags4cc[5];
    unsigned values4d4[5];
    PairArray arrays4e8[3];
    unsigned values500[6];
    Pair pairs518[6];
    unsigned values548[6];
    Pair pairs560[5];
    IntArray arrays588[2];
    unsigned values598[5];
    IntArray arrays5ac[2];
    unsigned values5bc[4];
    IntArray arrays5cc[2];
    unsigned values5dc[6];
    void vf02(Stream&, const Version&);
};

// FUNCTION: 007e84d0
void WeaponModel::vf02(Stream& stream, const Version& version)
{
    ObjectModel::vf02(stream, version);
    if (version.revision > 0)
        return;

    stream.Write(&pairs458[11], 8);
    stream.Write(&pairs458[0], 8)
          .Write(&pairs458[3], 8)
          .Write(&pairs458[4], 8);
    stream.Write(&pairs458[6], 8);
    stream.Write(&pairs458[7], 8);
    stream.Write(&pairs458[8], 8);
    stream.Write(&values3ac[0], 4);
    stream.Write(&values3ac[1], 4);
    stream.Write(&values3ac[3], 4);
    stream.Write(&values3ac[4], 4);
    stream.Write(&values3ac[5], 4);
    stream.Write(&pair398, 8);
    stream.Write(&values3ac[6], 4);
    stream.Write(&values3ac[7], 4);
    stream.Write(&values3ac[2], 4);
    stream.Write(&pairs458[5], 8);

    unsigned value = field36c;
    stream.Write(&value, 4);
    WritePair(stream, pair370);
    stream.Write(&field378, 4);
    stream.Write(&field37c, 4);
    stream.Write(&field388, 4);
    value = field38c;
    stream.Write(&value, 4);
    stream.Write(&field390, 4);
    stream.Write(&field3a0, 4);
    stream.Write(&field3a4, 4);
    stream.Write(&field3a8, 4);
    WritePair(stream, pairs3cc[0]);
    unsigned tag = field438;
    stream.Write(&tag, 4);
    WritePair(stream, pairs3cc[1]);
    WritePairArray(stream, pairs338);
    WriteU32(stream, field340);
    WritePair(stream, pairs3cc[2]);
    WritePair(stream, pairs3cc[3]);
    WritePair(stream, pairs3cc[4]);
    WritePair(stream, pairs3cc[5]);

    stream.Write(&field3fc, 4);
    stream.Write(&field400, 4);
    stream.Write(&field410, 4);
    stream.Write(&field430, 4);
    stream.Write(&field434, 4);
    stream.Write(&values4d4[0], 4);
    stream.Write(&values4d4[1], 4);
    stream.Write(&values4d4[2], 4);
    stream.Write(&flags4cc[0], 1);
    stream.Write(&flags4cc[1], 1);
    stream.Write(&values4d4[4], 4);
    WritePairArray(stream, arrays4e8[0]);
    WritePairArray(stream, arrays4e8[1]);
    WritePairArray(stream, arrays4e8[2]);
    stream.Write(&flags344[9], 1);
    stream.Write(&pairs458[13], 8);
    stream.Write(&flags344[10], 1);
    stream.Write(&flags4cc[4], 1);
    stream.Write(&field4c8, 4);
    stream.Write(&flags4cc[2], 1);
    stream.Write(&field380, 4);
    stream.Write(&values4d4[3], 4);
    stream.Write(&field40c, 4);

    extra[0]->WriteLengthPrefixed(stream, version);
    extra[3]->WriteLengthPrefixed(stream, version);
    extra[4]->WriteLengthPrefixed(stream, version);
    extra[5]->WriteLengthPrefixed(stream, version);
    stream.Write(&pairs458[1], 8);
    extra[1]->WriteLengthPrefixed(stream, version);
    extra[2]->WriteLengthPrefixed(stream, version);
    stream.Write(&values500[0], 4);
    stream.Write(&values500[1], 4);
    stream.Write(&pairs518[3], 8);
    stream.Write(&pairs518[4], 8);
    stream.Write(&pairs518[5], 8);
    stream.Write(&values500[3], 4);
    stream.Write(&values500[4], 4);
    stream.Write(&values500[5], 4);
    stream.Write(&values500[2], 4);
    stream.Write(&flags4cc[3], 1);
    stream.Write(&pairs518[0], 8);
    stream.Write(&pairs518[1], 8);
    stream.Write(&pairs518[2], 8);

    stream << arrays588[0];
    stream << arrays588[1];
    stream.Write(&values598[0], 4);
    stream.Write(&values598[1], 4);
    stream.Write(&values598[2], 4);
    stream.Write(&values598[3], 4);
    stream.Write(&values598[4], 4);
    stream.Write(&values5dc[4], 4);
    stream.Write(&values5dc[5], 4);
    stream << arrays5ac[0];
    stream << arrays5ac[1];
    stream.Write(&values5bc[0], 4);
    stream.Write(&values5bc[1], 4);
    stream.Write(&values5bc[2], 4);
    stream.Write(&values5bc[3], 4);
    stream << arrays5cc[0];
    stream << arrays5cc[1];
    stream.Write(&values5dc[0], 4);
    stream.Write(&values5dc[1], 4);
    stream.Write(&values5dc[2], 4);
    stream.Write(&values5dc[3], 4);
    stream.Write(&values548[0], 4);
    WritePair(stream, pairs560[0]);
    stream.Write(&values548[2], 4);
    stream.Write(&values548[3], 4);
    stream.Write(&values548[5], 4);
    WritePair(stream, pairs560[2]);
    WritePair(stream, pairs560[3]);
    WritePair(stream, pairs560[4]);
    WritePair(stream, pairs560[1]);
    stream.Write(&values548[1], 4);
    stream.Write(&values548[4], 4);

    stream.Write(&flags344[11], 1);
    stream.Write(&flags344[2], 1);
    stream.Write(&field404, 4);
    stream.Write(&field408, 4);
    stream.Write(&flags344[1], 1);
    stream.Write(&flags344[3], 1);
    stream.Write(&pairs458[9], 8);
    stream.Write(&pairs458[10], 8);
    stream.Write(&flags344[12], 1);
    stream.Write(&flags344[0], 1);
    stream.Write(&field394, 4);
    stream.Write(&values354[0], 4);
    stream.Write(&values354[1], 4);
    stream.Write(&values354[2], 4);
    stream.Write(&values354[3], 4);
    stream.Write(&values354[4], 4);
    stream.Write(&values354[5], 4);
    stream.Write(&pairs458[2], 8);
    stream.Write(&pairs458[12], 8);
    stream.Write(&flags344[4], 1);
    stream.Write(&flags344[5], 1);
    stream.Write(&field43c, 4);
    stream.Write(&flags344[6], 1);
    stream.Write(&field440, 4);
    stream.Write(&flags344[7], 1);
    stream.Write(&field448, 4);
    stream.Write(&flags344[8], 1);
    stream.Write(&field44c, 4);
    stream.Write(&field42c, 4);
    stream.Write(&field444, 4);
    stream.Write(&field450, 4);
    stream.Write(&field384, 4);
}
}
