// The block of movement speeds an actor returns for its own speed and for its effective speed in the global client.
// The Korean client has four floats and uses the fourth one for swimming; the global client has a swim speed of its own.
#pragma once

#ifdef MS2_GMS2
struct MoveSpeeds
{
    float m_x;                          // +0x0 turn speed, degrees per second
    float m_y;                          // +0x4 walk
    float m_z;                          // +0x8 run
    float m_w;                          // +0xc
    float m_swim;                       // +0x10
};
#endif  // MS2_GMS2
