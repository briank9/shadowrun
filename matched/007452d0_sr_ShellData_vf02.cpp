// STATUS: MATCH
// DOES: [Data] Saves the data of the menus: texts, match types, control layouts and light colours.
// NAME: sr::ShellData::Save
// The original archive writes each fixed field separately. Real size 2930 bytes, TSV 2920.
struct Stream {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6();
    virtual void Write(const void*, int);
};
struct Info { int major, minor, build, patch; };
struct Pair { int a, b; };
struct Pairs { Pair* data; int count; };
struct IntVector { unsigned* data; int count; };
struct Object { void WriteRange(Stream*, Info*); };    // 0x46e150
struct ObjectList {
    int alloc;
    Object **first, **last, **end;
    int Size() const { return first == 0 ? 0 : int(last - first); }
    __forceinline void Write(Stream* s, Info* info) const {
        int n = Size();
        s->Write(&n, sizeof n);
        for (int i = 0; i < n; ++i)
            first[i]->WriteRange(s, info);
    }
    int pad[2];
};
struct Vec3 { float x, y, z; };
struct Vec4 { float x, y, z, w; };
Stream& Stream_WritePairArray(Stream&, const Pairs&);   // 0x4e7530
Stream& Archive_WriteIntVector(Stream&, const IntVector&); // 0x591280
Stream& Stream_WriteU32(Stream&, const unsigned&);     // 0x4eaa50

