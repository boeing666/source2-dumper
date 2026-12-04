#pragma once

class C_DOTABotChallengeGameMode : public C_DOTABaseGameMode /*0x0*/  // sizeof 0xC08, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0xBFC]; // offset 0x0
    bool m_bRuleAncientsDuel; // offset 0xBFC, size 0x1, align 1
    char _pad_0BFD[0x3]; // offset 0xBFD
    float32 m_flEndgameTime; // offset 0xC00, size 0x4, align 4
    char _pad_0C04[0x4]; // offset 0xC04
};
