// The sounds that Action_Sound has started, by name. Only a declaration; the function belongs to the file of sr::Action_Sound.
#pragma once

namespace gaia { class ScriptValue; }

namespace sr
{
// Whether no sound with this name is known, or its object is gone. The name is ours.
bool IsScriptSoundOver(const gaia::ScriptValue& name);                 // 0x0082b380
}
