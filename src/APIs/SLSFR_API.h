#pragma once

namespace SLSFR_API {
	enum FameType {
		Whore,
		Slut,
		Exhibitionist,
		Oral,
		Anal,
		Nasty,
		Pregnant,
		Dominant,
		Submissive,
		Sadist,
		Masochist,
		Gentle,

		LikesMen,
		LikesWomen,

		LikesAltmer,
		LikesArgonian,
		LikesBosmer,
		LikesBreton,
		LikesDunmer,
		LikesImperial,
		LikesKhajiit,
		LikesNord,
		LikesOrsimer,
		LikesRedguard,

		Bestiality,
		Group,
		Bound,
		Tattoo,
		CumDump,
		Unfaithful,
		Cuck,
		Airhead,

		TotalFameTypes
	};

	enum PluginFlags {
		SexWorker = TotalFameTypes,
	};

	enum CumLocation {
		OralCum,
		AnalCum,
		VaginalCum,
		AnyCum
	};

	enum ConfigIntegerOptions {
		DecayTimeNeeded,
		SpreadTimeNeeded,

		MaxVeryHighFameDecay,
		MaxHighFameDecay,
		MaxMediumFameDecay,
		MaxLowFameDecay,
		MaxVeryLowFameDecay,

		MinVeryHighFameDecay,
		MinHighFameDecay,
		MinMediumFameDecay,
		MinLowFameDecay,
		MinVeryLowFameDecay,

		MaxVeryHighFameGain,
		MaxHighFameGain,
		MaxMediumFameGain,
		MaxLowFameGain,
		MaxVeryLowFameGain,

		MinVeryHighFameGain,
		MinHighFameGain,
		MinMediumFameGain,
		MinLowFameGain,
		MinVeryLowFameGain,

		DynamicAnonymityFameCutoff,

		FameChanceByEnemy,
		FameChanceByNeutral,
		FameChanceByFriend,
		FameChanceByLover,
		SexFameChanceByFriend,
		SexFameChanceByLover,

		FriendBetrayChance,
		LoverBetrayChance,

		FriendHighFameThreshold,
		LoverHighFameThreshold,

		BodyTattooSlots,
		FaceTattooSlots,
		HandTattooSlots,
		FootTattooSlots,

		NightStart,
		NightEnd,

		MinimumFameToSpread,
		MaximumSpreadPercentage,

		SuccessfulSpread_ChanceReduction,
		FailedSpread_ChanceIncrease,

		MinimumRecognitionDays,
		MaximumRecognitionDays,
		HoursToBecomeRecognized,

		TotalIntegers
	};

	enum ConfigFloatOptions {
		GlobalFameGainMultiplier,
		GlobalFameDecayMultiplier,
		GlobalFameSpreadMultiplier,

		WitnessMultiplierIncrease,
		CumInflationRequirement,

		MinimumActorLineOfSightDistance,

		TotalFloats
	};

	enum ConfigBoolOptions {
		ReplaceExistingFiles,

		UseGlobalFameGainMultiplier,
		UseGlobalFameDecayMultiplier,
		UseGlobalFameSpreadMultiplier,

		AnonymityEnabled,
		UseDynamicAnonymity,
		ActorsNeedLineOfSight,

		FriendsBetrayFromHighFame,
		LoversBetrayFromHighFame,

		LessFameAtNight,

		FameSpreadRestrictions,

		AllowCollarBoundFame,
		AllowCursedCollarBoundFame,
		AllowForeplayFame,
		SubmissiveByDefault,
		DominantByDefault,
		VictimsAreMasochist,
		AllowLikeFameWhenVictim,
		AllowBestialityFameWhenVictim,

		ThanesAreRecognized,

		DisableNakedCommentsWhilePublicWhore,

		InflationCanBeMistakenForPregnancy,

		TotalBooleans
	};

	enum class InterfaceVersion : UINT8 { V1 };

	class SLSFRInterfaceV1 {
	public:
		[[nodiscard]] virtual std::array<uint8_t, 3> APIGetPluginVersion() const noexcept = 0;
		[[nodiscard]] virtual float APIGetConfigFloat(int FloatIndex) const noexcept = 0;
		[[nodiscard]] virtual bool APIGetConfigBool(int BoolIndex) const noexcept = 0;
		[[nodiscard]] virtual int APIGetConfigInt(int IntIndex) const noexcept = 0;

		[[nodiscard]] virtual std::array<float, TotalFameTypes> APIGetCategoryFameGainMultipliers() const noexcept = 0;
		[[nodiscard]] virtual std::array<float, TotalFameTypes> APIGetCategoryFameDecayMultipliers() const noexcept = 0;
		[[nodiscard]] virtual std::array<float, TotalFameTypes> APIGetCategoryFameSpreadMultipliers() const noexcept = 0;

		[[nodiscard]] virtual std::array<bool, TotalFameTypes> APIGetForbiddenFame(bool Lover) const noexcept = 0;

		[[nodiscard]] virtual bool APIGetIsPublicWhore() const noexcept = 0;

		[[nodiscard]] virtual void APIFameGainRoll() const noexcept = 0;

