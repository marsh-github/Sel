#include "Sel.hpp"
#include "State.hpp"

namespace Sel::VM
{
	State* NewState()
	{
		
	}

	VMStatus Load(State* state, std::string_view chunk_name, std::span<const uint8_t> bytecode)
	{
		return VMStatus::Ok;
	}
}