// STATUS: MATCH
namespace sr {
struct Task {
    char pad[0x3c];
    virtual ~Task();
};
struct Target { void Release(); };
struct Bot_Search : Task {
    Target* target;
    virtual ~Bot_Search();
};

// FUNCTION: 0080a530
Bot_Search::~Bot_Search() {
    if (target) target->Release();
}
}
