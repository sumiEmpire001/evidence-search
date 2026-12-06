#include "evidence_search/query.hpp"
#include <cassert>
int main(){ using namespace evidence_search; std::vector<std::string> t=terms("Lease LEASE, worker-42!"); assert(t.size()==3); assert(t[0]=="lease" && t[1]=="worker" && t[2]=="42"); assert(fts_expression("a b",true)=="\"a\" AND \"b\""); assert(fts_expression("a b",false)=="\"a\" OR \"b\""); assert(fts_expression("***").empty()); assert(terms("" ).empty()); return 0; }
