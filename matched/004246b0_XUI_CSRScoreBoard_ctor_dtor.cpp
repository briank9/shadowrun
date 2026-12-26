// STATUS: MATCH
// NAME: XUI::CSRScoreBoard::~CSRScoreBoard
// DOES: [Menus] Destructor of the scoreboard screen: clears the global pointer to it, destroys the statistics of both teams and runs the base class.
struct Base {
    virtual ~Base();
    char pad[0x74];
};
struct List424030 { ~List424030(); };
struct ScoreBoard : Base {
    List424030 entries;
    virtual ~ScoreBoard();
};
extern ScoreBoard* current;

// FUNCTION: 004246b0
ScoreBoard::~ScoreBoard() {
    current = 0;
}
