#pragma once

class CSingleplayRules : public CGameRules /*0x0*/  // sizeof 0xF0, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0xE8]; // offset 0x0
    bool m_bSinglePlayerGameEnding; // offset 0xE8, size 0x1, align 1
    char _pad_00E9[0x7]; // offset 0xE9
};
