// STATUS: MATCH
// DOES: [AI] Changes what the bots of a squad want that goes for the artifact: more of that, but no searching, resurrecting or trees.
// NAME: sr::teams_flag::ApplyWeight
struct Type {
    bool isAncestorOf(Type*);
};
extern Type* g_first;
extern Type* g_second;
extern Type* g_third;
extern Type* g_fourth;
struct Target { int pad[2]; Type* type; };
struct teams_flag {
    float vf42(int, Target*, float, int);
};

// FUNCTION: 0084c710
float teams_flag::vf42(int, Target* target, float value, int)
{
    if (target->type->isAncestorOf(g_first))
        return value * 1.2f;
    if (target->type->isAncestorOf(g_second))
        return 0.0f;
    if (target->type->isAncestorOf(g_third))
        return 0.0f;
    if (target->type->isAncestorOf(g_fourth))
        return 0.0f;
    return value;
}
