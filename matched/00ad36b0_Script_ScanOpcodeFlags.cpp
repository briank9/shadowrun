// STATUS: 51.1% original keeps ebx=0x50 hoisted for the cost add and a plain movzx edx,[ecx] in the switch; ours uses volatile op
struct Ctx { int pad0; int cost; };
struct Node { volatile unsigned short op; char pad[0x12]; Node* next; };

// FUNCTION: 00ad36b0
unsigned Script_ScanOpcodeFlags(Node* n, Ctx* ctx)
{
  unsigned r = 0;
  while (n->op >= 0x17) {
    unsigned f = 0;
    switch (n->op) {
    case 0x17:
    case 0x19:
      f = 2;
      break;
    case 0x18:
    case 0x1a:
      ctx->cost += 0x50;
    }
    n = n->next;
    r |= f;
  }
  return r;
}