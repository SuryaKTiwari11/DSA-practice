class Solution {
public:
    bool IsPrice(string word) {
        if (word[0] != '$' || word.size() == 1) return false;

        for (int i = 1; i < word.size(); i++) {
            if (!isdigit(word[i])) return false;
        }
        return true;
    }

    string discountPrices(string sentence, int discount) {
        stringstream ss(sentence);
        string word, result = "";

        while (ss >> word) {
            if (IsPrice(word)) {
                double price = stod(word.substr(1));
                price = price * (100 - discount) / 100.0;

                ostringstream out;
                out << fixed << setprecision(2) << price;

                word = "$" + out.str();
            }
            result += word + " ";
        }

        result.pop_back(); // remove last space
        return result;
    }
};