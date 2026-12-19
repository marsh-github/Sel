#pragma once
#include <iostream>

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

class State;