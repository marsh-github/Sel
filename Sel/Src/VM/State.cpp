#include "State.hpp"

namespace Sel::VM
{
	State::State()
	{
		// please initialize gc and env when they're done
	}

	Thread* State::CreateThread()
	{
		auto& new_thread = m_threads.emplace_back(std::make_unique<Thread>(this));


		return new_thread.get();
	}
}