#pragma once
#include "Thread.hpp"
#include <vector>

namespace Sel::VM
{
	class State
	{
	public:
		State();
		~State();

		Thread* CreateThread();

	private:
		std::vector<std::unique_ptr<Thread>> m_threads;

		// add garbage collector here
		// add environment here
	};
}