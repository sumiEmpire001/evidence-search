#pragma once
#include <cctype>
#include <set>
#include <sstream>
#include <string>
#include <vector>
namespace evidence_search {
inline std::vector<std::string> terms(const std::string& input) {
 std::vector<std::string> out; std::set<std::string> seen; std::string token;
 for(std::size_t i=0;i<=input.size();++i){ unsigned char c=i<input.size()?static_cast<unsigned char>(input[i]):0;
  if(i<input.size() && std::isalnum(c)){ token.push_back(static_cast<char>(std::tolower(c))); }
  else if(!token.empty()){ if(seen.insert(token).second) out.push_back(token); token.clear(); }
 }
 return out;
}
inline std::string fts_expression(const std::string& input,bool all=true){
 const std::vector<std::string> t=terms(input); if(t.empty()) return std::string();
 std::ostringstream s; for(std::size_t i=0;i<t.size();++i){ if(i) s<<(all?" AND ":" OR "); s<<'"'<<t[i]<<'"'; } return s.str();
}
}
