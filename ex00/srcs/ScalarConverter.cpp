#include "../includes/ScalarConverter.hpp"

static bool isChar(const std::string &s) {
    return (s.length() == 1 && std::isprint(s[0]) && !std::isdigit(s[0]));
}

static bool isInt(const std::string &s) {
    if (s.empty())
        return false;
    size_t i = 0;
    if (s[0] == '-' || s[0] == '+')
        i++;
    for (; i < s.size(); ++i)
        if (!std::isdigit(s[i]))
            return false;
    size_t digits = s.size() - (s[0] == '-' || s[0] == '+');
    if (digits > 10)
        return false;
    errno = 0;
    char *end;
    long long val = std::strtoll(s.c_str(), &end, 10);

    if (*end != '\0' || errno == ERANGE)
        return false;

    if (val < std::numeric_limits<int>::min() ||
        val > std::numeric_limits<int>::max())
        return false;

    return true;
}



static bool isFloat(const std::string &s) {
    if (s == "-inff" || s == "+inff" || s == "nanf")
        return true;
    if (s.length() == 0 || s[s.length() - 1] != 'f')
        return false;
    std::string num = s.substr(0, s.length() - 1);
    char *end;
    errno = 0;
    std::strtof(num.c_str(), &end);
    return (*end == '\0' && errno == 0);
}


static bool isDouble(const std::string &s) {
    if (s == "-inf" || s == "+inf" || s == "nan")
        return true;
    char *end;
    errno = 0;
    std::strtod(s.c_str(), &end);
    return (*end == '\0' && errno == 0);
}

void ScalarConverter::convert(const std::string &literal) {
    std::cout << std::fixed << std::setprecision(1);
    if (literal == "nanf" || literal == "+inff" || literal == "-inff") {
        std::cout << "char: impossible\nint: impossible\n";
        std::cout << "float: " << literal << "\n";
        std::cout << "double: " << literal.substr(0, literal.size() - 1) << "\n";
        return;
    }

    if (literal == "nan" || literal == "+inf" || literal == "-inf") {
        std::cout << "char: impossible\nint: impossible\n";
        std::cout << "float: " << literal << "f\n";
        std::cout << "double: " << literal << "\n";
        return;
    }

    if (isChar(literal)) {
        char c = literal[0];
        std::cout << "char: '" << c << "'\n";
        std::cout << "int: " << static_cast<int>(c) << "\n";
        std::cout << "float: " << static_cast<float>(c) << "f\n";
        std::cout << "double: " << static_cast<double>(c) << "\n";
        return;
    }

    if (isInt(literal)) {
        long long val = std::strtoll(literal.c_str(), NULL, 10);
        int i = static_cast<int>(val);

        if (i >= 0 && i <= 127) {
            if (std::isprint(static_cast<unsigned char>(i)))
                std::cout << "char: '" << static_cast<char>(i) << "'\n";
            else
                std::cout << "char: Non displayable\n";
        } else {
            std::cout << "char: impossible\n";
        }

        std::cout << "int: " << i << "\n";
        std::cout << "float: " << static_cast<float>(i) << "f\n";
        std::cout << "double: " << static_cast<double>(i) << "\n";
        return;
    }

    if (isFloat(literal)) {
        errno = 0;
        float f = std::strtof(literal.c_str(), NULL);
        if (errno == ERANGE || std::isinf(f)) {
            std::cout << "char: impossible\nint: impossible\nfloat: impossible\ndouble: impossible\n";
            return;
        }

        if (std::isnan(f) || std::isinf(f) || f < 0 || f > 127)
            std::cout << "char: impossible\n";
        else if (std::isprint(static_cast<unsigned char>(f)))
            std::cout << "char: '" << static_cast<char>(f) << "'\n";
        else
            std::cout << "char: Non displayable\n";

        if (std::isnan(f) || std::isinf(f) ||
            f < std::numeric_limits<int>::min() ||
            f > std::numeric_limits<int>::max())
            std::cout << "int: impossible\n";
        else
            std::cout << "int: " << static_cast<int>(f) << "\n";

        if (std::fabs(f) > std::numeric_limits<float>::max()) {
            std::cout << "float: impossible\n";
        } else {
            std::cout << "float: " <<  static_cast<float>(f) << "f\n";
        }

        if (std::fabs(f) > std::numeric_limits<double>::max()) {
            std::cout << "double: impossible\n";
        } else {
            std::cout << "double: " <<  static_cast<double>(f) << "\n";
        }
        return;
    }

    if (isDouble(literal)) {
        errno = 0;
        double d = std::strtod(literal.c_str(), NULL);
        if (errno == ERANGE || std::isinf(d)) {
            std::cout << "char: impossible\nint: impossible\nfloat: impossible\ndouble: impossible\n";
            return;
        }

        if (std::isnan(d) || std::isinf(d) || d < 0 || d > 127)
            std::cout << "char: impossible\n";
        else if (std::isprint(static_cast<unsigned char>(d)))
            std::cout << "char: '" << static_cast<char>(d) << "'\n";
        else
            std::cout << "char: Non displayable\n";

        if (std::isnan(d) || std::isinf(d) ||
            d < std::numeric_limits<int>::min() ||
            d > std::numeric_limits<int>::max())
            std::cout << "int: impossible\n";
        else
            std::cout << "int: " << static_cast<int>(d) << "\n";

        if (std::fabs(d) > std::numeric_limits<float>::max()) {
            std::cout << "float: impossible\n";
        } else {
            std::cout << "float: " <<  static_cast<float>(d) << "f\n";
        }

        if (std::fabs(d) > std::numeric_limits<double>::max()) {
            std::cout << "double: impossible\n";
        } else {
            std::cout << "double: " <<  static_cast<double>(d) << "\n";
        }

        return;
    }

    std::cout << "char: impossible\nint: impossible\nfloat: impossible\ndouble: impossible\n";
}
