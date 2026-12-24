// STATUS: MATCH
// DOES: [Network] Works out the average of the skill of all players in the match, leaving out unknown ones.
// NAME: PCNetwork::GameConnection::GetAverageSkill
namespace Netlib { struct User { virtual ~User(); }; }
namespace PCNetwork {
struct GameUser : Netlib::User {
    char pad[0x130];
    unsigned ping;
};
}
struct Node {
    char pad[0x50];
    Netlib::User* user;
    Node* next;
};
struct List {
    char pad[0x54];
    Node* first;
    int pad2[2];
    Node end;
};
struct Ping {
    unsigned value;
    Ping() : value(0x80000000) {}
};
struct Net {
    List* Users();
    Ping AveragePingAllUsers();
};

// FUNCTION: 00684d30
Ping Net::AveragePingAllUsers()
{
    unsigned count = 0;
    unsigned sum = 0;
    List* list = Users();
    Node* end = &list->end;
    Node* p = list->first;
    while (p != end) {
        PCNetwork::GameUser* user = dynamic_cast<PCNetwork::GameUser*>(p->user);
        unsigned ping = user->ping;
        p = p->next;
        if (ping != 0x80000000) {
            ++count;
            sum += ping;
        }
    }
    Ping result;
    if (count > 0)
        result.value = sum / count;
    return result;
}
