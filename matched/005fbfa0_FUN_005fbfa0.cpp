// STATUS: MATCH
// DOES: [Core] Changes the size of a list of areas for the path search and keeps the old ones.
// NAME: PositionInfoArray_Resize_005fbfa0
// std::vector<gaia::AIMap_PositionInfo>::resize(n) { resize(n, T()); } - by-value temp built in the arg area
namespace gaia {
struct AIMap_PositionInfo {
    AIMap_PositionInfo();
    AIMap_PositionInfo(const AIMap_PositionInfo&);
    virtual ~AIMap_PositionInfo();
    char pad[0x20];
};
}
template<class T> struct Alloc {};
namespace std {
template<class T, class A> class vector {
public:
    void resize(unsigned n);
    void resize(unsigned n, T v);
    A al;
    T* first;
    T* last;
    T* end;
};
// FUNCTION: 005fbfa0 ?resize@?$vector@UAIMap_PositionInfo@gaia@@U?$Alloc@UAIMap_PositionInfo@gaia@@@@@std@@QAEXI@Z
template<class T, class A> void vector<T, A>::resize(unsigned n) {
    resize(n, T());
}
template class vector<gaia::AIMap_PositionInfo, Alloc<gaia::AIMap_PositionInfo> >;
}
