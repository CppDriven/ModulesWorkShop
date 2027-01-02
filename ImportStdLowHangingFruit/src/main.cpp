#if 0
#include <print>
#include <vector>
#include <string>
#include <algorithm>
#include <optional>
#include <source_location>

/// and there is one missing

#else

/// turn all of the above into 1 line:
//#include <string>
import std;
//import std.compat;

#endif

namespace
{

std::optional<std::uint32_t> shortestSize(
    const std::vector<std::string>& names)
{
    if(names.empty())
    {
        return {};
    }
    auto namesCpy{names};
    std::ranges::sort(namesCpy, [](const auto& lhs, const auto&rhs)
        {return lhs.size() < rhs.size();});
    return namesCpy.crbegin()->size();
}

} // namespace


int main()
{
    std::println("A little test program starting at {} .", std::source_location::current().line());

    const auto shortest = shortestSize({"3", "you", "slowly", "spread", "the", "net"});

    std::println("{}", *shortest);

//    int* foo = NULL;
//    (void)foo;
    return 0;
}