		[[nodiscard]] virtual void APIManualFameGainAll(int MinimumIncrease, int MaximumIncrease) const noexcept = 0;
		[[nodiscard]] virtual void APIManualFameGainAllInLocation(RE::BGSLocation* Location, int MinimumIncrease, int MaximumIncrease) const noexcept = 0;
		[[nodiscard]] virtual void APIManualFameGainAllInLocation(std::string LocationString, int MinimumIncrease, int MaximumIncrease) const noexcept = 0;
		[[nodiscard]] virtual void APIManualFameGain(UINT8 FameIndex, RE::BGSLocation* Location, int MinimumIncrease, int MaximumIncrease) const noexcept = 0;
		[[nodiscard]] virtual void APIManualFameGain(std::string FameTypeString, std::string LocationString, int MinimumIncrease, int MaximumIncrease) const noexcept = 0;

		[[nodiscard]] virtual void APIFameGain(UINT8 FameIndex, RE::BGSLocation* Location, int MinimumFame = 0, int MaximumFame = 150) const noexcept = 0;
		[[nodiscard]] virtual void APIFameGain(std::string FameTypeString, std::string LocationString, int MinimumFame = 0, int MaximumFame = 150) const noexcept = 0;

		[[nodiscard]] virtual void APIFameDecay() const noexcept = 0;
		[[nodiscard]] virtual void APIManualFameDecay(RE::BGSLocation* Location, UINT8 FameIndex, int MinimumDecay, int MaximumDecay) const noexcept = 0;
		[[nodiscard]] virtual void APIManualFameDecay(std::string LocationString, std::string FameTypeString, int MinimumDecay, int MaximumDecay) const noexcept = 0;
		[[nodiscard]] virtual void APIManualFameDecayAllInLocation(std::string LocationString, int MinimumDecay, int MaximumDecay) const noexcept = 0;
		[[nodiscard]] virtual void APIManualFameDecayAllInLocation(RE::BGSLocation* Location, int MinimumDecay, int MaximumDecay) const noexcept = 0;
		[[nodiscard]] virtual void APIManualFameDecayAll(int MinimumDecay, int MaximumDecay) const noexcept = 0;

		[[nodiscard]] virtual void APIFameSpread() const noexcept = 0;

		[[nodiscard]] virtual void APILocationRegister(RE::BGSLocation* Location) const noexcept = 0;
		[[nodiscard]] virtual void APILocationUnregister(RE::BGSLocation* Location) const noexcept = 0;

		[[nodiscard]] virtual void APIModRegister(std::string ModName) const noexcept = 0;
		[[nodiscard]] virtual void APIModUnregister(std::string ModName) const noexcept = 0;

		[[nodiscard]] virtual void APISetPluginFlag(std::string ModName, std::string FlagName, bool Enabled) const noexcept = 0;
		[[nodiscard]] virtual void APISetPluginFlag(std::string ModName, UINT8 FlagIndex, bool Enabled) const noexcept = 0;
		[[nodiscard]] virtual void APIEnableFameType(std::string ModName, std::string FameString, bool Enabled) const noexcept = 0;
		[[nodiscard]] virtual void APIEnableFameType(std::string ModName, UINT8 FameIndex, bool Enabled) const noexcept = 0;

		[[nodiscard]] virtual RE::BGSLocation* APIRequestCurrentFameLocation() const noexcept = 0;
		[[nodiscard]] virtual std::string APIRequestLocation(bool Strict) const noexcept = 0;

		[[nodiscard]] virtual float APIRequestRecognitionTime(RE::BGSLocation* Location) const noexcept = 0;
		[[nodiscard]] virtual float APIRequestRecognitionTime(std::string LocationString) const noexcept = 0;

		[[nodiscard]] virtual int APIRequestFame(RE::BGSLocation* LocationString, UINT8 FameIndex) const noexcept = 0;
		[[nodiscard]] virtual int APIRequestFame(std::string LocationString, std::string FameString) const noexcept = 0;

		[[nodiscard]] virtual bool APIRequestCumVisibility(CumLocation CumLocation) const noexcept = 0;
		[[nodiscard]] virtual bool APIRequestCumVisibility(std::string CumLocation) const noexcept = 0;

		[[nodiscard]] virtual std::vector<bool> APIRequestFameFlagState(std::string FameFlag) const noexcept = 0; //Returns: {FlagState, FlagExists}
		[[nodiscard]] virtual std::vector<bool> APIRequestModFameFlagState(std::string ModName, std::string FameFlag) const noexcept = 0; //Returns: {ModIsRegistered, FlagState, FlagExists}

		[[nodiscard]] virtual bool APIRequestModRegisterState(std::string ModName) const noexcept = 0;
	};

	[[nodiscard]] inline void* RequestAPI(InterfaceVersion thisInterface = InterfaceVersion::V1) {
		auto ModuleHandle = GetModuleHandle("SexlabSexualFameReloaded.dll");
		if (!ModuleHandle) {
			return nullptr;
		}
		using RequestFn = void* (*)(InterfaceVersion);
		auto fn = reinterpret_cast<RequestFn>(GetProcAddress(ModuleHandle, "RequestSLSFRAPI"));
		return fn ? fn(thisInterface) : nullptr;
	}
}