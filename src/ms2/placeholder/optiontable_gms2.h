// GMS2 only: the option totals of a character or an effect. KMS keeps the special abilities in a std::map<SAType, int>; GMS2 has
// plain tables of floats, sent as three blocks (character info writer: 0x8c, 0x2d0 and 0x2d0 bytes).
#pragma once
struct Unk_OptionTable
{
    float m_statRate[0x23];                 // +0x00 by stat id
    float m_sa[2][0xb4];                    // +0x8c by special ability id: rate, value in the character info; value, rate in CEquipment
};
MS2_GMS2_CHECK_SIZE(Unk_OptionTable, 0x62c);
