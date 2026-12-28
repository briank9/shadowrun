// The poses that are mixed to the pose of a character. The type information does not name this class; its name is ours.
// Its functions are at 0x004b9410-0x004bb530. Only what the files here use.
#pragma once

namespace FasaAnim
{
class AnimPlayer;

class PoseTree
{
public:
    // What is added next goes below the new node.
    void OpenNode(float weight);                                       // 0x004ba020
    void CloseNode();                                                  // 0x004b9440
    // The same for a new channel, for example for another part of the body.
    void BeginChannel(float weight);                                   // 0x004ba7d0
    void EndChannel();                                                 // 0x004b9450
    void AddPlayer(float weight, AnimPlayer* player);                  // 0x004ba8b0
};
}
