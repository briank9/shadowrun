// STATUS: MATCH
// DOES: [Rendering] Draws everything in the map cell named Hell.
// NAME: Adept::Hell::Draw
namespace Adept {
struct Sector;
struct Visitor { void visit(Sector*, int); };
struct SectorMap { int data; };
struct __declspec(align(8)) Iterator {
    SectorMap* source;
    int index;
    Iterator(SectorMap* s) : source(s), index(0) { init(); }
    void init();
    void advance();
    Sector* get();
};
struct Hell {
    char pad[0xe0];
    SectorMap map;
    void vf1D(Visitor*, int, int);
};

// FUNCTION: 00526960
void Hell::vf1D(Visitor* visitor, int key, int) {
    Iterator it(&map);
    while (Sector* sector = it.get()) {
        it.advance();
        visitor->visit(sector, key);
    }
}
}
