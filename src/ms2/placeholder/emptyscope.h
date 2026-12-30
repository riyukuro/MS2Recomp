// EmptyScope: a local object with an empty destructor. Global client only.
//
// INFERRED from the code generation, the name is ours: neither the image nor the KMS code names such a class, and the object leaves no
// instruction of its own. It shows only in how the compiler builds the returns that it is alive across (separate clean-up copies or
// epilogues, order of the stack slots; gms2/docs/howto.md 357). That it is a log or profile scope which is empty in the release build is a
// guess. Use it only where a function is byte exact with it and no real local explains the code; every use is listed in
// gms2/docs/inferred.md and is not counted with the plain exact functions.
#pragma once

struct EmptyScope
{
    ~EmptyScope() {}
};
