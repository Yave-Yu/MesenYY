#pragma once
#include "pch.h"
#include "Utilities/VirtualFile.h"

enum class RomFormat
{
	Unknown,

	Sfc,
	Spc,

	Gb,
	Gbs,

	iNes,
	Unif,
	Fds,
	VsSystem,
	VsDualSystem,
	Nsf,
	StudyBox,

	Pce,
	PceCdRom,
	PceHes,

	Sms,
	GameGear,
	Sg,
	ColecoVision,

	Gba,

	Ws
};

struct DipSwitchInfo
{
	uint32_t DatabaseId = 0;
	uint32_t DipSwitchCount = 0;
};

struct RomInfo
{
	VirtualFile RomFile;
	VirtualFile PatchFile;
	RomFormat Format = RomFormat::Unknown;
	DipSwitchInfo DipSwitches = {};
	
	static string GetConsoleName(string ext)
	{
		static const std::unordered_map<string, string> extensionMap = {
			{".sfc", "SNES"}, {".smc", "SNES"}, {".fig", "SNES"}, {".swc", "SNES"}, {".bs", "SNES"}, {".st", "SNES"},
			{".gb", "Gameboy"}, {".gbc", "Gameboy"}, {".gbx", "Gameboy"},
			{".nes", "NES"}, {".unif", "NES"}, {".unf", "NES"}, {".fds", "NES"}, {".qd", "NES"}, {".studybox", "NES"},
			{".pce", "PCE"}, {".sgx", "PCE"}, {".cue", "PCE"},
			{".sms", "SMS"},
			{".gg", "GG"},
			{".sg", "SG-1000"},
			{".col", "CV"},
			{".gba", "GBA"},
			{".ws", "WS"}, {".wsc", "WS"}, {".pc2", "WS"}
		};

		auto result = extensionMap.find(ext);
		if(result != extensionMap.end()) {
			return result->second;
		}

		return "Other";
	}
};
