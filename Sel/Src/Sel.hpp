#pragma once
#include <iostream>
#include <vector>
#include <span>

enum class CompileStatus
{
	Ok,
	ErrSyntax,
	ErrMemory,
};

enum class VMStatus
{
	Ok,
	Yield,
	ErrFormat,
	ErrRuntime,
	ErrMemory,
	ErrHandler,
};

enum class ThreadStatus
{
	Created,
	Ready,
	Running,
	Suspended,
	Waiting,
	Completed,
	Failed,
};

namespace Sel::Compiler
{
	CompileStatus Compile(std::string_view source, std::vector<uint8_t>& out_bytecode);
}

namespace Sel::VM
{
	class State;

	State* NewState();
	VMStatus Load(State* state, std::string_view chunk_name, std::span<const uint8_t> bytecode);
}