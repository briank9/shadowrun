// STATUS: MATCH
// DOES: [Animation] Creates the four data sets for blending animations and gets the memory for the channels of each of them.
struct Channel { void Init(int a, int b, int c, int d, int e); };
Channel* Channel_Create(int n);
struct ChannelSet {
  Channel* ch[4];
  ChannelSet* InitChannelSet();
};

// FUNCTION: 00403020
ChannelSet* ChannelSet::InitChannelSet()
{
  ch[0] = Channel_Create(4); ch[0]->Init(0xb3, 0xb3, 0x14, 0x8b, 0x8b);
  ch[1] = Channel_Create(4); ch[1]->Init(0xb3, 0xb3, 0x14, 0x8b, 0x8b);
  ch[2] = Channel_Create(4); ch[2]->Init(0xb3, 0xb3, 0x14, 0x8b, 0x8b);
  ch[3] = Channel_Create(4); ch[3]->Init(0xb3, 0xb3, 0x14, 0x8b, 0x8b);
  return this;
}