namespace Adept {
struct AdeptShellData {
    char pad0[0x40];
    void vf02(Stream*, Info*);                         // 0x52e970
};
}
namespace sr {
struct ShellData : Adept::AdeptShellData {
    Pairs pairs40;
    IntVector values48;
    Pairs pairs50;
    IntVector values58;
    Pairs pairs60;
    IntVector values68;
    Pairs pairs70;
    ObjectList objects78, objects90, objectsA8;
    unsigned valuesC0[9];
    unsigned valuesE4[19];
    unsigned values130[9];
    unsigned values154[119];
    int pad330;
    float values334[6];
    unsigned values34C[18];
    float value394;
    Pair pair398, pair3A0;
    Vec3 vec3A8, vec3B4;
    Vec4 vec3C0, vec3D0, vec3E0;
    float value3F0, value3F4;
    Pair pair3F8;
    Pairs pairs400;
    void vf02(Stream*, Info*);
};

// FUNCTION: 007452d0 ?vf02@ShellData@sr@@QAEXPAUStream@@PAUInfo@@@Z
void ShellData::vf02(Stream* s, Info* info) {
    AdeptShellData::vf02(s, info);
    if (info->patch > 0) return;

    Stream_WritePairArray(*s, pairs40);
    Archive_WriteIntVector(*s, values48);
    Stream_WriteU32(*s, valuesC0[0]);
    Stream_WriteU32(*s, valuesC0[1]);
    Stream_WriteU32(*s, valuesC0[2]);
    Stream_WriteU32(*s, valuesC0[3]);
    Stream_WriteU32(*s, valuesC0[4]);
    Stream_WriteU32(*s, valuesC0[5]);
    Stream_WriteU32(*s, valuesC0[6]);
    Stream_WriteU32(*s, valuesC0[7]);
    Stream_WriteU32(*s, valuesC0[8]);
    Stream_WritePairArray(*s, pairs50);
    Archive_WriteIntVector(*s, values58);
    Stream_WritePairArray(*s, pairs60);
    Archive_WriteIntVector(*s, values68);
    Stream_WritePairArray(*s, pairs70);
    s->Write(&pair398, sizeof pair398);
    s->Write(&pair3A0, sizeof pair3A0);

    Stream_WriteU32(*s, valuesE4[0]);
    Stream_WriteU32(*s, valuesE4[1]);
    Stream_WriteU32(*s, valuesE4[2]);
    Stream_WriteU32(*s, valuesE4[3]);
    Stream_WriteU32(*s, valuesE4[4]);
    Stream_WriteU32(*s, valuesE4[5]);
    Stream_WriteU32(*s, valuesE4[6]);
    Stream_WriteU32(*s, valuesE4[7]);
    Stream_WriteU32(*s, valuesE4[8]);
    Stream_WriteU32(*s, valuesE4[9]);
    Stream_WriteU32(*s, valuesE4[10]);
    Stream_WriteU32(*s, valuesE4[11]);
    Stream_WriteU32(*s, valuesE4[12]);
    Stream_WriteU32(*s, valuesE4[13]);
    Stream_WriteU32(*s, valuesE4[14]);
    Stream_WriteU32(*s, valuesE4[15]);
    Stream_WriteU32(*s, valuesE4[16]);
    Stream_WriteU32(*s, valuesE4[17]);
    Stream_WriteU32(*s, valuesE4[18]);
    for (int i = 0; i < 9; ++i)
        Stream_WriteU32(*s, values130[i]);

    Stream_WriteU32(*s, values154[0]);
    Stream_WriteU32(*s, values154[1]);
    Stream_WriteU32(*s, values154[2]);
    Stream_WriteU32(*s, values154[3]);
    Stream_WriteU32(*s, values154[4]);
    Stream_WriteU32(*s, values154[5]);
    Stream_WriteU32(*s, values154[6]);
    Stream_WriteU32(*s, values154[7]);
    Stream_WriteU32(*s, values154[8]);
    Stream_WriteU32(*s, values154[9]);
    Stream_WriteU32(*s, values154[10]);
    Stream_WriteU32(*s, values154[11]);
    Stream_WriteU32(*s, values154[12]);
    Stream_WriteU32(*s, values154[13]);
    Stream_WriteU32(*s, values154[14]);
    Stream_WriteU32(*s, values154[15]);
    Stream_WriteU32(*s, values154[16]);
    Stream_WriteU32(*s, values154[17]);
    Stream_WriteU32(*s, values154[18]);
    Stream_WriteU32(*s, values154[19]);
    Stream_WriteU32(*s, values154[20]);
    Stream_WriteU32(*s, values154[21]);
    Stream_WriteU32(*s, values154[22]);
    Stream_WriteU32(*s, values154[23]);
    Stream_WriteU32(*s, values154[24]);
    Stream_WriteU32(*s, values154[25]);
    Stream_WriteU32(*s, values154[26]);
    Stream_WriteU32(*s, values154[27]);
    Stream_WriteU32(*s, values154[28]);
    Stream_WriteU32(*s, values154[29]);
    Stream_WriteU32(*s, values154[30]);
    Stream_WriteU32(*s, values154[31]);
    Stream_WriteU32(*s, values154[32]);
    Stream_WriteU32(*s, values154[33]);
    Stream_WriteU32(*s, values154[34]);
    Stream_WriteU32(*s, values154[35]);
    Stream_WriteU32(*s, values154[36]);
    Stream_WriteU32(*s, values154[37]);
    Stream_WriteU32(*s, values154[38]);
    Stream_WriteU32(*s, values154[39]);
    Stream_WriteU32(*s, values154[40]);
    Stream_WriteU32(*s, values154[41]);
    Stream_WriteU32(*s, values154[42]);
    Stream_WriteU32(*s, values154[43]);
    Stream_WriteU32(*s, values154[44]);
    Stream_WriteU32(*s, values154[45]);
    Stream_WriteU32(*s, values154[46]);
    Stream_WriteU32(*s, values154[47]);
    Stream_WriteU32(*s, values154[48]);
    Stream_WriteU32(*s, values154[49]);
    Stream_WriteU32(*s, values154[50]);
    Stream_WriteU32(*s, values154[51]);
    Stream_WriteU32(*s, values154[52]);
    Stream_WriteU32(*s, values154[53]);
    Stream_WriteU32(*s, values154[54]);
    Stream_WriteU32(*s, values154[55]);
    Stream_WriteU32(*s, values154[56]);
    Stream_WriteU32(*s, values154[57]);
    Stream_WriteU32(*s, values154[58]);
    Stream_WriteU32(*s, values154[59]);
    Stream_WriteU32(*s, values154[60]);
    Stream_WriteU32(*s, values154[61]);
    Stream_WriteU32(*s, values154[62]);
    Stream_WriteU32(*s, values154[63]);
    Stream_WriteU32(*s, values154[64]);
    Stream_WriteU32(*s, values154[65]);
    Stream_WriteU32(*s, values154[66]);
    Stream_WriteU32(*s, values154[67]);
    Stream_WriteU32(*s, values154[68]);
    Stream_WriteU32(*s, values154[69]);
    Stream_WriteU32(*s, values154[70]);
    Stream_WriteU32(*s, values154[71]);
    Stream_WriteU32(*s, values154[72]);
    Stream_WriteU32(*s, values154[73]);
    Stream_WriteU32(*s, values154[74]);
    Stream_WriteU32(*s, values154[75]);
    Stream_WriteU32(*s, values154[76]);
    Stream_WriteU32(*s, values154[77]);
    Stream_WriteU32(*s, values154[78]);
    Stream_WriteU32(*s, values154[79]);
    Stream_WriteU32(*s, values154[80]);
    Stream_WriteU32(*s, values154[81]);
    Stream_WriteU32(*s, values154[82]);
    Stream_WriteU32(*s, values154[83]);
    Stream_WriteU32(*s, values154[84]);
    Stream_WriteU32(*s, values154[85]);
    Stream_WriteU32(*s, values154[86]);
    Stream_WriteU32(*s, values154[87]);
    Stream_WriteU32(*s, values154[88]);
    Stream_WriteU32(*s, values154[89]);
    Stream_WriteU32(*s, values154[90]);
    Stream_WriteU32(*s, values154[91]);
    Stream_WriteU32(*s, values154[92]);
    Stream_WriteU32(*s, values154[93]);
    Stream_WriteU32(*s, values154[94]);
    Stream_WriteU32(*s, values154[95]);
    Stream_WriteU32(*s, values154[96]);
    Stream_WriteU32(*s, values154[97]);
    Stream_WriteU32(*s, values154[98]);
    Stream_WriteU32(*s, values154[99]);
    Stream_WriteU32(*s, values154[100]);
    Stream_WriteU32(*s, values154[101]);
    Stream_WriteU32(*s, values154[102]);
    Stream_WriteU32(*s, values154[103]);
    Stream_WriteU32(*s, values154[104]);
    Stream_WriteU32(*s, values154[105]);
    Stream_WriteU32(*s, values154[106]);
    Stream_WriteU32(*s, values154[107]);
    Stream_WriteU32(*s, values154[108]);
    Stream_WriteU32(*s, values154[109]);
    Stream_WriteU32(*s, values154[110]);
    Stream_WriteU32(*s, values154[111]);
    Stream_WriteU32(*s, values154[112]);
    Stream_WriteU32(*s, values154[113]);
    Stream_WriteU32(*s, values154[114]);
    Stream_WriteU32(*s, values154[115]);
    Stream_WriteU32(*s, values154[116]);
    Stream_WriteU32(*s, values154[117]);
    Stream_WriteU32(*s, values154[118]);

    s->Write(&values334[0], sizeof(float));
    s->Write(&values334[1], sizeof(float));
    s->Write(&values334[2], sizeof(float));
    s->Write(&values334[3], sizeof(float));
    s->Write(&values334[4], sizeof(float));
    s->Write(&values334[5], sizeof(float));
    s->Write(&value394, sizeof value394);
    s->Write(&vec3A8, sizeof vec3A8);
    s->Write(&vec3B4, sizeof vec3B4);
    s->Write(&vec3C0, sizeof vec3C0);
    s->Write(&vec3D0, sizeof vec3D0);
    s->Write(&vec3E0, sizeof vec3E0);
    s->Write(&value3F0, sizeof value3F0);
    s->Write(&value3F4, sizeof value3F4);
    s->Write(&pair3F8, sizeof pair3F8);

    objects90.Write(s, info);
    objectsA8.Write(s, info);
    objects78.Write(s, info);
    Stream_WritePairArray(*s, pairs400);
    Stream_WriteU32(*s, values34C[0]);
    Stream_WriteU32(*s, values34C[1]);
    Stream_WriteU32(*s, values34C[2]);
    Stream_WriteU32(*s, values34C[3]);
    Stream_WriteU32(*s, values34C[4]);
    Stream_WriteU32(*s, values34C[5]);
    Stream_WriteU32(*s, values34C[6]);
    Stream_WriteU32(*s, values34C[7]);
    Stream_WriteU32(*s, values34C[8]);
    Stream_WriteU32(*s, values34C[9]);
    Stream_WriteU32(*s, values34C[10]);
    Stream_WriteU32(*s, values34C[11]);
    Stream_WriteU32(*s, values34C[12]);
    Stream_WriteU32(*s, values34C[13]);
    Stream_WriteU32(*s, values34C[14]);
    Stream_WriteU32(*s, values34C[15]);
    Stream_WriteU32(*s, values34C[16]);
    Stream_WriteU32(*s, values34C[17]);
}
}
