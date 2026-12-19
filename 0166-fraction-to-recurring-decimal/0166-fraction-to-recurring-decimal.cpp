class Solution {
public:
    string fractionToDecimal(int numerator, int denominator) {
        if (numerator == 0) return "0";
        string result;
        if ((numerator < 0) != (denominator < 0)) result += '-';
        long long a = abs(static_cast<long long>(numerator));
        long long b = abs(static_cast<long long>(denominator));
        result += to_string(a / b);
        long long remainder = a % b;
        if (remainder == 0) return result;

        result += '.';
        unordered_map<long long, size_t> positions;
        while (remainder != 0) {
            auto [it, inserted] = positions.emplace(remainder, result.size());
            if (!inserted) {
                result.insert(it->second, 1, '(');
                result += ')';
                break;
            }
            remainder *= 10;
            result += static_cast<char>('0' + remainder / b);
            remainder %= b;
        }
        return result;
    }
};