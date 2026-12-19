#pragma once
#include <algorithm>
#include <array>
#include <string_view>

namespace Sel::Keywords
{
	inline constexpr auto kKeywords = std::to_array<std::string_view>({
		"mod",
		"pub",
		"priv",
		"prot",
		"func",
		"return",
		"end",
		"var",
		"scope",
		"for",
		"times",
		"in",
		"class",
		"extends",
		"this",
		"const",
		"if",
		"else",
		"elseif",
		"type",
		"break",
		"continue",
		"true",
		"false",
		"nil",
		"not"
		"and",
		"or",
	});

	constexpr bool IsKeyword(std::string_view text)
	{
		return std::ranges::find(kKeywords, text) != kKeywords.end();
	}
}