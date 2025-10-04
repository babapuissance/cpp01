#include <iostream>
#include <fstream>
#include <string>
#include <iterator>

static std::string replace_all(const std::string& text,
                               const std::string& s1,
                               const std::string& s2)
{
    std::string out;
    out.reserve(text.size());
    std::size_t pos = 0, f;
    while ((f = text.find(s1, pos)) != std::string::npos) {
        out.append(text, pos, f - pos);
        out += s2;
        pos = f + s1.size();
    }
    out.append(text, pos, std::string::npos);
    return out;
}

int main(int argc, char** argv) {
    if (argc != 4) {
        std::cerr << "Usage: " << argv[0] << " <filename> <s1> <s2>\n";
        return 1;
    }
    const std::string filename = argv[1], s1 = argv[2], s2 = argv[3];

    if (s1.empty()) { std::cerr << "Error: s1 cannot be empty.\n"; return 1; }

    std::ifstream in(filename.c_str());
    if (!in) { std::cerr << "Error: cannot open '" << filename << "'\n"; return 1; }

    std::ofstream out((filename + ".replace").c_str(), std::ios::out | std::ios::trunc);
    if (!out) { std::cerr << "Error: cannot create output file.\n"; return 1; }

    if (s1 == s2) { out << in.rdbuf(); return 0; } // copie 1:1, plus rapide

    const std::string content((std::istreambuf_iterator<char>(in)),
                               std::istreambuf_iterator<char>());

    out << replace_all(content, s1, s2);
    return 0;
}

