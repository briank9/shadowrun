// STATUS: MATCH
struct Base {
    virtual ~Base();
    char pad[0x74];
};
struct List { ~List(); };
struct ScoreBoard : Base {
    List entries;
    virtual ~ScoreBoard();
};
extern ScoreBoard* current;

// FUNCTION: 004246b0
ScoreBoard::~ScoreBoard() {
    current = 0;
}
