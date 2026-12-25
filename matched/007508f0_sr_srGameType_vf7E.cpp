// STATUS: MATCH
// DOES: [Game modes] Returns the sum of the seven numbers from offset 0x484 to 0x49c of the given object; virtual function 126 of sr::srGameType and 4 more classes.
namespace sr {
struct srGameType {
    int vf7E(char* p);
};
}

namespace sr {
struct GameTypeFields {
    char pad_0[0x484];
    int f484, f488, f48c, f490, f494, f498, f49c;
};
}

// FUNCTION: 007508f0
int sr::srGameType::vf7E(char* p) {
    sr::GameTypeFields* g = (sr::GameTypeFields*)p;
    return g->f49c + g->f498 + g->f494 + g->f490 + g->f48c + g->f488 + g->f484;
}
