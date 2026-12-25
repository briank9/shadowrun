// STATUS: MATCH
// NAME: sr::Bot_Search::~Bot_Search
// DOES: [Bots] Destroys the bot state for searching, with its running path search.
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
