![Sel](https://raw.githubusercontent.com/marsh-github/Sel/refs/heads/master/sel.png)

# Sel
![mit](https://img.shields.io/badge/MIT-green) ![cpp](https://img.shields.io/badge/C%2B%2B-00599C?logo=c%2B%2B&logoColor=white)

---

Sel (Small Embeddable Language) is a small, fast, and embeddable interpreted scripting language built around Object-Oriented, Functional, and Procedural programming paradigms.


Coincidentally, Sel is also short for the Greek word Selene, which means Moon. Sel was inspired by [Lua](https://www.lua.org/), which means Moon in portuguese. The Greek naming scheme aligns with other related projects, such as [DeltaEngine](https://github.com/marsh-github/DeltaEngine2).

# Examples

Print Statement:

```
print("Hello, World!")
```

Fibonacci Function:

```
func fib(n)
	var a, b = 0, 1
	for n times
		a, b = b, a + b
	end
	return a
end
```

Classes & Inheritance:

```
class animal
	priv species
	prot name

	pub func getspecies()
		return species
	end
end

class dog extends animal
	dog(n)
		this.name = n
	end
end

var carl = dog("carl")
print(carl.getspecies())
```