// FUNCTION: 0x00617d50
// NAME: hkShapeCollectionFilter::ctor_dtor
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c-
struct Filter {
    void* v0;
    unsigned short m4;
    unsigned short m6;
    void* v2;
    void* v3;
    void* v4;
    void* v5;
    int m18;
    int m1c;
    int m20;
    Filter* init(int p1);
};
Filter* Filter::init(int p1) {
    m6 = 1;
    v2 = (void*)0x00f30afc;
    v3 = (void*)0x00f30af0;
    v4 = (void*)0x00f30b14;
    v5 = (void*)0x00f30b08;
    m20 = 2;
    v0 = (void*)0x00f30bcc;
    v2 = (void*)0x00f30bc0;
    v3 = (void*)0x00f30bb4;
    v4 = (void*)0x00f30ba8;
    v5 = (void*)0x00f30b9c;
    return this;
}
