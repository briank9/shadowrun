// STATUS: 0.0% not attempted: the handle-table entry copies (mov [esp+..], ecx / xor edi,edi / xor ebx,ebx / cmp) are the known link-time inlining (/GL + /LTCG) pattern, not matchable yet
// FLAGS: none tried
// Adept::RootJointElement::vf13: releases the handle-table entries of the elemArray and field_230 lists, then calls JointElement::vf13.
// The C++ body was not written: no compiles were spent on it, per the known-not-matchable rule.
