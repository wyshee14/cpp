#ifndef BASE_HPP
# define BASE_HPP

class Base {
	public:
		// virtual function enable run-time type information
		// compiler stores type info at runtime
		// Required for dynamic_cast
		virtual ~Base(){};
};

#endif
