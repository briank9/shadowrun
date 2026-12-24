// STATUS: MATCH
// DOES: [Network] Counts the players of each team.
// NAME: TeamBalancer::CountUsersByTeam
namespace Netlib {
struct User { virtual ~User(); };
struct Node {
    char pad[0x50];
    User* user;
    Node* next;
};
struct Users {
    char pad[0x54];
    Node* first;
    char pad2[8];
    Node sentinel;
};
}
namespace PCNetwork {
struct GameUser : Netlib::User {
    char pad[0x188];
    unsigned team;
};
struct Session {
    Netlib::Users* GetUsers();
    void CountUsersByTeam(unsigned*, unsigned);
};

// FUNCTION: 00684cc0
void Session::CountUsersByTeam(unsigned* counts, unsigned n) {
    for (unsigned i = 0; i < n; ++i) counts[i] = 0;
    Netlib::Users* users = GetUsers();
    Netlib::Node* node = users->first;
    Netlib::Node* end = &users->sentinel;
    while (node != end) {
        GameUser* user = dynamic_cast<GameUser*>(node->user);
        node = node->next;
        unsigned team = user->team;
        if (team != 0x80000000) ++counts[team];
    }
}
}
