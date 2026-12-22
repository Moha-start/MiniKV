#pragma once
#include <variant>
#include <string>
#include <cstdint>

using Value = std::variant<int64_t,double , std::string>;
inline std::string value_type_name(const Value& v){
    if(std::holds_alternative<int64_t>(v))return "int";
    if(std::holds_alternative<double>(v))return "double";
    if(std::holds_alternative<std::string>(v))return "string";
    return "NULL";
}

inline std::string value_to_string(const Value& v){
    std::string type = value_type_name(v);
    if(type=="int") {
        int64_t val=std::get<int64_t>(v);
        return std::to_string(val);
    }
    if(type=="double"){
        double val = std::get<double>(v);
        return std::to_string(val);
    }
    if(std::holds_alternative<std::string>(v)){
        std::string s= std::get<std::string>(v);
        return "\"" + s + "\""; }
    return "NULL";
}