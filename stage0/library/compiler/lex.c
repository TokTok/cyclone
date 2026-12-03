#include <cyc_include.h>
 struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};
# 127 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);struct Cyc_IntPtr_sa_ScanfArg_struct{int tag;int*f1;};struct Cyc_CharPtr_sa_ScanfArg_struct{int tag;struct _fat_ptr f1;};
# 281
extern int Cyc_sscanf(struct _fat_ptr,struct _fat_ptr,struct _fat_ptr);struct Cyc_Core_Opt{void*v;};
# 101 "./cyclone/library/std/core.h"
struct _fat_ptr Cyc_Core_new_string(unsigned);extern char Cyc_Core_Invalid_argument[17U];struct Cyc_Core_Invalid_argument_exn_struct{char*tag;struct _fat_ptr f1;};
# 179
extern struct _RegionHandle*Cyc_Core_heap_region;
# 186
extern unsigned Cyc_Core_unique_qual;
# 199
void Cyc_Core_ufree(void*);struct Cyc_Core_DynamicRegion;struct Cyc_Core_NewDynamicRegion{struct Cyc_Core_DynamicRegion*key;};
# 276
struct Cyc_Core_NewDynamicRegion Cyc_Core__new_ukey(unsigned,const char*,const char*,int);
# 302 "./cyclone/library/std/core.h"
void Cyc_Core_free_ukey(struct Cyc_Core_DynamicRegion*);
# 312
void*Cyc_Core_open_region(struct Cyc_Core_DynamicRegion*,void*,const struct _CycFn*);
# 75 "./cyclone/library/std/cycboot.h"
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 196
extern int Cyc_sscanf(struct _fat_ptr,struct _fat_ptr,struct _fat_ptr);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 179 "./cyclone/library/std/list.h"
extern struct Cyc_List_List*Cyc_List_imp_rev(struct Cyc_List_List*);
# 40 "./cyclone/library/std/string.h"
extern unsigned long Cyc_strlen(struct _fat_ptr);
# 51
extern int Cyc_strcmp(struct _fat_ptr,struct _fat_ptr);
# 53
extern int Cyc_strncmp(struct _fat_ptr,struct _fat_ptr,unsigned long);
# 56
extern int Cyc_zstrptrcmp(struct _fat_ptr*,struct _fat_ptr*);
# 75
extern struct _fat_ptr Cyc_zstrncpy(struct _fat_ptr,struct _fat_ptr,unsigned long);
# 112
extern struct _fat_ptr Cyc_substring(struct _fat_ptr,int,unsigned long);struct Cyc_AssnDef_ExistAssnFn;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple2{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};
# 148 "./cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{intptr_t print_const: 1;intptr_t q_volatile: 1;intptr_t q_restrict: 1;intptr_t real_const: 1;uintptr_t loc;};
# 181
enum Cyc_Absyn_Sign{Cyc_Absyn_Signed =0U,Cyc_Absyn_Unsigned =1U,Cyc_Absyn_None =2U};
# 187
enum Cyc_Absyn_AggrKind{Cyc_Absyn_StructA =0U,Cyc_Absyn_UnionA =1U};
# 211 "./cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_AliasHint{Cyc_Absyn_UniqueHint =0U,Cyc_Absyn_RefcntHint =1U,Cyc_Absyn_RestrictedHint =2U,Cyc_Absyn_NoHint =3U};
# 218
enum Cyc_Absyn_KindQual{Cyc_Absyn_AnyKind =0U,Cyc_Absyn_MemKind =1U,Cyc_Absyn_BoxKind =2U,Cyc_Absyn_EffKind =3U,Cyc_Absyn_IntKind =4U,Cyc_Absyn_BoolKind =5U,Cyc_Absyn_PtrBndKind =6U,Cyc_Absyn_AqualKind =7U};struct Cyc_Absyn_Kind{enum Cyc_Absyn_KindQual kind;enum Cyc_Absyn_AliasHint aliashint;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;intptr_t inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;intptr_t c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct _union_Cnst_Null_c{int tag;int val;};struct _tuple5{enum Cyc_Absyn_Sign f0;char f1;};struct _union_Cnst_Char_c{int tag;struct _tuple5 val;};struct _union_Cnst_Wchar_c{int tag;struct _fat_ptr val;};struct _tuple6{enum Cyc_Absyn_Sign f0;short f1;};struct _union_Cnst_Short_c{int tag;struct _tuple6 val;};struct _tuple7{enum Cyc_Absyn_Sign f0;int f1;};struct _union_Cnst_Int_c{int tag;struct _tuple7 val;};struct _tuple8{enum Cyc_Absyn_Sign f0;long long f1;};struct _union_Cnst_Long_c{int tag;struct _tuple8 val;};struct _union_Cnst_LongLong_c{int tag;struct _tuple8 val;};struct _union_Cnst_Int128_c{int tag;struct _tuple8 val;};struct _tuple9{struct _fat_ptr f0;int f1;};struct _union_Cnst_Float_c{int tag;struct _tuple9 val;};struct _union_Cnst_String_c{int tag;struct _fat_ptr val;};struct _union_Cnst_Wstring_c{int tag;struct _fat_ptr val;};union Cyc_Absyn_Cnst{struct _union_Cnst_Null_c Null_c;struct _union_Cnst_Char_c Char_c;struct _union_Cnst_Wchar_c Wchar_c;struct _union_Cnst_Short_c Short_c;struct _union_Cnst_Int_c Int_c;struct _union_Cnst_Long_c Long_c;struct _union_Cnst_LongLong_c LongLong_c;struct _union_Cnst_Int128_c Int128_c;struct _union_Cnst_Float_c Float_c;struct _union_Cnst_String_c String_c;struct _union_Cnst_Wstring_c Wstring_c;};
# 602
enum Cyc_Absyn_Primop{Cyc_Absyn_Plus =0U,Cyc_Absyn_Times =1U,Cyc_Absyn_Minus =2U,Cyc_Absyn_Div =3U,Cyc_Absyn_Mod =4U,Cyc_Absyn_Eq =5U,Cyc_Absyn_Neq =6U,Cyc_Absyn_Gt =7U,Cyc_Absyn_Lt =8U,Cyc_Absyn_Gte =9U,Cyc_Absyn_Lte =10U,Cyc_Absyn_Not =11U,Cyc_Absyn_Bitnot =12U,Cyc_Absyn_Bitand =13U,Cyc_Absyn_Bitor =14U,Cyc_Absyn_Bitxor =15U,Cyc_Absyn_Bitlshift =16U,Cyc_Absyn_Bitlrshift =17U,Cyc_Absyn_Numelts =18U,Cyc_Absyn_Tagof =19U,Cyc_Absyn_UDiv =20U,Cyc_Absyn_UMod =21U,Cyc_Absyn_UGt =22U,Cyc_Absyn_ULt =23U,Cyc_Absyn_UGte =24U,Cyc_Absyn_ULte =25U};struct Cyc_Absyn_PrimopOpt{enum Cyc_Absyn_Primop v;};struct _tuple10{struct _fat_ptr*f0;struct Cyc_Absyn_Tqual f1;void*f2;};struct Cyc_Absyn_Exp{void*topt;void*r;uintptr_t loc;void*annot;};struct Cyc_Absyn_Stmt{void*r;uintptr_t loc;void*annot;};struct Cyc_Absyn_Pat{void*r;void*topt;uintptr_t loc;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple2*name;uintptr_t varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;intptr_t escapes;intptr_t is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;intptr_t is_inline;struct _tuple2*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;intptr_t escapes;};struct Cyc_Absyn_Datatypefield{struct _tuple2*name;struct Cyc_List_List*typs;uintptr_t loc;enum Cyc_Absyn_Scope sc;};struct Cyc_Absyn_Enumfield{struct _tuple2*name;struct Cyc_Absyn_Exp*tag;uintptr_t loc;};
# 1060
union Cyc_Absyn_Nmspace Cyc_Absyn_Rel_n(struct Cyc_List_List*);
# 1062
union Cyc_Absyn_Nmspace Cyc_Absyn_Abs_n(struct Cyc_List_List*,intptr_t);
# 1176
union Cyc_Absyn_Cnst Cyc_Absyn_Int_c(enum Cyc_Absyn_Sign,int);
union Cyc_Absyn_Cnst Cyc_Absyn_Long_c(enum Cyc_Absyn_Sign,long long);
union Cyc_Absyn_Cnst Cyc_Absyn_LongLong_c(enum Cyc_Absyn_Sign,long long);struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};
# 108 "./cyclone/library/std/dict.h"
extern void*Cyc_Dict_lookup(struct Cyc_Dict_Dict,void*);struct Cyc_Binding_Namespace_Binding_NSDirective_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Binding_Using_Binding_NSDirective_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Binding_NSCtxt{struct Cyc_List_List*curr_ns;struct Cyc_List_List*availables;struct Cyc_Dict_Dict ns_data;};
# 50 "./cyclone/library/compiler/binding.h"
struct Cyc_Binding_NSCtxt*Cyc_Binding_mt_nsctxt(void*,const struct _CycFn*);
void Cyc_Binding_enter_ns(struct Cyc_Binding_NSCtxt*,struct _fat_ptr*,void*,const struct _CycFn*);
struct Cyc_List_List*Cyc_Binding_enter_using(uintptr_t,struct Cyc_Binding_NSCtxt*,struct _tuple2*);
void Cyc_Binding_leave_ns(struct Cyc_Binding_NSCtxt*);
void Cyc_Binding_leave_using(struct Cyc_Binding_NSCtxt*);
struct Cyc_List_List*Cyc_Binding_resolve_rel_ns(uintptr_t,struct Cyc_Binding_NSCtxt*,struct Cyc_List_List*);
# 18 "./cyclone/library/compiler/lex.h"
extern struct _tuple2*Cyc_Lex_token_qvar;
extern struct _fat_ptr Cyc_Lex_token_string;struct Cyc_Parse_Type_specifier{intptr_t Signed_spec: 1;intptr_t Unsigned_spec: 1;intptr_t Short_spec: 1;intptr_t Long_spec: 1;intptr_t Long_Long_spec: 1;intptr_t Complex_spec: 1;intptr_t Valid_type_spec: 1;void*Type_spec;uintptr_t loc;};struct Cyc_Parse_Declarator{struct _tuple2*id;uintptr_t varloc;struct Cyc_List_List*tms;};struct _tuple14{struct Cyc_Parse_Declarator f0;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct _tuple13{struct _tuple13*tl;struct _tuple14 hd  __attribute__((aligned )) ;};
# 61 "./cyclone/library/compiler/parse.h"
enum Cyc_Parse_Storage_class{Cyc_Parse_Typedef_sc =0U,Cyc_Parse_Extern_sc =1U,Cyc_Parse_ExternC_sc =2U,Cyc_Parse_Static_sc =3U,Cyc_Parse_Auto_sc =4U,Cyc_Parse_Register_sc =5U,Cyc_Parse_Abstract_sc =6U,Cyc_Parse_Noreturn_sc =7U,Cyc_Parse_None_sc =8U};
# 73
enum Cyc_Parse_ConstraintOps{Cyc_Parse_C_AND_OP =0U,Cyc_Parse_C_OR_OP =1U,Cyc_Parse_C_NOT_OP =2U,Cyc_Parse_C_EQ_OP =3U,Cyc_Parse_C_INCL_OP =4U};struct Cyc_Parse_Declaration_spec{enum Cyc_Parse_Storage_class sc;struct Cyc_Absyn_Tqual tq;struct Cyc_Parse_Type_specifier type_specs;intptr_t is_inline;struct Cyc_List_List*attributes;};struct Cyc_Parse_Abstractdeclarator{struct Cyc_List_List*tms;};struct _union_YYSTYPE_YYINITIALSVAL{int tag;int val;};struct _union_YYSTYPE_Int_tok{int tag;union Cyc_Absyn_Cnst val;};struct _union_YYSTYPE_Char_tok{int tag;char val;};struct _union_YYSTYPE_String_tok{int tag;struct _fat_ptr val;};struct _union_YYSTYPE_QualId_tok{int tag;struct _tuple2*val;};struct _union_YYSTYPE_Exp_tok{int tag;struct Cyc_Absyn_Exp*val;};struct _union_YYSTYPE_Stmt_tok{int tag;struct Cyc_Absyn_Stmt*val;};struct _tuple16{uintptr_t f0;void*f1;void*f2;};struct _union_YYSTYPE_YY1{int tag;struct _tuple16*val;};struct _union_YYSTYPE_YY2{int tag;void*val;};struct _union_YYSTYPE_YY3{int tag;struct Cyc_List_List*val;};struct _union_YYSTYPE_YY4{int tag;struct Cyc_List_List*val;};struct _union_YYSTYPE_YY5{int tag;struct Cyc_List_List*val;};struct _union_YYSTYPE_YY6{int tag;enum Cyc_Absyn_Primop val;};struct _union_YYSTYPE_YY7{int tag;struct Cyc_Absyn_PrimopOpt*val;};struct _union_YYSTYPE_YY8{int tag;struct Cyc_List_List*val;};struct _union_YYSTYPE_YY9{int tag;struct Cyc_Absyn_Pat*val;};struct _tuple17{struct Cyc_List_List*f0;intptr_t f1;};struct _union_YYSTYPE_YY10{int tag;struct _tuple17*val;};struct _union_YYSTYPE_YY11{int tag;struct Cyc_List_List*val;};struct _tuple18{struct Cyc_List_List*f0;struct Cyc_Absyn_Pat*f1;};struct _union_YYSTYPE_YY12{int tag;struct _tuple18*val;};struct _union_YYSTYPE_YY13{int tag;struct Cyc_List_List*val;};struct _union_YYSTYPE_YY14{int tag;struct _tuple17*val;};struct _union_YYSTYPE_YY15{int tag;struct Cyc_Absyn_Fndecl*val;};struct _union_YYSTYPE_YY16{int tag;struct Cyc_List_List*val;};struct _union_YYSTYPE_YY17{int tag;struct Cyc_Parse_Declaration_spec val;};struct _union_YYSTYPE_YY18{int tag;struct _tuple14 val;};struct _union_YYSTYPE_YY19{int tag;struct _tuple13*val;};struct _union_YYSTYPE_YY20{int tag;enum Cyc_Parse_Storage_class val;};struct _union_YYSTYPE_YY21{int tag;struct Cyc_Parse_Type_specifier val;};struct _union_YYSTYPE_YY22{int tag;enum Cyc_Absyn_AggrKind val;};struct _tuple19{intptr_t f0;enum Cyc_Absyn_AggrKind f1;};struct _union_YYSTYPE_YY23{int tag;struct _tuple19 val;};struct _union_YYSTYPE_YY24{int tag;struct Cyc_Absyn_Tqual val;};struct _union_YYSTYPE_YY25{int tag;struct Cyc_List_List*val;};struct _union_YYSTYPE_YY26{int tag;struct Cyc_List_List*val;};struct _union_YYSTYPE_YY27{int tag;struct Cyc_List_List*val;};struct _union_YYSTYPE_YY28{int tag;struct Cyc_Parse_Declarator val;};struct _union_YYSTYPE_YY29{int tag;struct _tuple14*val;};struct _union_YYSTYPE_YY30{int tag;struct Cyc_List_List*val;};struct _union_YYSTYPE_YY31{int tag;struct Cyc_Parse_Abstractdeclarator val;};struct _union_YYSTYPE_YY32{int tag;intptr_t val;};struct _union_YYSTYPE_YY33{int tag;enum Cyc_Absyn_Scope val;};struct _union_YYSTYPE_YY34{int tag;struct Cyc_Absyn_Datatypefield*val;};struct _union_YYSTYPE_YY35{int tag;struct Cyc_List_List*val;};struct _tuple20{struct Cyc_Absyn_Tqual f0;struct Cyc_Parse_Type_specifier f1;struct Cyc_List_List*f2;};struct _union_YYSTYPE_YY36{int tag;struct _tuple20 val;};struct _union_YYSTYPE_YY37{int tag;struct Cyc_List_List*val;};struct _union_YYSTYPE_YY38{int tag;struct _tuple10*val;};struct _union_YYSTYPE_YY39{int tag;struct Cyc_List_List*val;};struct _tuple21{struct Cyc_List_List*f0;intptr_t f1;struct Cyc_Absyn_VarargInfo*f2;void*f3;struct Cyc_List_List*f4;struct Cyc_List_List*f5;};struct _union_YYSTYPE_YY40{int tag;struct _tuple21*val;};struct _union_YYSTYPE_YY41{int tag;struct Cyc_List_List*val;};struct _union_YYSTYPE_YY42{int tag;struct Cyc_List_List*val;};struct _union_YYSTYPE_YY43{int tag;void*val;};struct _union_YYSTYPE_YY44{int tag;struct Cyc_Absyn_Kind*val;};struct _union_YYSTYPE_YY45{int tag;void*val;};struct _union_YYSTYPE_YY46{int tag;struct Cyc_List_List*val;};struct _union_YYSTYPE_YY47{int tag;void*val;};struct _union_YYSTYPE_YY48{int tag;struct Cyc_Absyn_Enumfield*val;};struct _union_YYSTYPE_YY49{int tag;struct Cyc_List_List*val;};struct _union_YYSTYPE_YY50{int tag;void*val;};struct _tuple22{struct Cyc_List_List*f0;struct Cyc_List_List*f1;};struct _union_YYSTYPE_YY51{int tag;struct _tuple22*val;};struct _union_YYSTYPE_YY52{int tag;void*val;};struct _tuple23{void*f0;void*f1;};struct _union_YYSTYPE_YY53{int tag;struct _tuple23*val;};struct _union_YYSTYPE_YY54{int tag;void*val;};struct _union_YYSTYPE_YY55{int tag;struct Cyc_List_List*val;};struct _tuple24{struct Cyc_List_List*f0;uintptr_t f1;};struct _union_YYSTYPE_YY56{int tag;struct _tuple24*val;};struct _union_YYSTYPE_YY57{int tag;struct Cyc_List_List*val;};struct _union_YYSTYPE_YY58{int tag;void*val;};struct _union_YYSTYPE_YY59{int tag;void*val;};struct _union_YYSTYPE_YY60{int tag;struct Cyc_List_List*val;};struct _union_YYSTYPE_YY61{int tag;struct Cyc_Absyn_Exp*val;};struct _tuple25{struct Cyc_Absyn_Exp*f0;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct _union_YYSTYPE_YY62{int tag;struct _tuple25 val;};struct _union_YYSTYPE_YY63{int tag;void*val;};struct _tuple26{struct Cyc_List_List*f0;struct Cyc_List_List*f1;struct Cyc_List_List*f2;};struct _union_YYSTYPE_YY64{int tag;struct _tuple26*val;};struct _union_YYSTYPE_YY65{int tag;struct _tuple22*val;};struct _union_YYSTYPE_YY66{int tag;struct Cyc_List_List*val;};struct _union_YYSTYPE_YY67{int tag;struct Cyc_List_List*val;};struct _tuple27{struct _fat_ptr f0;struct Cyc_Absyn_Exp*f1;};struct _union_YYSTYPE_YY68{int tag;struct _tuple27*val;};struct _union_YYSTYPE_YY69{int tag;const struct _CycFn*val;};struct _union_YYSTYPE_YY70{int tag;enum Cyc_Parse_ConstraintOps val;};struct _union_YYSTYPE_YY71{int tag;struct Cyc_List_List*val;};struct _tuple28{void*f0;struct Cyc_List_List*f1;};struct _union_YYSTYPE_YY72{int tag;struct _tuple28*val;};struct _union_YYSTYPE_YY73{int tag;struct Cyc_List_List*val;};struct _union_YYSTYPE_YY74{int tag;void*val;};struct _union_YYSTYPE_YY75{int tag;int val;};union Cyc_YYSTYPE{struct _union_YYSTYPE_YYINITIALSVAL YYINITIALSVAL;struct _union_YYSTYPE_Int_tok Int_tok;struct _union_YYSTYPE_Char_tok Char_tok;struct _union_YYSTYPE_String_tok String_tok;struct _union_YYSTYPE_QualId_tok QualId_tok;struct _union_YYSTYPE_Exp_tok Exp_tok;struct _union_YYSTYPE_Stmt_tok Stmt_tok;struct _union_YYSTYPE_YY1 YY1;struct _union_YYSTYPE_YY2 YY2;struct _union_YYSTYPE_YY3 YY3;struct _union_YYSTYPE_YY4 YY4;struct _union_YYSTYPE_YY5 YY5;struct _union_YYSTYPE_YY6 YY6;struct _union_YYSTYPE_YY7 YY7;struct _union_YYSTYPE_YY8 YY8;struct _union_YYSTYPE_YY9 YY9;struct _union_YYSTYPE_YY10 YY10;struct _union_YYSTYPE_YY11 YY11;struct _union_YYSTYPE_YY12 YY12;struct _union_YYSTYPE_YY13 YY13;struct _union_YYSTYPE_YY14 YY14;struct _union_YYSTYPE_YY15 YY15;struct _union_YYSTYPE_YY16 YY16;struct _union_YYSTYPE_YY17 YY17;struct _union_YYSTYPE_YY18 YY18;struct _union_YYSTYPE_YY19 YY19;struct _union_YYSTYPE_YY20 YY20;struct _union_YYSTYPE_YY21 YY21;struct _union_YYSTYPE_YY22 YY22;struct _union_YYSTYPE_YY23 YY23;struct _union_YYSTYPE_YY24 YY24;struct _union_YYSTYPE_YY25 YY25;struct _union_YYSTYPE_YY26 YY26;struct _union_YYSTYPE_YY27 YY27;struct _union_YYSTYPE_YY28 YY28;struct _union_YYSTYPE_YY29 YY29;struct _union_YYSTYPE_YY30 YY30;struct _union_YYSTYPE_YY31 YY31;struct _union_YYSTYPE_YY32 YY32;struct _union_YYSTYPE_YY33 YY33;struct _union_YYSTYPE_YY34 YY34;struct _union_YYSTYPE_YY35 YY35;struct _union_YYSTYPE_YY36 YY36;struct _union_YYSTYPE_YY37 YY37;struct _union_YYSTYPE_YY38 YY38;struct _union_YYSTYPE_YY39 YY39;struct _union_YYSTYPE_YY40 YY40;struct _union_YYSTYPE_YY41 YY41;struct _union_YYSTYPE_YY42 YY42;struct _union_YYSTYPE_YY43 YY43;struct _union_YYSTYPE_YY44 YY44;struct _union_YYSTYPE_YY45 YY45;struct _union_YYSTYPE_YY46 YY46;struct _union_YYSTYPE_YY47 YY47;struct _union_YYSTYPE_YY48 YY48;struct _union_YYSTYPE_YY49 YY49;struct _union_YYSTYPE_YY50 YY50;struct _union_YYSTYPE_YY51 YY51;struct _union_YYSTYPE_YY52 YY52;struct _union_YYSTYPE_YY53 YY53;struct _union_YYSTYPE_YY54 YY54;struct _union_YYSTYPE_YY55 YY55;struct _union_YYSTYPE_YY56 YY56;struct _union_YYSTYPE_YY57 YY57;struct _union_YYSTYPE_YY58 YY58;struct _union_YYSTYPE_YY59 YY59;struct _union_YYSTYPE_YY60 YY60;struct _union_YYSTYPE_YY61 YY61;struct _union_YYSTYPE_YY62 YY62;struct _union_YYSTYPE_YY63 YY63;struct _union_YYSTYPE_YY64 YY64;struct _union_YYSTYPE_YY65 YY65;struct _union_YYSTYPE_YY66 YY66;struct _union_YYSTYPE_YY67 YY67;struct _union_YYSTYPE_YY68 YY68;struct _union_YYSTYPE_YY69 YY69;struct _union_YYSTYPE_YY70 YY70;struct _union_YYSTYPE_YY71 YY71;struct _union_YYSTYPE_YY72 YY72;struct _union_YYSTYPE_YY73 YY73;struct _union_YYSTYPE_YY74 YY74;struct _union_YYSTYPE_YY75 YY75;};struct Cyc_Yyltype{int timestamp;unsigned first_line;unsigned first_column;unsigned last_line;unsigned last_column;};
# 101 "bazel-out/k8-fastbuild/bin/cyclone/library/compiler/parse_tab.h"
extern struct Cyc_Yyltype Cyc_yylloc;
# 46 "./cyclone/library/compiler/warn.h"
void Cyc_Warn_err(uintptr_t,struct _fat_ptr,struct _fat_ptr);
# 51
void*Cyc_Warn_impos(struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};
# 82
void*Cyc_Warn_impos2(struct _fat_ptr);extern char Cyc_Lexing_Error[6U];struct Cyc_Lexing_Error_exn_struct{char*tag;struct _fat_ptr f1;};struct Cyc_Lexing_lexbuf{const struct _CycFn*refill_buff;void*refill_state;struct _fat_ptr lex_buffer;int lex_buffer_len;int lex_abs_pos;int lex_start_pos;int lex_curr_pos;int lex_last_pos;int lex_last_action;intptr_t lex_eof_reached;};
# 82 "./cyclone/library/std/lexing.h"
extern struct _fat_ptr Cyc_Lexing_lexeme(struct Cyc_Lexing_lexbuf*);
extern char Cyc_Lexing_lexeme_char(struct Cyc_Lexing_lexbuf*,int);
extern int Cyc_Lexing_lexeme_start(struct Cyc_Lexing_lexbuf*);
extern int Cyc_Lexing_lexeme_end(struct Cyc_Lexing_lexbuf*);struct Cyc_Set_Set;
# 50 "./cyclone/library/std/set.h"
extern struct Cyc_Set_Set*Cyc_Set_empty(const struct _CycFn*);
# 64
extern struct Cyc_Set_Set*Cyc_Set_insert(struct Cyc_Set_Set*,void*);
# 101
extern intptr_t Cyc_Set_member(struct Cyc_Set_Set*,void*);
# 128
extern void Cyc_Set_iter(const struct _CycFn*,struct Cyc_Set_Set*);struct Cyc_Xarray_Xarray{struct _fat_ptr elmts;int num_elmts;};
# 42 "./cyclone/library/std/xarray.h"
extern void*Cyc_Xarray_get(struct Cyc_Xarray_Xarray*,int);
# 51
extern struct Cyc_Xarray_Xarray*Cyc_Xarray_rcreate(struct _RegionHandle*,int,void*);
# 66
extern void Cyc_Xarray_add(struct Cyc_Xarray_Xarray*,void*);
# 69
extern int Cyc_Xarray_add_ind(struct Cyc_Xarray_Xarray*,void*);struct Cyc_Lex_Trie;struct _union_TrieChildren_Zero{int tag;int val;};struct _tuple29{int f0;struct Cyc_Lex_Trie*f1;};struct _union_TrieChildren_One{int tag;struct _tuple29 val;};struct _union_TrieChildren_Many{int tag;struct Cyc_Lex_Trie**val;};union Cyc_Lex_TrieChildren{struct _union_TrieChildren_Zero Zero;struct _union_TrieChildren_One One;struct _union_TrieChildren_Many Many;};
# 56 "cyclone/library/compiler/lex.cyl"
static union Cyc_Lex_TrieChildren Cyc_Lex_Zero (void){union Cyc_Lex_TrieChildren _T0;{union Cyc_Lex_TrieChildren _T1;_T1.Zero.tag= 1U;_T1.Zero.val= 0;_T0= _T1;}return _T0;}
# 58
static union Cyc_Lex_TrieChildren Cyc_Lex_One(int i,struct Cyc_Lex_Trie*t){union Cyc_Lex_TrieChildren _T0;{union Cyc_Lex_TrieChildren _T1;_T1.One.tag= 2U;_T1.One.val.f0= i;_T1.One.val.f1= t;_T0= _T1;}return _T0;}
# 60
static union Cyc_Lex_TrieChildren Cyc_Lex_Many(struct Cyc_Lex_Trie**ts){union Cyc_Lex_TrieChildren _T0;{union Cyc_Lex_TrieChildren _T1;_T1.Many.tag= 3U;_T1.Many.val= ts;_T0= _T1;}return _T0;}struct Cyc_Lex_Trie{union Cyc_Lex_TrieChildren children;int shared_str;};struct Cyc_Lex_DynTrie{struct Cyc_Core_DynamicRegion*dyn;struct Cyc_Lex_Trie*t;};struct Cyc_Lex_DynTrieSymbols{struct Cyc_Core_DynamicRegion*dyn;struct Cyc_Lex_Trie*t;struct Cyc_Xarray_Xarray*symbols;};
# 81
static int Cyc_Lex_num_kws=0;struct Cyc_Lex_KeyWordInfo{int token_index;intptr_t is_c_keyword;};
# 86
static struct _fat_ptr Cyc_Lex_kw_nums={(void*)0,(void*)0,(void*)(0 + 0)};
# 88
static intptr_t Cyc_Lex_expand_specials=(intptr_t)0;
# 90
static intptr_t Cyc_Lex_in_extern_c=(intptr_t)0;
static struct Cyc_List_List*Cyc_Lex_prev_extern_c=0;
# 93
void Cyc_Lex_enter_extern_c (void){struct Cyc_List_List*_T0;unsigned _T1;intptr_t _T2;
struct Cyc_List_List*x=0;{
struct Cyc_List_List*_T3=x;struct Cyc_List_List*_T4=Cyc_Lex_prev_extern_c;x= _T4;Cyc_Lex_prev_extern_c= _T3;}_T1= Cyc_Core_unique_qual;{struct Cyc_List_List*_T3=_aqual_malloc(_T1,sizeof(struct Cyc_List_List));_T2= Cyc_Lex_in_extern_c;
_T3->hd= (void*)_T2;_T3->tl= x;_T0= (struct Cyc_List_List*)_T3;}Cyc_Lex_prev_extern_c= _T0;
Cyc_Lex_in_extern_c= (intptr_t)1;}
# 100
void Cyc_Lex_leave_extern_c (void){struct Cyc_List_List*_T0;void*_T1;struct Cyc_List_List*_T2;struct Cyc_List_List*_T3;void*_T4;
struct Cyc_List_List*x=0;{
struct Cyc_List_List*_T5=x;struct Cyc_List_List*_T6=Cyc_Lex_prev_extern_c;x= _T6;Cyc_Lex_prev_extern_c= _T5;}_T0= 
_check_null(x);_T1= _T0->hd;Cyc_Lex_in_extern_c= (intptr_t)_T1;_T2= x;
Cyc_Lex_prev_extern_c= _T2->tl;_T3= x;_T4= (void*)_T3;
Cyc_Core_ufree(_T4);}
# 108
static struct Cyc_Lex_DynTrieSymbols*Cyc_Lex_ids_trie=0;
static struct Cyc_Lex_DynTrie*Cyc_Lex_typedefs_trie=0;
# 111
static int Cyc_Lex_comment_depth=0;
# 114
static union Cyc_Absyn_Cnst Cyc_Lex_token_int={.Null_c={1,0}};static char _TmpG0[8U]="*bogus*";
static struct _fat_ptr Cyc_Lex_bogus_string={(unsigned char*)_TmpG0,(unsigned char*)_TmpG0,(unsigned char*)_TmpG0 + 8U};
static struct _tuple2 Cyc_Lex_token_id_pair={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Lex_bogus_string};
static char Cyc_Lex_token_char='\000';static char _TmpG1[1U]="";
struct _fat_ptr Cyc_Lex_token_string={(unsigned char*)_TmpG1,(unsigned char*)_TmpG1,(unsigned char*)_TmpG1 + 1U};
struct _tuple2*Cyc_Lex_token_qvar=& Cyc_Lex_token_id_pair;
# 121
static int Cyc_Lex_runaway_start=0;
# 123
static void Cyc_Lex_err(struct _fat_ptr msg,struct Cyc_Lexing_lexbuf*lb){int _T0;uintptr_t _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;_T0= 
Cyc_Lexing_lexeme_start(lb);{uintptr_t s=(uintptr_t)_T0;_T1= s;_T2= msg;_T3= _tag_fat(0U,sizeof(void*),0);
# 126
Cyc_Warn_err(_T1,_T2,_T3);}}
# 129
static void Cyc_Lex_runaway_err(struct _fat_ptr msg,struct Cyc_Lexing_lexbuf*lb){int _T0;uintptr_t _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;_T0= Cyc_Lex_runaway_start;{
uintptr_t s=(uintptr_t)_T0;_T1= s;_T2= msg;_T3= _tag_fat(0U,sizeof(void*),0);
# 132
Cyc_Warn_err(_T1,_T2,_T3);}}
# 135
static char Cyc_Lex_cnst2char(union Cyc_Absyn_Cnst cnst,struct Cyc_Lexing_lexbuf*lb){union Cyc_Absyn_Cnst _T0;struct _union_Cnst_Char_c _T1;unsigned _T2;union Cyc_Absyn_Cnst _T3;struct _union_Cnst_Int_c _T4;struct _tuple7 _T5;int _T6;char _T7;union Cyc_Absyn_Cnst _T8;struct _union_Cnst_Long_c _T9;struct _tuple8 _TA;long long _TB;char _TC;union Cyc_Absyn_Cnst _TD;struct _union_Cnst_LongLong_c _TE;struct _tuple8 _TF;long long _T10;char _T11;union Cyc_Absyn_Cnst _T12;struct _union_Cnst_Char_c _T13;struct _tuple5 _T14;char _T15;struct _fat_ptr _T16;struct Cyc_Lexing_lexbuf*_T17;char _T18;long long _T19;int _T1A;_T0= cnst;_T1= _T0.Char_c;_T2= _T1.tag;switch(_T2){case 5: _T3= cnst;_T4= _T3.Int_c;_T5= _T4.val;_T1A= _T5.f1;{int i=_T1A;_T6= i;_T7= (char)_T6;
# 138
return _T7;}case 6: _T8= cnst;_T9= _T8.Long_c;_TA= _T9.val;_T19= _TA.f1;{long long i=_T19;_TB= i;_TC= (char)_TB;
# 140
return _TC;}case 7: _TD= cnst;_TE= _TD.LongLong_c;_TF= _TE.val;_T19= _TF.f1;{long long i=_T19;_T10= i;_T11= (char)_T10;
# 142
return _T11;}case 2: _T12= cnst;_T13= _T12.Char_c;_T14= _T13.val;_T18= _T14.f1;{char c=_T18;_T15= c;
# 144
return _T15;}default: _T16= 
# 146
_tag_fat("couldn't convert constant to char!",sizeof(char),35U);_T17= lb;Cyc_Lex_err(_T16,_T17);
return'\000';};}struct _tuple30{struct _fat_ptr f0;short f1;intptr_t f2;};static char _TmpG2[10U]="ALIASABLE";static char _TmpG3[8U]="alignof";static char _TmpG4[12U]="__alignof__";static char _TmpG5[8U]="aqual_t";static char _TmpG6[7U]="aquals";static char _TmpG7[14U]="__attribute__";static char _TmpG8[12U]="__attribute";static char _TmpG9[8U]="__asm__";static char _TmpGA[6U]="__asm";static char _TmpGB[7U]="assert";static char _TmpGC[4U]="asm";static char _TmpGD[9U]="abstract";static char _TmpGE[5U]="auto";static char _TmpGF[6U]="break";static char _TmpG10[18U]="__builtin_va_list";static char _TmpG11[7U]="calloc";static char _TmpG12[5U]="case";static char _TmpG13[6U]="catch";static char _TmpG14[5U]="char";static char _TmpG15[9U]="_Complex";static char _TmpG16[12U]="__complex__";static char _TmpG17[6U]="const";static char _TmpG18[10U]="__const__";static char _TmpG19[8U]="__const";static char _TmpG1A[9U]="continue";static char _TmpG1B[17U]="cyclone_override";static char _TmpG1C[9U]="datatype";static char _TmpG1D[8U]="default";static char _TmpG1E[3U]="do";static char _TmpG1F[7U]="double";static char _TmpG20[5U]="else";static char _TmpG21[5U]="enum";static char _TmpG22[7U]="export";static char _TmpG23[13U]="cyclone_hide";static char _TmpG24[14U]="__extension__";static char _TmpG25[7U]="extern";static char _TmpG26[9U]="fallthru";static char _TmpG27[6U]="float";static char _TmpG28[10U]="_Float128";static char _TmpG29[4U]="for";static char _TmpG2A[5U]="goto";static char _TmpG2B[3U]="if";static char _TmpG2C[7U]="inline";static char _TmpG2D[11U]="__inline__";static char _TmpG2E[9U]="__inline";static char _TmpG2F[4U]="int";static char _TmpG30[11U]="__int128_t";static char _TmpG31[11U]="__intptr_t";static char _TmpG32[12U]="__uint128_t";static char _TmpG33[12U]="__uintptr_t";static char _TmpG34[4U]="let";static char _TmpG35[5U]="long";static char _TmpG36[7U]="malloc";static char _TmpG37[10U]="namespace";static char _TmpG38[4U]="new";static char _TmpG39[10U]="_Noreturn";static char _TmpG3A[5U]="NULL";static char _TmpG3B[8U]="numelts";static char _TmpG3C[16U]="__noinference__";static char _TmpG3D[9U]="offsetof";static char _TmpG3E[20U]="__cyclone_port_on__";static char _TmpG3F[21U]="__cyclone_port_off__";static char _TmpG40[19U]="__cyclone_pragma__";static char _TmpG41[8U]="qcalloc";static char _TmpG42[8U]="qmalloc";static char _TmpG43[5U]="qnew";static char _TmpG44[8U]="rcalloc";static char _TmpG45[7U]="REFCNT";static char _TmpG46[9U]="region_t";static char _TmpG47[7U]="region";static char _TmpG48[8U]="regions";static char _TmpG49[9U]="register";static char _TmpG4A[9U]="restrict";static char _TmpG4B[11U]="__restrict";static char _TmpG4C[11U]="RESTRICTED";static char _TmpG4D[7U]="return";static char _TmpG4E[8U]="rmalloc";static char _TmpG4F[15U]="rmalloc_inline";static char _TmpG50[9U]="rvmalloc";static char _TmpG51[5U]="rnew";static char _TmpG52[6U]="short";static char _TmpG53[7U]="signed";static char _TmpG54[11U]="__signed__";static char _TmpG55[9U]="__signed";static char _TmpG56[9U]="signed__";static char _TmpG57[7U]="sizeof";static char _TmpG58[7U]="static";static char _TmpG59[7U]="struct";static char _TmpG5A[7U]="switch";static char _TmpG5B[9U]="tagcheck";static char _TmpG5C[6U]="tagof";static char _TmpG5D[6U]="tag_t";static char _TmpG5E[15U]="__tempest_on__";static char _TmpG5F[16U]="__tempest_off__";static char _TmpG60[6U]="throw";static char _TmpG61[4U]="try";static char _TmpG62[8U]="typedef";static char _TmpG63[7U]="typeof";static char _TmpG64[11U]="__typeof__";static char _TmpG65[7U]="UNIQUE";static char _TmpG66[6U]="union";static char _TmpG67[9U]="unsigned";static char _TmpG68[13U]="__unsigned__";static char _TmpG69[6U]="using";static char _TmpG6A[8U]="valueof";static char _TmpG6B[10U]="valueof_t";static char _TmpG6C[5U]="void";static char _TmpG6D[9U]="volatile";static char _TmpG6E[13U]="__volatile__";static char _TmpG6F[6U]="while";
# 153
static struct _tuple30 Cyc_Lex_rw_array[110U]={{.f0={(unsigned char*)_TmpG2,(unsigned char*)_TmpG2,(unsigned char*)_TmpG2 + 10U},.f1=340,.f2=(intptr_t)0},{.f0={(unsigned char*)_TmpG3,(unsigned char*)_TmpG3,(unsigned char*)_TmpG3 + 8U},.f1=283,.f2=(intptr_t)1},{.f0={(unsigned char*)_TmpG4,(unsigned char*)_TmpG4,(unsigned char*)_TmpG4 + 12U},.f1=283,.f2=(intptr_t)1},{.f0={(unsigned char*)_TmpG5,(unsigned char*)_TmpG5,(unsigned char*)_TmpG5 + 8U},.f1=344,.f2=(intptr_t)0},{.f0={(unsigned char*)_TmpG6,(unsigned char*)_TmpG6,(unsigned char*)_TmpG6 + 7U},.f1=367,.f2=(intptr_t)0},{.f0={(unsigned char*)_TmpG7,(unsigned char*)_TmpG7,(unsigned char*)_TmpG7 + 14U},.f1=407,.f2=(intptr_t)1},{.f0={(unsigned char*)_TmpG8,(unsigned char*)_TmpG8,(unsigned char*)_TmpG8 + 12U},.f1=407,.f2=(intptr_t)1},{.f0={(unsigned char*)_TmpG9,(unsigned char*)_TmpG9,(unsigned char*)_TmpG9 + 8U},.f1=408,.f2=(intptr_t)1},{.f0={(unsigned char*)_TmpGA,(unsigned char*)_TmpGA,(unsigned char*)_TmpGA + 6U},.f1=408,.f2=(intptr_t)1},{.f0={(unsigned char*)_TmpGB,(unsigned char*)_TmpGB,(unsigned char*)_TmpGB + 7U},.f1=327,.f2=(intptr_t)0},{.f0={(unsigned char*)_TmpGC,(unsigned char*)_TmpGC,(unsigned char*)_TmpGC + 4U},.f1=408,.f2=(intptr_t)1},{.f0={(unsigned char*)_TmpGD,(unsigned char*)_TmpGD,(unsigned char*)_TmpGD + 9U},.f1=312,.f2=(intptr_t)0},{.f0={(unsigned char*)_TmpGE,(unsigned char*)_TmpGE,(unsigned char*)_TmpGE + 5U},.f1=258,.f2=(intptr_t)1},{.f0={(unsigned char*)_TmpGF,(unsigned char*)_TmpGF,(unsigned char*)_TmpGF + 6U},.f1=294,.f2=(intptr_t)1},{.f0={(unsigned char*)_TmpG10,(unsigned char*)_TmpG10,(unsigned char*)_TmpG10 + 18U},.f1=298,.f2=(intptr_t)1},{.f0={(unsigned char*)_TmpG11,(unsigned char*)_TmpG11,(unsigned char*)_TmpG11 + 7U},.f1=323,.f2=(intptr_t)0},{.f0={(unsigned char*)_TmpG12,(unsigned char*)_TmpG12,(unsigned char*)_TmpG12 + 5U},.f1=280,.f2=(intptr_t)1},{.f0={(unsigned char*)_TmpG13,(unsigned char*)_TmpG13,(unsigned char*)_TmpG13 + 6U},.f1=306,.f2=(intptr_t)1},{.f0={(unsigned char*)_TmpG14,(unsigned char*)_TmpG14,(unsigned char*)_TmpG14 + 5U},.f1=264,.f2=(intptr_t)1},{.f0={(unsigned char*)_TmpG15,(unsigned char*)_TmpG15,(unsigned char*)_TmpG15 + 9U},.f1=300,.f2=(intptr_t)1},{.f0={(unsigned char*)_TmpG16,(unsigned char*)_TmpG16,(unsigned char*)_TmpG16 + 12U},.f1=300,.f2=(intptr_t)1},{.f0={(unsigned char*)_TmpG17,(unsigned char*)_TmpG17,(unsigned char*)_TmpG17 + 6U},.f1=275,.f2=(intptr_t)1},{.f0={(unsigned char*)_TmpG18,(unsigned char*)_TmpG18,(unsigned char*)_TmpG18 + 10U},.f1=275,.f2=(intptr_t)1},{.f0={(unsigned char*)_TmpG19,(unsigned char*)_TmpG19,(unsigned char*)_TmpG19 + 8U},.f1=275,.f2=(intptr_t)1},{.f0={(unsigned char*)_TmpG1A,(unsigned char*)_TmpG1A,(unsigned char*)_TmpG1A + 9U},.f1=293,.f2=(intptr_t)1},{.f0={(unsigned char*)_TmpG1B,(unsigned char*)_TmpG1B,(unsigned char*)_TmpG1B + 17U},.f1=308,.f2=(intptr_t)0},{.f0={(unsigned char*)_TmpG1C,(unsigned char*)_TmpG1C,(unsigned char*)_TmpG1C + 9U},.f1=317,.f2=(intptr_t)0},{.f0={(unsigned char*)_TmpG1D,(unsigned char*)_TmpG1D,(unsigned char*)_TmpG1D + 8U},.f1=281,.f2=(intptr_t)1},{.f0={(unsigned char*)_TmpG1E,(unsigned char*)_TmpG1E,(unsigned char*)_TmpG1E + 3U},.f1=290,.f2=(intptr_t)1},{.f0={(unsigned char*)_TmpG1F,(unsigned char*)_TmpG1F,(unsigned char*)_TmpG1F + 7U},.f1=272,.f2=(intptr_t)1},{.f0={(unsigned char*)_TmpG20,(unsigned char*)_TmpG20,(unsigned char*)_TmpG20 + 5U},.f1=287,.f2=(intptr_t)1},{.f0={(unsigned char*)_TmpG21,(unsigned char*)_TmpG21,(unsigned char*)_TmpG21 + 5U},.f1=296,.f2=(intptr_t)1},{.f0={(unsigned char*)_TmpG22,(unsigned char*)_TmpG22,(unsigned char*)_TmpG22 + 7U},.f1=307,.f2=(intptr_t)0},{.f0={(unsigned char*)_TmpG23,(unsigned char*)_TmpG23,(unsigned char*)_TmpG23 + 13U},.f1=309,.f2=(intptr_t)0},{.f0={(unsigned char*)_TmpG24,(unsigned char*)_TmpG24,(unsigned char*)_TmpG24 + 14U},.f1=299,.f2=(intptr_t)1},{.f0={(unsigned char*)_TmpG25,(unsigned char*)_TmpG25,(unsigned char*)_TmpG25 + 7U},.f1=261,.f2=(intptr_t)1},{.f0={(unsigned char*)_TmpG26,(unsigned char*)_TmpG26,(unsigned char*)_TmpG26 + 9U},.f1=313,.f2=(intptr_t)0},{.f0={(unsigned char*)_TmpG27,(unsigned char*)_TmpG27,(unsigned char*)_TmpG27 + 6U},.f1=268,.f2=(intptr_t)1},{.f0={(unsigned char*)_TmpG28,(unsigned char*)_TmpG28,(unsigned char*)_TmpG28 + 10U},.f1=271,.f2=(intptr_t)1},{.f0={(unsigned char*)_TmpG29,(unsigned char*)_TmpG29,(unsigned char*)_TmpG29 + 4U},.f1=291,.f2=(intptr_t)1},{.f0={(unsigned char*)_TmpG2A,(unsigned char*)_TmpG2A,(unsigned char*)_TmpG2A + 5U},.f1=292,.f2=(intptr_t)1},{.f0={(unsigned char*)_TmpG2B,(unsigned char*)_TmpG2B,(unsigned char*)_TmpG2B + 3U},.f1=286,.f2=(intptr_t)1},{.f0={(unsigned char*)_TmpG2C,(unsigned char*)_TmpG2C,(unsigned char*)_TmpG2C + 7U},.f1=282,.f2=(intptr_t)1},{.f0={(unsigned char*)_TmpG2D,(unsigned char*)_TmpG2D,(unsigned char*)_TmpG2D + 11U},.f1=282,.f2=(intptr_t)1},{.f0={(unsigned char*)_TmpG2E,(unsigned char*)_TmpG2E,(unsigned char*)_TmpG2E + 9U},.f1=282,.f2=(intptr_t)1},{.f0={(unsigned char*)_TmpG2F,(unsigned char*)_TmpG2F,(unsigned char*)_TmpG2F + 4U},.f1=266,.f2=(intptr_t)1},{.f0={(unsigned char*)_TmpG30,(unsigned char*)_TmpG30,(unsigned char*)_TmpG30 + 11U},.f1=269,.f2=(intptr_t)1},{.f0={(unsigned char*)_TmpG31,(unsigned char*)_TmpG31,(unsigned char*)_TmpG31 + 11U},.f1=330,.f2=(intptr_t)0},{.f0={(unsigned char*)_TmpG32,(unsigned char*)_TmpG32,(unsigned char*)_TmpG32 + 12U},.f1=270,.f2=(intptr_t)1},{.f0={(unsigned char*)_TmpG33,(unsigned char*)_TmpG33,(unsigned char*)_TmpG33 + 12U},.f1=331,.f2=(intptr_t)0},{.f0={(unsigned char*)_TmpG34,(unsigned char*)_TmpG34,(unsigned char*)_TmpG34 + 4U},.f1=303,.f2=(intptr_t)0},{.f0={(unsigned char*)_TmpG35,(unsigned char*)_TmpG35,(unsigned char*)_TmpG35 + 5U},.f1=267,.f2=(intptr_t)1},{.f0={(unsigned char*)_TmpG36,(unsigned char*)_TmpG36,(unsigned char*)_TmpG36 + 7U},.f1=318,.f2=(intptr_t)0},{.f0={(unsigned char*)_TmpG37,(unsigned char*)_TmpG37,(unsigned char*)_TmpG37 + 10U},.f1=315,.f2=(intptr_t)0},{.f0={(unsigned char*)_TmpG38,(unsigned char*)_TmpG38,(unsigned char*)_TmpG38 + 4U},.f1=310,.f2=(intptr_t)0},{.f0={(unsigned char*)_TmpG39,(unsigned char*)_TmpG39,(unsigned char*)_TmpG39 + 10U},.f1=301,.f2=(intptr_t)1},{.f0={(unsigned char*)_TmpG3A,(unsigned char*)_TmpG3A,(unsigned char*)_TmpG3A + 5U},.f1=302,.f2=(intptr_t)0},{.f0={(unsigned char*)_TmpG3B,(unsigned char*)_TmpG3B,(unsigned char*)_TmpG3B + 8U},.f1=345,.f2=(intptr_t)0},{.f0={(unsigned char*)_TmpG3C,(unsigned char*)_TmpG3C,(unsigned char*)_TmpG3C + 16U},.f1=316,.f2=(intptr_t)0},{.f0={(unsigned char*)_TmpG3D,(unsigned char*)_TmpG3D,(unsigned char*)_TmpG3D + 9U},.f1=285,.f2=(intptr_t)1},{.f0={(unsigned char*)_TmpG3E,(unsigned char*)_TmpG3E,(unsigned char*)_TmpG3E + 20U},.f1=335,.f2=(intptr_t)0},{.f0={(unsigned char*)_TmpG3F,(unsigned char*)_TmpG3F,(unsigned char*)_TmpG3F + 21U},.f1=336,.f2=(intptr_t)0},{.f0={(unsigned char*)_TmpG40,(unsigned char*)_TmpG40,(unsigned char*)_TmpG40 + 19U},.f1=337,.f2=(intptr_t)0},{.f0={(unsigned char*)_TmpG41,(unsigned char*)_TmpG41,(unsigned char*)_TmpG41 + 8U},.f1=324,.f2=(intptr_t)0},{.f0={(unsigned char*)_TmpG42,(unsigned char*)_TmpG42,(unsigned char*)_TmpG42 + 8U},.f1=322,.f2=(intptr_t)0},{.f0={(unsigned char*)_TmpG43,(unsigned char*)_TmpG43,(unsigned char*)_TmpG43 + 5U},.f1=311,.f2=(intptr_t)0},{.f0={(unsigned char*)_TmpG44,(unsigned char*)_TmpG44,(unsigned char*)_TmpG44 + 8U},.f1=325,.f2=(intptr_t)0},{.f0={(unsigned char*)_TmpG45,(unsigned char*)_TmpG45,(unsigned char*)_TmpG45 + 7U},.f1=341,.f2=(intptr_t)0},{.f0={(unsigned char*)_TmpG46,(unsigned char*)_TmpG46,(unsigned char*)_TmpG46 + 9U},.f1=328,.f2=(intptr_t)0},{.f0={(unsigned char*)_TmpG47,(unsigned char*)_TmpG47,(unsigned char*)_TmpG47 + 7U},.f1=332,.f2=(intptr_t)0},{.f0={(unsigned char*)_TmpG48,(unsigned char*)_TmpG48,(unsigned char*)_TmpG48 + 8U},.f1=334,.f2=(intptr_t)0},{.f0={(unsigned char*)_TmpG49,(unsigned char*)_TmpG49,(unsigned char*)_TmpG49 + 9U},.f1=259,.f2=(intptr_t)1},{.f0={(unsigned char*)_TmpG4A,(unsigned char*)_TmpG4A,(unsigned char*)_TmpG4A + 9U},.f1=277,.f2=(intptr_t)1},{.f0={(unsigned char*)_TmpG4B,(unsigned char*)_TmpG4B,(unsigned char*)_TmpG4B + 11U},.f1=277,.f2=(intptr_t)1},{.f0={(unsigned char*)_TmpG4C,(unsigned char*)_TmpG4C,(unsigned char*)_TmpG4C + 11U},.f1=342,.f2=(intptr_t)0},{.f0={(unsigned char*)_TmpG4D,(unsigned char*)_TmpG4D,(unsigned char*)_TmpG4D + 7U},.f1=295,.f2=(intptr_t)1},{.f0={(unsigned char*)_TmpG4E,(unsigned char*)_TmpG4E,(unsigned char*)_TmpG4E + 8U},.f1=319,.f2=(intptr_t)0},{.f0={(unsigned char*)_TmpG4F,(unsigned char*)_TmpG4F,(unsigned char*)_TmpG4F + 15U},.f1=321,.f2=(intptr_t)0},{.f0={(unsigned char*)_TmpG50,(unsigned char*)_TmpG50,(unsigned char*)_TmpG50 + 9U},.f1=320,.f2=(intptr_t)0},{.f0={(unsigned char*)_TmpG51,(unsigned char*)_TmpG51,(unsigned char*)_TmpG51 + 5U},.f1=333,.f2=(intptr_t)0},{.f0={(unsigned char*)_TmpG52,(unsigned char*)_TmpG52,(unsigned char*)_TmpG52 + 6U},.f1=265,.f2=(intptr_t)1},{.f0={(unsigned char*)_TmpG53,(unsigned char*)_TmpG53,(unsigned char*)_TmpG53 + 7U},.f1=273,.f2=(intptr_t)1},{.f0={(unsigned char*)_TmpG54,(unsigned char*)_TmpG54,(unsigned char*)_TmpG54 + 11U},.f1=273,.f2=(intptr_t)1},{.f0={(unsigned char*)_TmpG55,(unsigned char*)_TmpG55,(unsigned char*)_TmpG55 + 9U},.f1=273,.f2=(intptr_t)1},{.f0={(unsigned char*)_TmpG56,(unsigned char*)_TmpG56,(unsigned char*)_TmpG56 + 9U},.f1=273,.f2=(intptr_t)1},{.f0={(unsigned char*)_TmpG57,(unsigned char*)_TmpG57,(unsigned char*)_TmpG57 + 7U},.f1=284,.f2=(intptr_t)1},{.f0={(unsigned char*)_TmpG58,(unsigned char*)_TmpG58,(unsigned char*)_TmpG58 + 7U},.f1=260,.f2=(intptr_t)1},{.f0={(unsigned char*)_TmpG59,(unsigned char*)_TmpG59,(unsigned char*)_TmpG59 + 7U},.f1=278,.f2=(intptr_t)1},{.f0={(unsigned char*)_TmpG5A,(unsigned char*)_TmpG5A,(unsigned char*)_TmpG5A + 7U},.f1=288,.f2=(intptr_t)1},{.f0={(unsigned char*)_TmpG5B,(unsigned char*)_TmpG5B,(unsigned char*)_TmpG5B + 9U},.f1=349,.f2=(intptr_t)0},{.f0={(unsigned char*)_TmpG5C,(unsigned char*)_TmpG5C,(unsigned char*)_TmpG5C + 6U},.f1=346,.f2=(intptr_t)0},{.f0={(unsigned char*)_TmpG5D,(unsigned char*)_TmpG5D,(unsigned char*)_TmpG5D + 6U},.f1=329,.f2=(intptr_t)0},{.f0={(unsigned char*)_TmpG5E,(unsigned char*)_TmpG5E,(unsigned char*)_TmpG5E + 15U},.f1=338,.f2=(intptr_t)0},{.f0={(unsigned char*)_TmpG5F,(unsigned char*)_TmpG5F,(unsigned char*)_TmpG5F + 16U},.f1=339,.f2=(intptr_t)0},{.f0={(unsigned char*)_TmpG60,(unsigned char*)_TmpG60,(unsigned char*)_TmpG60 + 6U},.f1=304,.f2=(intptr_t)0},{.f0={(unsigned char*)_TmpG61,(unsigned char*)_TmpG61,(unsigned char*)_TmpG61 + 4U},.f1=305,.f2=(intptr_t)0},{.f0={(unsigned char*)_TmpG62,(unsigned char*)_TmpG62,(unsigned char*)_TmpG62 + 8U},.f1=262,.f2=(intptr_t)1},{.f0={(unsigned char*)_TmpG63,(unsigned char*)_TmpG63,(unsigned char*)_TmpG63 + 7U},.f1=297,.f2=(intptr_t)1},{.f0={(unsigned char*)_TmpG64,(unsigned char*)_TmpG64,(unsigned char*)_TmpG64 + 11U},.f1=297,.f2=(intptr_t)1},{.f0={(unsigned char*)_TmpG65,(unsigned char*)_TmpG65,(unsigned char*)_TmpG65 + 7U},.f1=343,.f2=(intptr_t)0},{.f0={(unsigned char*)_TmpG66,(unsigned char*)_TmpG66,(unsigned char*)_TmpG66 + 6U},.f1=279,.f2=(intptr_t)1},{.f0={(unsigned char*)_TmpG67,(unsigned char*)_TmpG67,(unsigned char*)_TmpG67 + 9U},.f1=274,.f2=(intptr_t)1},{.f0={(unsigned char*)_TmpG68,(unsigned char*)_TmpG68,(unsigned char*)_TmpG68 + 13U},.f1=274,.f2=(intptr_t)1},{.f0={(unsigned char*)_TmpG69,(unsigned char*)_TmpG69,(unsigned char*)_TmpG69 + 6U},.f1=314,.f2=(intptr_t)0},{.f0={(unsigned char*)_TmpG6A,(unsigned char*)_TmpG6A,(unsigned char*)_TmpG6A + 8U},.f1=347,.f2=(intptr_t)0},{.f0={(unsigned char*)_TmpG6B,(unsigned char*)_TmpG6B,(unsigned char*)_TmpG6B + 10U},.f1=348,.f2=(intptr_t)0},{.f0={(unsigned char*)_TmpG6C,(unsigned char*)_TmpG6C,(unsigned char*)_TmpG6C + 5U},.f1=263,.f2=(intptr_t)1},{.f0={(unsigned char*)_TmpG6D,(unsigned char*)_TmpG6D,(unsigned char*)_TmpG6D + 9U},.f1=276,.f2=(intptr_t)1},{.f0={(unsigned char*)_TmpG6E,(unsigned char*)_TmpG6E,(unsigned char*)_TmpG6E + 13U},.f1=276,.f2=(intptr_t)1},{.f0={(unsigned char*)_TmpG6F,(unsigned char*)_TmpG6F,(unsigned char*)_TmpG6F + 6U},.f1=289,.f2=(intptr_t)1}};
# 266
static int Cyc_Lex_num_keywords(intptr_t include_cyclone_keywords){intptr_t _T0;struct _tuple30*_T1;unsigned _T2;int _T3;struct _tuple30 _T4;intptr_t _T5;int _T6;
int sum=0;{
# 269
unsigned i=0U;_TL4: if(i < 110U)goto _TL2;else{goto _TL3;}
_TL2: _T0= include_cyclone_keywords;if(_T0)goto _TL7;else{goto _TL8;}_TL8: _T1= Cyc_Lex_rw_array;_T2= i;_T3= (int)_T2;_T4= _T1[_T3];_T5= _T4.f2;if(_T5)goto _TL7;else{goto _TL5;}
_TL7: sum= sum + 1;goto _TL6;_TL5: _TL6:
# 269
 i= i + 1;goto _TL4;_TL3:;}_T6= sum;
# 272
return _T6;}
# 278
static int Cyc_Lex_do_possible_qualifier(struct Cyc_Lexing_lexbuf*lexbuf){struct Cyc_Lexing_lexbuf*_T0;struct _fat_ptr _T1;struct Cyc_Lexing_lexbuf*_T2;int _T3;struct _fat_ptr _T4;struct Cyc_Lexing_lexbuf*_T5;int _T6;struct Cyc_Lexing_lexbuf*_T7;int _T8;int _T9;int _TA;struct _fat_ptr _TB;unsigned char*_TC;const char*_TD;int _TE;struct _fat_ptr _TF;struct _fat_ptr _T10;int _T11;struct _fat_ptr _T12;struct _fat_ptr _T13;int _T14;struct _fat_ptr _T15;struct _fat_ptr _T16;int _T17;struct _fat_ptr _T18;struct _fat_ptr _T19;int _T1A;struct _fat_ptr _T1B;struct _fat_ptr _T1C;int _T1D;struct _fat_ptr _T1E;struct _fat_ptr _T1F;int _T20;struct _fat_ptr _T21;struct _fat_ptr _T22;int _T23;struct _fat_ptr _T24;struct _fat_ptr _T25;int _T26;struct _fat_ptr _T27;struct _fat_ptr _T28;int _T29;struct _fat_ptr _T2A;struct _fat_ptr _T2B;int _T2C;struct _fat_ptr _T2D;struct _fat_ptr _T2E;int _T2F;struct _fat_ptr _T30;struct _fat_ptr _T31;int _T32;struct _fat_ptr _T33;struct _fat_ptr _T34;int _T35;struct _fat_ptr _T36;struct _fat_ptr _T37;int _T38;struct _fat_ptr _T39;struct _fat_ptr _T3A;int _T3B;struct _fat_ptr _T3C;struct _fat_ptr _T3D;int _T3E;struct _fat_ptr _T3F;struct _fat_ptr _T40;int _T41;struct _fat_ptr _T42;struct _fat_ptr _T43;int _T44;struct _fat_ptr _T45;struct _fat_ptr _T46;int _T47;struct _fat_ptr _T48;struct _fat_ptr _T49;int _T4A;struct _fat_ptr _T4B;struct _fat_ptr _T4C;int _T4D;struct Cyc_Lexing_lexbuf*_T4E;struct Cyc_Lexing_lexbuf*_T4F;int _T50;_T0= lexbuf;_T1= _T0->lex_buffer;_T2= lexbuf;_T3= _T2->lex_start_pos;_T4= 
_fat_ptr_plus(_T1,sizeof(char),_T3);{struct _fat_ptr b=_fat_ptr_plus(_T4,sizeof(char),1);_T5= lexbuf;_T6= _T5->lex_curr_pos;_T7= lexbuf;_T8= _T7->lex_start_pos;_T9= _T8 + 1;_TA= _T6 - _T9;{
unsigned len=(unsigned)_TA;_TB= b;_TC= _check_fat_subscript(_TB,sizeof(char),0);_TD= (const char*)_TC;{
# 282
char _T51=*_TD;_TE= (int)_T51;switch(_TE){case 116:
# 284
 if(len!=6U)goto _TLA;_TF= b;_T10= _tag_fat("tagged",sizeof(char),7U);_T11= Cyc_strncmp(_TF,_T10,6UL);if(_T11!=0)goto _TLA;
return 363;_TLA:
 if(len!=4U)goto _TLC;_T12= b;_T13= _tag_fat("thin",sizeof(char),5U);_T14= Cyc_strncmp(_T12,_T13,4UL);if(_T14!=0)goto _TLC;
return 351;_TLC:
 if(len!=6U)goto _TLE;_T15= b;_T16= _tag_fat("throws",sizeof(char),7U);_T17= Cyc_strncmp(_T15,_T16,6UL);if(_T17!=0)goto _TLE;
return 358;_TLE: goto _LL0;case 110:
# 292
 if(len!=7U)goto _TL10;_T18= b;_T19= _tag_fat("notnull",sizeof(char),8U);_T1A= Cyc_strncmp(_T18,_T19,7UL);if(_T1A!=0)goto _TL10;
return 353;_TL10:
 if(len!=7U)goto _TL12;_T1B= b;_T1C= _tag_fat("numelts",sizeof(char),8U);_T1D= Cyc_strncmp(_T1B,_T1C,7UL);if(_T1D!=0)goto _TL12;
return 350;_TL12:
 if(len!=8U)goto _TL14;_T1E= b;_T1F= _tag_fat("nullable",sizeof(char),9U);_T20= Cyc_strncmp(_T1E,_T1F,8UL);if(_T20!=0)goto _TL14;
return 354;_TL14:
 if(len!=10U)goto _TL16;_T21= b;_T22= _tag_fat("nozeroterm",sizeof(char),11U);_T23= Cyc_strncmp(_T21,_T22,10UL);if(_T23!=0)goto _TL16;
return 361;_TL16: goto _LL0;case 122:
# 302
 if(len!=8U)goto _TL18;_T24= b;_T25= _tag_fat("zeroterm",sizeof(char),9U);_T26= Cyc_strncmp(_T24,_T25,8UL);if(_T26!=0)goto _TL18;
return 362;_TL18: goto _LL0;case 101:
# 306
 if(len!=6U)goto _TL1A;_T27= b;_T28= _tag_fat("effect",sizeof(char),7U);_T29= Cyc_strncmp(_T27,_T28,6UL);if(_T29!=0)goto _TL1A;
return 357;_TL1A:
 if(len!=7U)goto _TL1C;_T2A= b;_T2B= _tag_fat("ensures",sizeof(char),8U);_T2C= Cyc_strncmp(_T2A,_T2B,7UL);if(_T2C!=0)goto _TL1C;
return 356;_TL1C:
 if(len!=10U)goto _TL1E;_T2D= b;_T2E= _tag_fat("extensible",sizeof(char),11U);_T2F= Cyc_strncmp(_T2D,_T2E,10UL);if(_T2F!=0)goto _TL1E;
return 369;_TL1E: goto _LL0;case 99:
# 314
 if(len!=6U)goto _TL20;_T30= b;_T31= _tag_fat("checks",sizeof(char),7U);_T32= Cyc_strncmp(_T30,_T31,6UL);if(_T32!=0)goto _TL20;
return 368;_TL20: goto _LL0;case 114:
# 318
 if(len!=8U)goto _TL22;_T33= b;_T34= _tag_fat("requires",sizeof(char),9U);_T35= Cyc_strncmp(_T33,_T34,8UL);if(_T35!=0)goto _TL22;
return 355;_TL22:
 if(len!=6U)goto _TL24;_T36= b;_T37= _tag_fat("region",sizeof(char),7U);_T38= Cyc_strncmp(_T36,_T37,6UL);if(_T38!=0)goto _TL24;
return 360;_TL24: goto _LL0;case 102:
# 324
 if(len!=3U)goto _TL26;_T39= b;_T3A= _tag_fat("fat",sizeof(char),4U);_T3B= Cyc_strncmp(_T39,_T3A,3UL);if(_T3B!=0)goto _TL26;
return 352;_TL26: goto _LL0;case 97:
# 328
 if(len!=5U)goto _TL28;_T3C= b;_T3D= _tag_fat("aqual",sizeof(char),6U);_T3E= Cyc_strncmp(_T3C,_T3D,5UL);if(_T3E!=0)goto _TL28;
return 366;_TL28:
 if(len!=6U)goto _TL2A;_T3F= b;_T40= _tag_fat("assert",sizeof(char),7U);_T41= Cyc_strncmp(_T3F,_T40,6UL);if(_T41!=0)goto _TL2A;
return 364;_TL2A:
 if(len!=8U)goto _TL2C;_T42= b;_T43= _tag_fat("assert__",sizeof(char),9U);_T44= Cyc_strncmp(_T42,_T43,8UL);if(_T44!=0)goto _TL2C;
return 364;_TL2C:
 if(len!=12U)goto _TL2E;_T45= b;_T46= _tag_fat("assert_false",sizeof(char),13U);_T47= Cyc_strncmp(_T45,_T46,12UL);if(_T47!=0)goto _TL2E;
return 365;_TL2E:
 if(len!=12U)goto _TL30;_T48= b;_T49= _tag_fat("autoreleased",sizeof(char),13U);_T4A= Cyc_strncmp(_T48,_T49,12UL);if(_T4A!=0)goto _TL30;
return 370;_TL30: goto _LL0;case 115:
# 340
 if(len!=6U)goto _TL32;_T4B= b;_T4C= _tag_fat("subset",sizeof(char),7U);_T4D= Cyc_strncmp(_T4B,_T4C,6UL);if(_T4D!=0)goto _TL32;
return 359;_TL32: goto _LL0;default: goto _LL0;}_LL0:;}_T4E= lexbuf;_T4F= lexbuf;_T50= _T4F->lex_start_pos;
# 346
_T4E->lex_curr_pos= _T50 + 1;
return 64;}}}
# 351
static struct Cyc_Lex_Trie*Cyc_Lex_empty_trie(struct _RegionHandle*d,intptr_t dummy){struct Cyc_Lex_Trie*_T0;struct _RegionHandle*_T1;_T1= d;{struct Cyc_Lex_Trie*_T2=_region_malloc(_T1,0U,sizeof(struct Cyc_Lex_Trie));({__typeof__(Cyc_Lex_Zero())_T3=Cyc_Lex_Zero();_T2->children= _T3;});_T2->shared_str= 0;_T0= (struct Cyc_Lex_Trie*)_T2;}return _T0;}
# 357
static int Cyc_Lex_trie_char(int c){int _T0;int _T1;int _T2;
# 359
if(c!=92)goto _TL34;
return 37;_TL34:
 if(c < 95)goto _TL36;_T0= c - 58;
return _T0;_TL36:
 if(c <= 64)goto _TL38;_T1= c - 55;
return _T1;_TL38: _T2= c - 48;
return _T2;}
# 368
static struct Cyc_Lex_Trie*Cyc_Lex_trie_lookup(struct _RegionHandle*r,struct Cyc_Lex_Trie*t,struct _fat_ptr buff,int offset,unsigned len){struct _fat_ptr _T0;int _T1;unsigned _T2;struct _fat_ptr _T3;unsigned _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct Cyc_Lex_Trie*_T7;struct _union_TrieChildren_One _T8;unsigned _T9;struct _union_TrieChildren_Many _TA;struct _fat_ptr _TB;unsigned _TC;int _TD;unsigned char*_TE;const char*_TF;char _T10;int _T11;struct Cyc_Lex_Trie**_T12;int _T13;char*_T14;struct Cyc_Lex_Trie**_T15;struct Cyc_Lex_Trie*_T16;struct Cyc_Lex_Trie**_T17;int _T18;struct Cyc_Lex_Trie*_T19;struct _RegionHandle*_T1A;struct Cyc_Lex_Trie**_T1B;int _T1C;struct _union_TrieChildren_One _T1D;struct _tuple29 _T1E;struct _union_TrieChildren_One _T1F;struct _tuple29 _T20;int _T21;struct _fat_ptr _T22;unsigned _T23;int _T24;unsigned char*_T25;const char*_T26;char _T27;int _T28;struct Cyc_Lex_Trie**_T29;struct Cyc_Lex_Trie**_T2A;struct _RegionHandle*_T2B;unsigned _T2C;unsigned _T2D;struct Cyc_Lex_Trie**_T2E;int _T2F;char*_T30;struct Cyc_Lex_Trie**_T31;struct _fat_ptr _T32;unsigned char*_T33;const char*_T34;unsigned _T35;int _T36;char _T37;int _T38;struct Cyc_Lex_Trie**_T39;int _T3A;char*_T3B;struct Cyc_Lex_Trie**_T3C;struct Cyc_Lex_Trie*_T3D;struct _RegionHandle*_T3E;struct Cyc_Lex_Trie*_T3F;struct Cyc_Lex_Trie**_T40;int _T41;struct _RegionHandle*_T42;struct Cyc_Lex_Trie*_T43;struct Cyc_Lex_Trie*_T44;struct Cyc_Lex_Trie*_T45;struct _fat_ptr _T46;unsigned _T47;int _T48;unsigned char*_T49;const char*_T4A;char _T4B;int _T4C;struct Cyc_Lex_Trie*_T4D;struct Cyc_Lex_Trie*_T4E;struct Cyc_Lex_Trie*_T4F;
# 370
unsigned i=0U;_T0= buff;_T1= offset;
# 372
buff= _fat_ptr_plus(_T0,sizeof(char),_T1);_T2= len;_T3= buff;_T4= 
_get_fat_size(_T3,sizeof(char));if(_T2 < _T4)goto _TL3A;else{goto _TL3C;}
_TL3C: _T5= _tag_fat("array bounds in trie_lookup",sizeof(char),28U);_T6= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T5,_T6);goto _TL3B;_TL3A: _TL3B:
 _TL3D: if(i < len)goto _TL3E;else{goto _TL3F;}
_TL3E: _T7= _check_null(t);{union Cyc_Lex_TrieChildren _T50=_T7->children;struct Cyc_Lex_Trie*_T51;int _T52;struct Cyc_Lex_Trie**_T53;_T8= _T50.One;_T9= _T8.tag;switch(_T9){case 3: _TA= _T50.Many;_T53= _TA.val;{struct Cyc_Lex_Trie**arr=_T53;_TB= buff;_TC= i;_TD= (int)_TC;_TE= _check_fat_subscript(_TB,sizeof(char),_TD);_TF= (const char*)_TE;_T10= *_TF;_T11= (int)_T10;{
# 379
int ch=Cyc_Lex_trie_char(_T11);_T12= arr;_T13= ch;_T14= _check_known_subscript_notnull(_T12,65U,sizeof(struct Cyc_Lex_Trie*),_T13);_T15= (struct Cyc_Lex_Trie**)_T14;_T16= *_T15;
if(_T16!=0)goto _TL41;_T17= arr;_T18= ch;_T1A= r;{struct Cyc_Lex_Trie*_T54=_region_malloc(_T1A,0U,sizeof(struct Cyc_Lex_Trie));
({__typeof__(Cyc_Lex_Zero())_T55=Cyc_Lex_Zero();_T54->children= _T55;});_T54->shared_str= 0;_T19= (struct Cyc_Lex_Trie*)_T54;}_T17[_T18]= _T19;goto _TL42;_TL41: _TL42: _T1B= arr;_T1C= ch;
t= _T1B[_T1C];
i= i + 1;goto _LL0;}}case 2: _T1D= _T50.One;_T1E= _T1D.val;_T52= _T1E.f0;_T1F= _T50.One;_T20= _T1F.val;_T51= _T20.f1;{int one_ch=_T52;struct Cyc_Lex_Trie*one_trie=_T51;_T21= one_ch;_T22= buff;_T23= i;_T24= (int)_T23;_T25= _check_fat_subscript(_T22,sizeof(char),_T24);_T26= (const char*)_T25;_T27= *_T26;_T28= (int)_T27;
# 387
if(_T21!=_T28)goto _TL43;
t= one_trie;goto _TL44;
# 390
_TL43:{unsigned _T54=65U;_T2B= r;_T2C= _check_times(_T54,sizeof(struct Cyc_Lex_Trie*));{struct Cyc_Lex_Trie**_T55=_region_malloc(_T2B,0U,_T2C);{unsigned _T56=_T54;unsigned j;j= 0;_TL48: if(j < _T56)goto _TL46;else{goto _TL47;}_TL46: _T2D= j;_T55[_T2D]= 0;j= j + 1;goto _TL48;_TL47:;}_T2A= (struct Cyc_Lex_Trie**)_T55;}_T29= _T2A;}{struct Cyc_Lex_Trie**arr=_T29;_T2E= arr;_T2F= 
Cyc_Lex_trie_char(one_ch);_T30= _check_known_subscript_notnull(_T2E,65U,sizeof(struct Cyc_Lex_Trie*),_T2F);_T31= (struct Cyc_Lex_Trie**)_T30;*_T31= one_trie;_T32= buff;_T33= _T32.curr;_T34= (const char*)_T33;_T35= i;_T36= (int)_T35;_T37= _T34[_T36];_T38= (int)_T37;{
int ch=Cyc_Lex_trie_char(_T38);_T39= arr;_T3A= ch;_T3B= _check_known_subscript_notnull(_T39,65U,sizeof(struct Cyc_Lex_Trie*),_T3A);_T3C= (struct Cyc_Lex_Trie**)_T3B;_T3E= r;{struct Cyc_Lex_Trie*_T54=_region_malloc(_T3E,0U,sizeof(struct Cyc_Lex_Trie));
({__typeof__(Cyc_Lex_Zero())_T55=Cyc_Lex_Zero();_T54->children= _T55;});_T54->shared_str= 0;_T3D= (struct Cyc_Lex_Trie*)_T54;}*_T3C= _T3D;_T3F= t;
({__typeof__(Cyc_Lex_Many(arr))_T54=Cyc_Lex_Many(arr);_T3F->children= _T54;});_T40= arr;_T41= ch;
t= _T40[_T41];}}_TL44:
# 397
 i= i + 1;goto _LL0;}default:
# 401
 _TL49: if(i < len)goto _TL4A;else{goto _TL4B;}
_TL4A:{struct Cyc_Lex_Trie*next;_T42= r;next= _region_malloc(_T42,0U,sizeof(struct Cyc_Lex_Trie));_T43= next;({__typeof__(Cyc_Lex_Zero())_T54=Cyc_Lex_Zero();_T43->children= _T54;});_T44= next;_T44->shared_str= 0;_T45= t;_T46= buff;_T47= i;_T48= (int)_T47;_T49= _check_fat_subscript(_T46,sizeof(char),_T48);_T4A= (const char*)_T49;_T4B= *_T4A;_T4C= (int)_T4B;_T4D= next;
({__typeof__(Cyc_Lex_One(_T4C,_T4D))_T54=Cyc_Lex_One(_T4C,_T4D);_T45->children= _T54;});
i= i + 1;
t= next;}goto _TL49;_TL4B: _T4E= t;
# 407
return _T4E;}_LL0:;}goto _TL3D;_TL3F: _T4F= t;
# 409
return _T4F;}struct _tuple31{struct Cyc_Lex_Trie*f0;struct Cyc_Xarray_Xarray*f1;struct _fat_ptr f2;int f3;int f4;};
# 412
static intptr_t Cyc_Lex_str_index_body(struct _RegionHandle*d,struct _tuple31*env){struct _tuple31*_T0;struct _RegionHandle*_T1;struct Cyc_Lex_Trie*_T2;struct _fat_ptr _T3;int _T4;int _T5;unsigned _T6;struct Cyc_Lex_Trie*_T7;int _T8;int _T9;unsigned _TA;struct _fat_ptr _TB;struct _fat_ptr _TC;struct _fat_ptr _TD;int _TE;struct _fat_ptr _TF;int _T10;unsigned long _T11;struct Cyc_Xarray_Xarray*_T12;struct _fat_ptr*_T13;struct _fat_ptr _T14;void*_T15;struct Cyc_Lex_Trie*_T16;struct Cyc_Lex_Trie*_T17;int _T18;intptr_t _T19;_T0= env;{
# 414
struct _tuple31 _T1A=*_T0;int _T1B;int _T1C;struct _fat_ptr _T1D;struct Cyc_Xarray_Xarray*_T1E;struct Cyc_Lex_Trie*_T1F;_T1F= _T1A.f0;_T1E= _T1A.f1;_T1D= _T1A.f2;_T1C= _T1A.f3;_T1B= _T1A.f4;{struct Cyc_Lex_Trie*tree=_T1F;struct Cyc_Xarray_Xarray*symbols=_T1E;struct _fat_ptr buff=_T1D;int offset=_T1C;int len=_T1B;_T1= d;_T2= tree;_T3= buff;_T4= offset;_T5= len;_T6= (unsigned)_T5;{
struct Cyc_Lex_Trie*t=Cyc_Lex_trie_lookup(_T1,_T2,_T3,_T4,_T6);_T7= 
# 417
_check_null(t);_T8= _T7->shared_str;if(_T8!=0)goto _TL4C;_T9= len + 1;_TA= (unsigned)_T9;{
struct _fat_ptr newstr=Cyc_Core_new_string(_TA);_TB= newstr;_TC= 
_fat_ptr_decrease_size(_TB,sizeof(char),1U);_TD= buff;_TE= offset;_TF= _fat_ptr_plus(_TD,sizeof(char),_TE);_T10= len;_T11= (unsigned long)_T10;Cyc_zstrncpy(_TC,_TF,_T11);_T12= symbols;{struct _fat_ptr*_T20=_cycalloc(sizeof(struct _fat_ptr));_T14= newstr;
*_T20= _T14;_T13= (struct _fat_ptr*)_T20;}_T15= (void*)_T13;{int ans=Cyc_Xarray_add_ind(_T12,_T15);_T16= t;
_T16->shared_str= ans;}}goto _TL4D;_TL4C: _TL4D: _T17= t;_T18= _T17->shared_str;_T19= (intptr_t)_T18;
# 423
return _T19;}}}}static intptr_t Cyc_Lex_str_index_body(struct _RegionHandle*,struct _tuple31*);static void*Cyc_Lex_str_index_body__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Lex_str_index_body((struct _RegionHandle*)a0,(struct _tuple31*)a1));}static const struct _CycFn Cyc_Lex_str_index_body__fn={(void(*)(void))Cyc_Lex_str_index_body__entry,(void(*)(void))Cyc_Lex_str_index_body};
# 426
static int Cyc_Lex_str_index(struct _fat_ptr buff,int offset,int len){struct Cyc_Lex_DynTrieSymbols*_T0;struct _tuple31 _T1;struct Cyc_Core_DynamicRegion*_T2;struct _tuple31*_T3;void*_T4;const struct _CycFn*_T5;void*_T6;long _T7;struct Cyc_Lex_DynTrieSymbols*_T8;struct Cyc_Lex_DynTrieSymbols _T9;intptr_t _TA;int _TB;
struct Cyc_Lex_DynTrieSymbols*idt=0;{
# 429
struct Cyc_Lex_DynTrieSymbols*_TC=idt;struct Cyc_Lex_DynTrieSymbols*_TD=Cyc_Lex_ids_trie;idt= _TD;Cyc_Lex_ids_trie= _TC;}_T0= 
_check_null(idt);{struct Cyc_Lex_DynTrieSymbols _TC=*_T0;struct Cyc_Xarray_Xarray*_TD;struct Cyc_Lex_Trie*_TE;struct Cyc_Core_DynamicRegion*_TF;_TF= _TC.dyn;_TE= _TC.t;_TD= _TC.symbols;{struct Cyc_Core_DynamicRegion*dyn=_TF;struct Cyc_Lex_Trie*t=_TE;struct Cyc_Xarray_Xarray*symbols=_TD;{struct _tuple31 _T10;
_T10.f0= t;_T10.f1= symbols;_T10.f2= buff;_T10.f3= offset;_T10.f4= len;_T1= _T10;}{struct _tuple31 env=_T1;_T2= dyn;_T3= & env;_T4= (void*)_T3;_T5= & Cyc_Lex_str_index_body__fn;_T6= Cyc_Core_open_region(_T2,_T4,_T5);_T7= (long)_T6;{
intptr_t res=(intptr_t)_T7;_T8= idt;{struct Cyc_Lex_DynTrieSymbols _T10;
_T10.dyn= dyn;_T10.t= t;_T10.symbols= symbols;_T9= _T10;}*_T8= _T9;{
struct Cyc_Lex_DynTrieSymbols*_T10=idt;struct Cyc_Lex_DynTrieSymbols*_T11=Cyc_Lex_ids_trie;idt= _T11;Cyc_Lex_ids_trie= _T10;}_TA= res;_TB= (int)_TA;
return _TB;}}}}}
# 438
static int Cyc_Lex_str_index_lbuf(struct Cyc_Lexing_lexbuf*lbuf){struct Cyc_Lexing_lexbuf*_T0;struct _fat_ptr _T1;struct Cyc_Lexing_lexbuf*_T2;int _T3;struct Cyc_Lexing_lexbuf*_T4;int _T5;struct Cyc_Lexing_lexbuf*_T6;int _T7;int _T8;int _T9;_T0= lbuf;_T1= _T0->lex_buffer;_T2= lbuf;_T3= _T2->lex_start_pos;_T4= lbuf;_T5= _T4->lex_curr_pos;_T6= lbuf;_T7= _T6->lex_start_pos;_T8= _T5 - _T7;_T9= 
Cyc_Lex_str_index(_T1,_T3,_T8);return _T9;}struct _tuple32{struct Cyc_Lex_Trie*f0;struct _fat_ptr f1;};
# 442
static intptr_t Cyc_Lex_insert_typedef_body(struct _RegionHandle*h,struct _tuple32*arg){struct _tuple32*_T0;struct _RegionHandle*_T1;struct Cyc_Lex_Trie*_T2;struct _fat_ptr _T3;struct _fat_ptr _T4;unsigned _T5;unsigned _T6;struct Cyc_Lex_Trie*_T7;intptr_t _T8;_T0= arg;{
struct _tuple32 _T9=*_T0;struct _fat_ptr _TA;struct Cyc_Lex_Trie*_TB;_TB= _T9.f0;_TA= _T9.f1;{struct Cyc_Lex_Trie*t=_TB;struct _fat_ptr s=_TA;_T1= h;_T2= t;_T3= s;_T4= s;_T5= 
_get_fat_size(_T4,sizeof(char));_T6= _T5 - 1U;{struct Cyc_Lex_Trie*t_node=Cyc_Lex_trie_lookup(_T1,_T2,_T3,0,_T6);_T7= 
_check_null(t_node);_T7->shared_str= 1;_T8= (intptr_t)0;
return _T8;}}}}static intptr_t Cyc_Lex_insert_typedef_body(struct _RegionHandle*,struct _tuple32*);static void*Cyc_Lex_insert_typedef_body__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Lex_insert_typedef_body((struct _RegionHandle*)a0,(struct _tuple32*)a1));}static const struct _CycFn Cyc_Lex_insert_typedef_body__fn={(void(*)(void))Cyc_Lex_insert_typedef_body__entry,(void(*)(void))Cyc_Lex_insert_typedef_body};
# 449
static void Cyc_Lex_insert_typedef(struct _fat_ptr*sptr){struct _fat_ptr*_T0;struct Cyc_Lex_DynTrie*_T1;struct _tuple32 _T2;struct Cyc_Core_DynamicRegion*_T3;struct _tuple32*_T4;struct _tuple32*_T5;void*_T6;const struct _CycFn*_T7;struct Cyc_Lex_DynTrie*_T8;struct Cyc_Lex_DynTrie _T9;_T0= sptr;{
struct _fat_ptr s=*_T0;
struct Cyc_Lex_DynTrie*tdefs=0;{
# 453
struct Cyc_Lex_DynTrie*_TA=tdefs;struct Cyc_Lex_DynTrie*_TB=Cyc_Lex_typedefs_trie;tdefs= _TB;Cyc_Lex_typedefs_trie= _TA;}_T1= 
_check_null(tdefs);{struct Cyc_Lex_DynTrie _TA=*_T1;struct Cyc_Lex_Trie*_TB;struct Cyc_Core_DynamicRegion*_TC;_TC= _TA.dyn;_TB= _TA.t;{struct Cyc_Core_DynamicRegion*dyn=_TC;struct Cyc_Lex_Trie*t=_TB;{struct _tuple32 _TD;
_TD.f0= t;_TD.f1= s;_T2= _TD;}{struct _tuple32 env=_T2;_T3= dyn;_T4= & env;_T5= (struct _tuple32*)_T4;_T6= (void*)_T5;_T7= & Cyc_Lex_insert_typedef_body__fn;Cyc_Core_open_region(_T3,_T6,_T7);_T8= tdefs;{struct Cyc_Lex_DynTrie _TD;
# 457
_TD.dyn= dyn;_TD.t= t;_T9= _TD;}*_T8= _T9;{
struct Cyc_Lex_DynTrie*_TD=tdefs;struct Cyc_Lex_DynTrie*_TE=Cyc_Lex_typedefs_trie;tdefs= _TE;Cyc_Lex_typedefs_trie= _TD;}
return;}}}}}struct _tuple33{struct Cyc_Lex_Trie*f0;struct Cyc_Xarray_Xarray*f1;int f2;};
# 462
static struct _fat_ptr*Cyc_Lex_get_symbol_body(struct _RegionHandle*dyn,struct _tuple33*env){struct _tuple33*_T0;void*_T1;struct _fat_ptr*_T2;_T0= env;{
# 465
struct _tuple33 _T3=*_T0;int _T4;struct Cyc_Xarray_Xarray*_T5;struct Cyc_Lex_Trie*_T6;_T6= _T3.f0;_T5= _T3.f1;_T4= _T3.f2;{struct Cyc_Lex_Trie*t=_T6;struct Cyc_Xarray_Xarray*symbols=_T5;int symbol_num=_T4;_T1= Cyc_Xarray_get(symbols,symbol_num);_T2= (struct _fat_ptr*)_T1;
return _T2;}}}static struct _fat_ptr*Cyc_Lex_get_symbol_body(struct _RegionHandle*,struct _tuple33*);static void*Cyc_Lex_get_symbol_body__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Lex_get_symbol_body((struct _RegionHandle*)a0,(struct _tuple33*)a1);}static const struct _CycFn Cyc_Lex_get_symbol_body__fn={(void(*)(void))Cyc_Lex_get_symbol_body__entry,(void(*)(void))Cyc_Lex_get_symbol_body};
# 469
static struct _fat_ptr*Cyc_Lex_get_symbol(int symbol_num){struct Cyc_Lex_DynTrieSymbols*_T0;struct _tuple33 _T1;struct Cyc_Core_DynamicRegion*_T2;struct _tuple33*_T3;void*_T4;const struct _CycFn*_T5;void*_T6;struct Cyc_Lex_DynTrieSymbols*_T7;struct Cyc_Lex_DynTrieSymbols _T8;struct _fat_ptr*_T9;
struct Cyc_Lex_DynTrieSymbols*idt=0;{
# 472
struct Cyc_Lex_DynTrieSymbols*_TA=idt;struct Cyc_Lex_DynTrieSymbols*_TB=Cyc_Lex_ids_trie;idt= _TB;Cyc_Lex_ids_trie= _TA;}_T0= 
_check_null(idt);{struct Cyc_Lex_DynTrieSymbols _TA=*_T0;struct Cyc_Xarray_Xarray*_TB;struct Cyc_Lex_Trie*_TC;struct Cyc_Core_DynamicRegion*_TD;_TD= _TA.dyn;_TC= _TA.t;_TB= _TA.symbols;{struct Cyc_Core_DynamicRegion*dyn=_TD;struct Cyc_Lex_Trie*t=_TC;struct Cyc_Xarray_Xarray*symbols=_TB;{struct _tuple33 _TE;
_TE.f0= t;_TE.f1= symbols;_TE.f2= symbol_num;_T1= _TE;}{struct _tuple33 env=_T1;_T2= dyn;_T3= & env;_T4= (void*)_T3;_T5= & Cyc_Lex_get_symbol_body__fn;_T6= Cyc_Core_open_region(_T2,_T4,_T5);{
struct _fat_ptr*res=(struct _fat_ptr*)_T6;_T7= idt;{struct Cyc_Lex_DynTrieSymbols _TE;
_TE.dyn= dyn;_TE.t= t;_TE.symbols= symbols;_T8= _TE;}*_T7= _T8;{
struct Cyc_Lex_DynTrieSymbols*_TE=idt;struct Cyc_Lex_DynTrieSymbols*_TF=Cyc_Lex_ids_trie;idt= _TF;Cyc_Lex_ids_trie= _TE;}_T9= res;
return _T9;}}}}}
# 489
static int Cyc_Lex_int_of_char(char c){char _T0;int _T1;char _T2;int _T3;char _T4;int _T5;int _T6;char _T7;int _T8;char _T9;int _TA;char _TB;int _TC;int _TD;int _TE;char _TF;int _T10;char _T11;int _T12;char _T13;int _T14;int _T15;int _T16;struct Cyc_Core_Invalid_argument_exn_struct*_T17;void*_T18;_T0= c;_T1= (int)_T0;
if(48 > _T1)goto _TL4E;_T2= c;_T3= (int)_T2;if(_T3 > 57)goto _TL4E;_T4= c;_T5= (int)_T4;_T6= _T5 - 48;
return _T6;_TL4E: _T7= c;_T8= (int)_T7;
if(97 > _T8)goto _TL50;_T9= c;_TA= (int)_T9;if(_TA > 102)goto _TL50;_TB= c;_TC= (int)_TB;_TD= 10 + _TC;_TE= _TD - 97;
return _TE;_TL50: _TF= c;_T10= (int)_TF;
if(65 > _T10)goto _TL52;_T11= c;_T12= (int)_T11;if(_T12 > 70)goto _TL52;_T13= c;_T14= (int)_T13;_T15= 10 + _T14;_T16= _T15 - 65;
return _T16;_TL52:{struct Cyc_Core_Invalid_argument_exn_struct*_T19=_cycalloc(sizeof(struct Cyc_Core_Invalid_argument_exn_struct));_T19->tag= Cyc_Core_Invalid_argument;
({__typeof__(_tag_fat("string to integer conversion",sizeof(char),29U))_T1A=_tag_fat("string to integer conversion",sizeof(char),29U);_T19->f1= _T1A;});_T17= (struct Cyc_Core_Invalid_argument_exn_struct*)_T19;}_T18= (void*)_T17;_rethrow(_T18);}
# 503
static union Cyc_Absyn_Cnst Cyc_Lex_intconst(struct Cyc_Lexing_lexbuf*lbuf,int start,int end,int base){struct Cyc_Lexing_lexbuf*_T0;int _T1;struct Cyc_Lexing_lexbuf*_T2;struct _fat_ptr _T3;int _T4;struct Cyc_Lexing_lexbuf*_T5;int _T6;int _T7;struct _fat_ptr _T8;int _T9;unsigned char*_TA;char*_TB;char _TC;int _TD;char _TE;int _TF;char _T10;int _T11;char _T12;int _T13;intptr_t _T14;struct _fat_ptr _T15;int _T16;unsigned char*_T17;char*_T18;char _T19;int _T1A;unsigned long long _T1B;unsigned long long _T1C;int _T1D;unsigned long long _T1E;unsigned long long _T1F;struct _fat_ptr _T20;struct Cyc_Lexing_lexbuf*_T21;union Cyc_Absyn_Cnst _T22;unsigned long long _T23;int _T24;unsigned long long _T25;unsigned long long _T26;unsigned long long _T27;int _T28;intptr_t _T29;int _T2A;intptr_t _T2B;unsigned long long _T2C;int _T2D;union Cyc_Absyn_Cnst _T2E;intptr_t _T2F;unsigned long long _T30;int _T31;union Cyc_Absyn_Cnst _T32;intptr_t _T33;unsigned long long _T34;long long _T35;union Cyc_Absyn_Cnst _T36;intptr_t _T37;unsigned long long _T38;long long _T39;union Cyc_Absyn_Cnst _T3A;intptr_t _T3B;unsigned long long _T3C;unsigned long long _T3D;unsigned long long _T3E;long long _T3F;union Cyc_Absyn_Cnst _T40;unsigned long long _T41;long long _T42;union Cyc_Absyn_Cnst _T43;_T0= lbuf;_T1= _T0->lex_start_pos;
start= start + _T1;_T2= lbuf;_T3= _T2->lex_buffer;_T4= start;{
struct _fat_ptr buff=_fat_ptr_plus(_T3,sizeof(char),_T4);_T5= lbuf;_T6= _T5->lex_curr_pos;_T7= end;{
int end2=_T6 - _T7;
int len=end2 - start;
# 509
int longs=0;
intptr_t is_unsigned=(intptr_t)0;
_TL54: if(len >= 1)goto _TL55;else{goto _TL56;}
_TL55: _T8= buff;_T9= len - 1;_TA= _check_fat_subscript(_T8,sizeof(char),_T9);_TB= (char*)_TA;{char c=*_TB;_TC= c;_TD= (int)_TC;
if(_TD==108)goto _TL59;else{goto _TL5A;}_TL5A: _TE= c;_TF= (int)_TE;if(_TF==76)goto _TL59;else{goto _TL57;}_TL59: if(longs >= 2)goto _TL57;
longs= longs + 1;goto _TL58;
_TL57: _T10= c;_T11= (int)_T10;if(_T11==117)goto _TL5D;else{goto _TL5E;}_TL5E: _T12= c;_T13= (int)_T12;if(_T13==85)goto _TL5D;else{goto _TL5B;}_TL5D: _T14= is_unsigned;if(_T14)goto _TL5B;else{goto _TL5F;}
_TL5F: is_unsigned= (intptr_t)1;goto _TL5C;
# 518
_TL5B: goto _TL56;_TL5C: _TL58:
 len= len + -1;}goto _TL54;_TL56: {
# 522
unsigned long long max=0ULL;
unsigned long long n=0ULL;
max= ~ max;{
int i=0;_TL63: if(i < len)goto _TL61;else{goto _TL62;}
_TL61: _T15= buff;_T16= i;_T17= _check_fat_subscript(_T15,sizeof(char),_T16);_T18= (char*)_T17;_T19= *_T18;_T1A= Cyc_Lex_int_of_char(_T19);{unsigned long long d=(unsigned long long)_T1A;_T1B= n;_T1C= max - d;_T1D= base;_T1E= (unsigned long long)_T1D;_T1F= _T1C / _T1E;
if(_T1B <= _T1F)goto _TL64;_T20= 
_tag_fat("integer constant too large",sizeof(char),27U);_T21= lbuf;Cyc_Lex_err(_T20,_T21);_T22= 
Cyc_Absyn_Int_c(2U,0);return _T22;_TL64: _T23= n;_T24= base;_T25= (unsigned long long)_T24;_T26= _T23 * _T25;_T27= d;
# 531
n= _T26 + _T27;}
# 525
i= i + 1;goto _TL63;_TL62:;}_T29= is_unsigned;
# 535
if(!_T29)goto _TL66;_T28= 1;goto _TL67;_TL66: _T28= base!=10;_TL67: {intptr_t may_be_unsigned=(intptr_t)_T28;_T2A= !is_unsigned;{
intptr_t signed_ok=(intptr_t)_T2A;
if(longs!=0)goto _TL68;_T2B= signed_ok;
if(!_T2B)goto _TL6A;if(n > 2147483647ULL)goto _TL6A;_T2C= n;_T2D= (int)_T2C;_T2E= 
Cyc_Absyn_Int_c(2U,_T2D);return _T2E;_TL6A: _T2F= may_be_unsigned;
if(!_T2F)goto _TL6C;if(n > 4294967295ULL)goto _TL6C;_T30= n;_T31= (int)_T30;_T32= 
Cyc_Absyn_Int_c(1U,_T31);return _T32;_TL6C: goto _TL69;_TL68: _TL69:
# 543
 if(longs!=1)goto _TL6E;_T33= signed_ok;
if(!_T33)goto _TL70;if(n > 2147483647ULL)goto _TL70;_T34= n;_T35= (long long)_T34;_T36= 
Cyc_Absyn_Long_c(2U,_T35);return _T36;_TL70: _T37= may_be_unsigned;
if(!_T37)goto _TL72;if(n > 4294967295ULL)goto _TL72;_T38= n;_T39= (long long)_T38;_T3A= 
Cyc_Absyn_Long_c(1U,_T39);return _T3A;_TL72: goto _TL6F;_TL6E: _TL6F: _T3B= signed_ok;
# 549
if(!_T3B)goto _TL74;_T3C= n;_T3D= max >> 1;if(_T3C > _T3D)goto _TL74;_T3E= n;_T3F= (long long)_T3E;_T40= 
Cyc_Absyn_LongLong_c(2U,_T3F);return _T40;_TL74: _T41= n;_T42= (long long)_T41;_T43= 
Cyc_Absyn_LongLong_c(1U,_T42);return _T43;}}}}}}
# 556
static char Cyc_Lex_string_buffer_v[11U]={'x','x','x','x','x','x','x','x','x','x','\000'};
static struct _fat_ptr Cyc_Lex_string_buffer={(void*)Cyc_Lex_string_buffer_v,(void*)Cyc_Lex_string_buffer_v,(void*)(Cyc_Lex_string_buffer_v + 11U)};
static int Cyc_Lex_string_pos=0;
# 560
static void Cyc_Lex_store_string_char(char c){struct _fat_ptr _T0;unsigned _T1;unsigned _T2;struct _fat_ptr _T3;int _T4;unsigned _T5;char*_T6;unsigned _T7;unsigned _T8;int _T9;unsigned _TA;unsigned _TB;struct _fat_ptr _TC;unsigned _TD;int _TE;unsigned char*_TF;char*_T10;unsigned _T11;struct _fat_ptr _T12;int _T13;unsigned char*_T14;char*_T15;unsigned _T16;unsigned char*_T17;char*_T18;_T0= Cyc_Lex_string_buffer;_T1= 
_get_fat_size(_T0,sizeof(char));_T2= _T1 - 1U;{int sz=(int)_T2;
# 563
if(Cyc_Lex_string_pos < sz)goto _TL76;{
int newsz=sz;
_TL78: if(Cyc_Lex_string_pos >= newsz)goto _TL79;else{goto _TL7A;}
_TL79: newsz= newsz * 2;goto _TL78;_TL7A: _T4= newsz;_T5= (unsigned)_T4;{unsigned _T19=_T5 + 1U;_T7= _check_times(_T19,sizeof(char));{char*_T1A=_cycalloc_atomic(_T7);{unsigned _T1B=_T19 - 1U;unsigned i;i= 0;_TL7E: if(i < _T1B)goto _TL7C;else{goto _TL7D;}_TL7C: _T8= i;_T9= sz;_TA= (unsigned)_T9;
# 568
if(_T8 >= _TA)goto _TL7F;_TB= i;_TC= Cyc_Lex_string_buffer;_TD= i;_TE= (int)_TD;_TF= _check_fat_subscript(_TC,sizeof(char),_TE);_T10= (char*)_TF;_T1A[_TB]= *_T10;goto _TL80;_TL7F: _T11= i;_T1A[_T11]= '\000';_TL80: i= i + 1;goto _TL7E;_TL7D: _T1A[_T1B]= 0;}_T6= (char*)_T1A;}_T3= 
# 567
_tag_fat(_T6,sizeof(char),_T19);}{struct _fat_ptr str=_T3;
# 570
Cyc_Lex_string_buffer= str;}}goto _TL77;_TL76: _TL77: _T12= Cyc_Lex_string_buffer;_T13= Cyc_Lex_string_pos;{struct _fat_ptr _T19=_fat_ptr_plus(_T12,sizeof(char),_T13);_T14= _check_fat_subscript(_T19,sizeof(char),0U);_T15= (char*)_T14;{char _T1A=*_T15;char _T1B=c;_T16= _get_fat_size(_T19,sizeof(char));if(_T16!=1U)goto _TL81;if(_T1A!=0)goto _TL81;if(_T1B==0)goto _TL81;_throw_arraybounds();goto _TL82;_TL81: _TL82: _T17= _T19.curr;_T18= (char*)_T17;*_T18= _T1B;}}
# 573
Cyc_Lex_string_pos= Cyc_Lex_string_pos + 1;}}
# 576
static void Cyc_Lex_store_string(struct _fat_ptr s){unsigned long _T0;struct _fat_ptr _T1;unsigned char*_T2;const char*_T3;const char*_T4;int _T5;char _T6;_T0= 
Cyc_strlen(s);{int sz=(int)_T0;
# 579
int i=0;_TL86: if(i < sz)goto _TL84;else{goto _TL85;}
_TL84: _T1= s;_T2= _T1.curr;_T3= (const char*)_T2;_T4= _check_null(_T3);_T5= i;_T6= _T4[_T5];Cyc_Lex_store_string_char(_T6);
# 579
i= i + 1;goto _TL86;_TL85:;}}
# 583
static struct _fat_ptr Cyc_Lex_get_stored_string (void){struct _fat_ptr _T0;int _T1;unsigned long _T2;struct _fat_ptr _T3;_T0= Cyc_Lex_string_buffer;_T1= Cyc_Lex_string_pos;_T2= (unsigned long)_T1;{
struct _fat_ptr str=Cyc_substring(_T0,0,_T2);
# 586
Cyc_Lex_string_pos= 0;_T3= str;
return _T3;}}struct Cyc_Lex_Ldecls{struct Cyc_Set_Set*typedefs;};
# 602
static struct Cyc_Core_Opt*Cyc_Lex_lstate=0;extern int Cyc_zstrptrcmp(struct _fat_ptr*,struct _fat_ptr*);int  __attribute__((weak )) Cyc_zstrptrcmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_zstrptrcmp((struct _fat_ptr*)a0,(struct _fat_ptr*)a1);}const struct _CycFn Cyc_zstrptrcmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_zstrptrcmp__entry,(void(*)(void))Cyc_zstrptrcmp};
# 604
static struct Cyc_Lex_Ldecls*Cyc_Lex_mk_empty_ldecls(intptr_t ignore){struct Cyc_Lex_Ldecls*_T0;const struct _CycFn*_T1;{struct Cyc_Lex_Ldecls*_T2=_cycalloc(sizeof(struct Cyc_Lex_Ldecls));_T1= & Cyc_zstrptrcmp__fn;({__typeof__(Cyc_Set_empty(_T1))_T3=Cyc_Set_empty(_T1);_T2->typedefs= _T3;});_T0= (struct Cyc_Lex_Ldecls*)_T2;}return _T0;}static struct Cyc_Lex_Ldecls*Cyc_Lex_mk_empty_ldecls(intptr_t);static void*Cyc_Lex_mk_empty_ldecls__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Lex_mk_empty_ldecls((intptr_t)((long)a0));}static const struct _CycFn Cyc_Lex_mk_empty_ldecls__fn={(void(*)(void))Cyc_Lex_mk_empty_ldecls__entry,(void(*)(void))Cyc_Lex_mk_empty_ldecls};
# 606
static void Cyc_Lex_typedef_init (void){struct Cyc_Core_Opt*_T0;intptr_t _T1;long _T2;void*_T3;const struct _CycFn*_T4;{struct Cyc_Core_Opt*_T5=_cycalloc(sizeof(struct Cyc_Core_Opt));_T1= (intptr_t)1;_T2= (long)_T1;_T3= (void*)_T2;_T4= & Cyc_Lex_mk_empty_ldecls__fn;({__typeof__(Cyc_Binding_mt_nsctxt(_T3,_T4))_T6=Cyc_Binding_mt_nsctxt(_T3,_T4);_T5->v= _T6;});_T0= (struct Cyc_Core_Opt*)_T5;}Cyc_Lex_lstate= _T0;}static void Cyc_Lex_insert_typedef(struct _fat_ptr*);static void Cyc_Lex_insert_typedef__entry(const struct _CycFn*self,void*a0){Cyc_Lex_insert_typedef((struct _fat_ptr*)a0);}static const struct _CycFn Cyc_Lex_insert_typedef__fn={(void(*)(void))Cyc_Lex_insert_typedef__entry,(void(*)(void))Cyc_Lex_insert_typedef};static struct Cyc_Lex_Trie*Cyc_Lex_empty_trie(struct _RegionHandle*,intptr_t);static void*Cyc_Lex_empty_trie__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Lex_empty_trie((struct _RegionHandle*)a0,(intptr_t)((long)a1));}static const struct _CycFn Cyc_Lex_empty_trie__fn={(void(*)(void))Cyc_Lex_empty_trie__entry,(void(*)(void))Cyc_Lex_empty_trie};
# 608
static void Cyc_Lex_recompute_typedefs (void){struct Cyc_Lex_DynTrie*_T0;struct Cyc_Core_DynamicRegion*_T1;intptr_t _T2;long _T3;void*_T4;const struct _CycFn*_T5;void*_T6;struct Cyc_Lex_DynTrie*_T7;struct Cyc_Lex_DynTrie _T8;struct Cyc_Core_Opt*_T9;void*_TA;struct Cyc_Binding_NSCtxt*_TB;struct Cyc_List_List*_TC;int*_TD;int _TE;struct Cyc_Core_Opt*_TF;void*_T10;struct Cyc_Binding_NSCtxt*_T11;struct Cyc_Dict_Dict _T12;struct Cyc_List_List*_T13;void*_T14;void*_T15;const struct _CycFn*_T16;struct Cyc_Lex_Ldecls*_T17;struct Cyc_Set_Set*_T18;struct Cyc_List_List*_T19;
# 610
struct Cyc_Lex_DynTrie*tdefs=0;{
# 612
struct Cyc_Lex_DynTrie*_T1A=tdefs;struct Cyc_Lex_DynTrie*_T1B=Cyc_Lex_typedefs_trie;tdefs= _T1B;Cyc_Lex_typedefs_trie= _T1A;}_T0= 
_check_null(tdefs);{struct Cyc_Lex_DynTrie _T1A=*_T0;struct Cyc_Lex_Trie*_T1B;struct Cyc_Core_DynamicRegion*_T1C;_T1C= _T1A.dyn;_T1B= _T1A.t;{struct Cyc_Core_DynamicRegion*dyn=_T1C;struct Cyc_Lex_Trie*t=_T1B;
Cyc_Core_free_ukey(dyn);{
struct Cyc_Core_NewDynamicRegion _T1D=Cyc_Core__new_ukey(0U,"internal-error","internal-error",0);struct Cyc_Core_DynamicRegion*_T1E;_T1E= _T1D.key;{struct Cyc_Core_DynamicRegion*dyn2=_T1E;_T1= dyn2;_T2= (intptr_t)0;_T3= (long)_T2;_T4= (void*)_T3;_T5= & Cyc_Lex_empty_trie__fn;_T6= Cyc_Core_open_region(_T1,_T4,_T5);{
struct Cyc_Lex_Trie*t2=(struct Cyc_Lex_Trie*)_T6;_T7= tdefs;{struct Cyc_Lex_DynTrie _T1F;
_T1F.dyn= dyn2;_T1F.t= t2;_T8= _T1F;}*_T7= _T8;{
struct Cyc_Lex_DynTrie*_T1F=Cyc_Lex_typedefs_trie;struct Cyc_Lex_DynTrie*_T20=tdefs;Cyc_Lex_typedefs_trie= _T20;tdefs= _T1F;}_T9= 
# 621
_check_null(Cyc_Lex_lstate);_TA= _T9->v;_TB= (struct Cyc_Binding_NSCtxt*)_TA;{struct Cyc_List_List*as=_TB->availables;_TL8A: if(as!=0)goto _TL88;else{goto _TL89;}
_TL88: _TC= as;{void*_T1F=_TC->hd;struct Cyc_List_List*_T20;_TD= (int*)_T1F;_TE= *_TD;if(_TE!=1)goto _TL8B;{struct Cyc_Binding_Using_Binding_NSDirective_struct*_T21=(struct Cyc_Binding_Using_Binding_NSDirective_struct*)_T1F;_T20= _T21->f1;}{struct Cyc_List_List*ns=_T20;_T20= ns;goto _LLA;}_TL8B:{struct Cyc_Binding_Namespace_Binding_NSDirective_struct*_T21=(struct Cyc_Binding_Namespace_Binding_NSDirective_struct*)_T1F;_T20= _T21->f1;}_LLA:{struct Cyc_List_List*ns=_T20;_TF= 
# 626
_check_null(Cyc_Lex_lstate);_T10= _TF->v;_T11= (struct Cyc_Binding_NSCtxt*)_T10;_T12= _T11->ns_data;_T13= ns;_T14= (void*)_T13;_T15= Cyc_Dict_lookup(_T12,_T14);{struct Cyc_Lex_Ldecls*ts=(struct Cyc_Lex_Ldecls*)_T15;_T16= & Cyc_Lex_insert_typedef__fn;_T17= ts;_T18= _T17->typedefs;
Cyc_Set_iter(_T16,_T18);goto _LL6;}}_LL6:;}_T19= as;
# 621
as= _T19->tl;goto _TL8A;_TL89:;}}}}}}}
# 634
static intptr_t Cyc_Lex_is_typedef_in_namespace(struct Cyc_List_List*ns,struct _fat_ptr*v){uintptr_t _T0;struct Cyc_Core_Opt*_T1;void*_T2;struct Cyc_Binding_NSCtxt*_T3;struct Cyc_List_List*_T4;struct Cyc_Core_Opt*_T5;void*_T6;struct Cyc_Binding_NSCtxt*_T7;struct Cyc_Dict_Dict _T8;struct Cyc_List_List*_T9;void*_TA;void*_TB;struct Cyc_Lex_Ldecls*_TC;struct Cyc_Set_Set*_TD;struct _fat_ptr*_TE;void*_TF;intptr_t _T10;_T0= (uintptr_t)0U;_T1= 
_check_null(Cyc_Lex_lstate);_T2= _T1->v;_T3= (struct Cyc_Binding_NSCtxt*)_T2;_T4= ns;{struct Cyc_List_List*ans=Cyc_Binding_resolve_rel_ns(_T0,_T3,_T4);_T5= 
_check_null(Cyc_Lex_lstate);_T6= _T5->v;_T7= (struct Cyc_Binding_NSCtxt*)_T6;_T8= _T7->ns_data;_T9= ans;_TA= (void*)_T9;_TB= Cyc_Dict_lookup(_T8,_TA);{struct Cyc_Lex_Ldecls*ts=(struct Cyc_Lex_Ldecls*)_TB;_TC= ts;_TD= _TC->typedefs;_TE= v;_TF= (void*)_TE;_T10= 
# 638
Cyc_Set_member(_TD,_TF);return _T10;}}}struct _tuple34{struct Cyc_List_List*f0;struct Cyc_Lex_Trie*f1;struct _fat_ptr f2;};
# 641
static intptr_t Cyc_Lex_is_typedef_body(struct _RegionHandle*d,struct _tuple34*env){struct _tuple34*_T0;struct _fat_ptr _T1;unsigned _T2;unsigned _T3;struct Cyc_Lex_Trie*_T4;struct _union_TrieChildren_One _T5;unsigned _T6;intptr_t _T7;struct _union_TrieChildren_One _T8;struct _tuple29 _T9;struct _union_TrieChildren_One _TA;struct _tuple29 _TB;int _TC;struct _fat_ptr _TD;unsigned char*_TE;const char*_TF;int _T10;char _T11;int _T12;intptr_t _T13;struct _union_TrieChildren_One _T14;struct _tuple29 _T15;struct _union_TrieChildren_Many _T16;struct Cyc_Lex_Trie**_T17;struct _fat_ptr _T18;int _T19;unsigned char*_T1A;const char*_T1B;char _T1C;int _T1D;int _T1E;char*_T1F;struct Cyc_Lex_Trie**_T20;intptr_t _T21;struct Cyc_Lex_Trie*_T22;int _T23;intptr_t _T24;_T0= env;{
# 643
struct _tuple34 _T25=*_T0;struct _fat_ptr _T26;struct Cyc_Lex_Trie*_T27;struct Cyc_List_List*_T28;_T28= _T25.f0;_T27= _T25.f1;_T26= _T25.f2;{struct Cyc_List_List*ns=_T28;struct Cyc_Lex_Trie*t=_T27;struct _fat_ptr s=_T26;_T1= s;_T2= 
_get_fat_size(_T1,sizeof(char));_T3= _T2 - 1U;{int len=(int)_T3;{
int i=0;_TL90: if(i < len)goto _TL8E;else{goto _TL8F;}
_TL8E: _T4= _check_null(t);{union Cyc_Lex_TrieChildren _T29=_T4->children;struct Cyc_Lex_Trie**_T2A;struct Cyc_Lex_Trie*_T2B;int _T2C;_T5= _T29.One;_T6= _T5.tag;switch(_T6){case 1: _T7= (intptr_t)0;
# 648
return _T7;case 2: _T8= _T29.One;_T9= _T8.val;_T2C= _T9.f0;_TA= _T29.One;_TB= _TA.val;_T2B= _TB.f1;_TC= (int)_T2C;_TD= s;_TE= _TD.curr;_TF= (const char*)_TE;_T10= i;_T11= _TF[_T10];_T12= (int)_T11;if(_TC==_T12)goto _TL92;{int one_ch=_T2C;struct Cyc_Lex_Trie*one_trie=_T2B;_T13= (intptr_t)0;
# 650
return _T13;}_TL92: _T14= _T29.One;_T15= _T14.val;_T2B= _T15.f1;{struct Cyc_Lex_Trie*one_trie=_T2B;
# 652
t= one_trie;goto _LL3;}default: _T16= _T29.Many;_T2A= _T16.val;{struct Cyc_Lex_Trie**arr=_T2A;_T17= arr;_T18= s;_T19= i;_T1A= _check_fat_subscript(_T18,sizeof(char),_T19);_T1B= (const char*)_T1A;_T1C= *_T1B;_T1D= (int)_T1C;_T1E= 
# 655
Cyc_Lex_trie_char(_T1D);_T1F= _check_known_subscript_notnull(_T17,65U,sizeof(struct Cyc_Lex_Trie*),_T1E);_T20= (struct Cyc_Lex_Trie**)_T1F;{struct Cyc_Lex_Trie*next=*_T20;
if(next!=0)goto _TL94;_T21= (intptr_t)0;
return _T21;_TL94:
 t= next;goto _LL3;}}}_LL3:;}
# 645
i= i + 1;goto _TL90;_TL8F:;}_T22= 
# 661
_check_null(t);_T23= _T22->shared_str;_T24= (intptr_t)_T23;return _T24;}}}}static intptr_t Cyc_Lex_is_typedef_body(struct _RegionHandle*,struct _tuple34*);static void*Cyc_Lex_is_typedef_body__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Lex_is_typedef_body((struct _RegionHandle*)a0,(struct _tuple34*)a1));}static const struct _CycFn Cyc_Lex_is_typedef_body__fn={(void(*)(void))Cyc_Lex_is_typedef_body__entry,(void(*)(void))Cyc_Lex_is_typedef_body};
# 664
static intptr_t Cyc_Lex_is_typedef(struct Cyc_List_List*ns,struct _fat_ptr*v){intptr_t _T0;struct _fat_ptr*_T1;struct Cyc_Lex_DynTrie*_T2;struct _tuple34 _T3;struct Cyc_Core_DynamicRegion*_T4;struct _tuple34*_T5;struct _tuple34*_T6;void*_T7;const struct _CycFn*_T8;void*_T9;long _TA;struct Cyc_Lex_DynTrie*_TB;struct Cyc_Lex_DynTrie _TC;intptr_t _TD;
if(ns==0)goto _TL96;_T0= 
Cyc_Lex_is_typedef_in_namespace(ns,v);return _T0;_TL96: _T1= v;{
# 669
struct _fat_ptr s=*_T1;
struct Cyc_Lex_DynTrie*tdefs=0;{
struct Cyc_Lex_DynTrie*_TE=tdefs;struct Cyc_Lex_DynTrie*_TF=Cyc_Lex_typedefs_trie;tdefs= _TF;Cyc_Lex_typedefs_trie= _TE;}_T2= 
_check_null(tdefs);{struct Cyc_Lex_DynTrie _TE=*_T2;struct Cyc_Lex_Trie*_TF;struct Cyc_Core_DynamicRegion*_T10;_T10= _TE.dyn;_TF= _TE.t;{struct Cyc_Core_DynamicRegion*dyn=_T10;struct Cyc_Lex_Trie*t=_TF;{struct _tuple34 _T11;
_T11.f0= ns;_T11.f1= t;_T11.f2= s;_T3= _T11;}{struct _tuple34 env=_T3;_T4= dyn;_T5= & env;_T6= (struct _tuple34*)_T5;_T7= (void*)_T6;_T8= & Cyc_Lex_is_typedef_body__fn;_T9= Cyc_Core_open_region(_T4,_T7,_T8);_TA= (long)_T9;{
intptr_t res=(intptr_t)_TA;_TB= tdefs;{struct Cyc_Lex_DynTrie _T11;
_T11.dyn= dyn;_T11.t= t;_TC= _T11;}*_TB= _TC;{
struct Cyc_Lex_DynTrie*_T11=tdefs;struct Cyc_Lex_DynTrie*_T12=Cyc_Lex_typedefs_trie;tdefs= _T12;Cyc_Lex_typedefs_trie= _T11;}_TD= res;
return _TD;}}}}}}
# 680
void Cyc_Lex_enter_namespace(struct _fat_ptr*s){struct Cyc_Core_Opt*_T0;void*_T1;struct Cyc_Binding_NSCtxt*_T2;struct _fat_ptr*_T3;intptr_t _T4;long _T5;void*_T6;const struct _CycFn*_T7;struct Cyc_Core_Opt*_T8;void*_T9;struct Cyc_Binding_NSCtxt*_TA;struct Cyc_Dict_Dict _TB;struct Cyc_Core_Opt*_TC;void*_TD;struct Cyc_Binding_NSCtxt*_TE;struct Cyc_List_List*_TF;void*_T10;void*_T11;const struct _CycFn*_T12;struct Cyc_Lex_Ldecls*_T13;struct Cyc_Set_Set*_T14;_T0= 
_check_null(Cyc_Lex_lstate);_T1= _T0->v;_T2= (struct Cyc_Binding_NSCtxt*)_T1;_T3= s;_T4= (intptr_t)1;_T5= (long)_T4;_T6= (void*)_T5;_T7= & Cyc_Lex_mk_empty_ldecls__fn;Cyc_Binding_enter_ns(_T2,_T3,_T6,_T7);_T8= 
_check_null(Cyc_Lex_lstate);_T9= _T8->v;_TA= (struct Cyc_Binding_NSCtxt*)_T9;_TB= _TA->ns_data;_TC= Cyc_Lex_lstate;_TD= _TC->v;_TE= (struct Cyc_Binding_NSCtxt*)_TD;_TF= _TE->curr_ns;_T10= (void*)_TF;_T11= Cyc_Dict_lookup(_TB,_T10);{struct Cyc_Lex_Ldecls*ts=(struct Cyc_Lex_Ldecls*)_T11;_T12= & Cyc_Lex_insert_typedef__fn;_T13= ts;_T14= _T13->typedefs;
# 687
Cyc_Set_iter(_T12,_T14);}}
# 690
void Cyc_Lex_leave_namespace (void){struct Cyc_Core_Opt*_T0;void*_T1;struct Cyc_Binding_NSCtxt*_T2;_T0= 
_check_null(Cyc_Lex_lstate);_T1= _T0->v;_T2= (struct Cyc_Binding_NSCtxt*)_T1;Cyc_Binding_leave_ns(_T2);
Cyc_Lex_recompute_typedefs();}
# 695
void Cyc_Lex_enter_using(struct _tuple2*q){uintptr_t _T0;struct Cyc_Core_Opt*_T1;void*_T2;struct Cyc_Binding_NSCtxt*_T3;struct _tuple2*_T4;struct Cyc_Core_Opt*_T5;void*_T6;struct Cyc_Binding_NSCtxt*_T7;struct Cyc_Dict_Dict _T8;struct Cyc_List_List*_T9;void*_TA;void*_TB;const struct _CycFn*_TC;struct Cyc_Lex_Ldecls*_TD;struct Cyc_Set_Set*_TE;_T0= (uintptr_t)0U;_T1= 
_check_null(Cyc_Lex_lstate);_T2= _T1->v;_T3= (struct Cyc_Binding_NSCtxt*)_T2;_T4= q;{struct Cyc_List_List*ns=Cyc_Binding_enter_using(_T0,_T3,_T4);_T5= 
_check_null(Cyc_Lex_lstate);_T6= _T5->v;_T7= (struct Cyc_Binding_NSCtxt*)_T6;_T8= _T7->ns_data;_T9= ns;_TA= (void*)_T9;_TB= Cyc_Dict_lookup(_T8,_TA);{struct Cyc_Lex_Ldecls*ts=(struct Cyc_Lex_Ldecls*)_TB;_TC= & Cyc_Lex_insert_typedef__fn;_TD= ts;_TE= _TD->typedefs;
# 701
Cyc_Set_iter(_TC,_TE);}}}
# 704
void Cyc_Lex_leave_using (void){struct Cyc_Core_Opt*_T0;void*_T1;struct Cyc_Binding_NSCtxt*_T2;_T0= 
_check_null(Cyc_Lex_lstate);_T1= _T0->v;_T2= (struct Cyc_Binding_NSCtxt*)_T1;Cyc_Binding_leave_using(_T2);
# 707
Cyc_Lex_recompute_typedefs();}
# 710
void Cyc_Lex_register_typedef(struct _tuple2*q){struct Cyc_Core_Opt*_T0;void*_T1;struct Cyc_Binding_NSCtxt*_T2;struct Cyc_Dict_Dict _T3;struct Cyc_Core_Opt*_T4;void*_T5;struct Cyc_Binding_NSCtxt*_T6;struct Cyc_List_List*_T7;void*_T8;void*_T9;struct Cyc_Lex_Ldecls*_TA;struct Cyc_Lex_Ldecls*_TB;struct Cyc_Set_Set*_TC;struct _tuple2*_TD;struct _tuple2 _TE;struct _fat_ptr*_TF;void*_T10;struct _tuple2*_T11;struct _tuple2 _T12;struct _fat_ptr*_T13;_T0= 
# 712
_check_null(Cyc_Lex_lstate);_T1= _T0->v;_T2= (struct Cyc_Binding_NSCtxt*)_T1;_T3= _T2->ns_data;_T4= Cyc_Lex_lstate;_T5= _T4->v;_T6= (struct Cyc_Binding_NSCtxt*)_T5;_T7= _T6->curr_ns;_T8= (void*)_T7;_T9= Cyc_Dict_lookup(_T3,_T8);{struct Cyc_Lex_Ldecls*ts=(struct Cyc_Lex_Ldecls*)_T9;_TA= ts;_TB= ts;_TC= _TB->typedefs;_TD= q;_TE= *_TD;_TF= _TE.f1;_T10= (void*)_TF;
# 714
({__typeof__(Cyc_Set_insert(_TC,_T10))_T14=Cyc_Set_insert(_TC,_T10);_TA->typedefs= _T14;});_T11= q;_T12= *_T11;_T13= _T12.f1;
# 718
Cyc_Lex_insert_typedef(_T13);}}
# 721
static short Cyc_Lex_process_id(struct Cyc_Lexing_lexbuf*lbuf){intptr_t _T0;struct _fat_ptr _T1;int _T2;unsigned char*_T3;struct Cyc_Lex_KeyWordInfo*_T4;struct Cyc_Lex_KeyWordInfo _T5;intptr_t _T6;struct _fat_ptr _T7;int _T8;unsigned char*_T9;struct Cyc_Lex_KeyWordInfo*_TA;struct Cyc_Lex_KeyWordInfo _TB;int _TC;short _TD;struct _fat_ptr*_TE;short _TF;intptr_t _T10;
int symbol_num=Cyc_Lex_str_index_lbuf(lbuf);
# 725
if(symbol_num > Cyc_Lex_num_kws)goto _TL98;_T0= Cyc_Lex_in_extern_c;
# 727
if(_T0)goto _TL9D;else{goto _TL9C;}_TL9D: _T1= Cyc_Lex_kw_nums;_T2= symbol_num - 1;_T3= _check_fat_subscript(_T1,sizeof(struct Cyc_Lex_KeyWordInfo),_T2);_T4= (struct Cyc_Lex_KeyWordInfo*)_T3;_T5= *_T4;_T6= _T5.is_c_keyword;if(_T6)goto _TL9C;else{goto _TL9A;}
_TL9C: _T7= Cyc_Lex_kw_nums;_T8= symbol_num - 1;_T9= _check_fat_subscript(_T7,sizeof(struct Cyc_Lex_KeyWordInfo),_T8);_TA= (struct Cyc_Lex_KeyWordInfo*)_T9;_TB= *_TA;_TC= _TB.token_index;{short res=(short)_TC;_TD= res;
return _TD;}_TL9A: goto _TL99;_TL98: _TL99: {
# 733
struct _fat_ptr*s=Cyc_Lex_get_symbol(symbol_num);_TE= s;
Cyc_Lex_token_string= *_TE;_T10= 
Cyc_Lex_is_typedef(0,s);if(!_T10)goto _TL9E;_TF= 403;goto _TL9F;_TL9E: _TF= 395;_TL9F: return _TF;}}
# 738
static short Cyc_Lex_process_qual_id(struct Cyc_Lexing_lexbuf*lbuf){intptr_t _T0;struct _fat_ptr _T1;struct Cyc_Lexing_lexbuf*_T2;struct Cyc_Lexing_lexbuf*_T3;struct Cyc_Lexing_lexbuf*_T4;struct Cyc_Lexing_lexbuf*_T5;struct _fat_ptr _T6;int _T7;unsigned char*_T8;char*_T9;char _TA;int _TB;struct Cyc_Warn_String_Warn_Warg_struct _TC;struct _fat_ptr _TD;struct Cyc_List_List*_TE;int _TF;struct Cyc_Warn_String_Warn_Warg_struct _T10;struct _fat_ptr _T11;struct Cyc_List_List*_T12;void*_T13;struct _fat_ptr*_T14;struct _fat_ptr _T15;struct _fat_ptr _T16;int _T17;struct Cyc_List_List*_T18;struct _tuple2*_T19;struct Cyc_List_List*_T1A;intptr_t _T1B;struct Cyc_List_List*_T1C;void*_T1D;struct _fat_ptr*_T1E;struct _fat_ptr _T1F;struct _fat_ptr _T20;int _T21;struct Cyc_List_List*_T22;struct _tuple2*_T23;struct Cyc_List_List*_T24;intptr_t _T25;struct _tuple2*_T26;short _T27;intptr_t _T28;_T0= Cyc_Lex_in_extern_c;
if(!_T0)goto _TLA0;_T1= 
_tag_fat("qualified identifiers not allowed in C code",sizeof(char),44U);_T2= lbuf;Cyc_Lex_err(_T1,_T2);goto _TLA1;_TLA0: _TLA1: _T3= lbuf;{
int i=_T3->lex_start_pos;_T4= lbuf;{
int end=_T4->lex_curr_pos;_T5= lbuf;{
struct _fat_ptr s=_T5->lex_buffer;
# 745
struct _fat_ptr*v=0;
struct Cyc_List_List*rev_vs=0;
# 748
_TLA2: if(i < end)goto _TLA3;else{goto _TLA4;}
_TLA3:{int start=i;
_TLA8: if(i < end)goto _TLA9;else{goto _TLA7;}_TLA9: _T6= s;_T7= i;_T8= _check_fat_subscript(_T6,sizeof(char),_T7);_T9= (char*)_T8;_TA= *_T9;_TB= (int)_TA;if(_TB!=58)goto _TLA6;else{goto _TLA7;}
_TLA6:
# 750
 i= i + 1;goto _TLA8;_TLA7:
# 752
 if(start!=i)goto _TLAA;{struct Cyc_Warn_String_Warn_Warg_struct _T29;_T29.tag= 0;
({__typeof__(_tag_fat("bad namespace",sizeof(char),14U))_T2A=_tag_fat("bad namespace",sizeof(char),14U);_T29.f1= _T2A;});_TC= _T29;}{struct Cyc_Warn_String_Warn_Warg_struct _T29=_TC;void*_T2A[1];_T2A[0]= & _T29;_TD= _tag_fat(_T2A,sizeof(void*),1);Cyc_Warn_impos2(_TD);}goto _TLAB;_TLAA: _TLAB: {
int vlen=i - start;
if(v==0)goto _TLAC;{struct Cyc_List_List*_T29=_cycalloc(sizeof(struct Cyc_List_List));
_T29->hd= v;_T29->tl= rev_vs;_TE= (struct Cyc_List_List*)_T29;}rev_vs= _TE;goto _TLAD;_TLAC: _TLAD: _TF= 
Cyc_Lex_str_index(s,start,vlen);v= Cyc_Lex_get_symbol(_TF);
i= i + 2;}}goto _TLA2;_TLA4:
# 760
 if(v!=0)goto _TLAE;{struct Cyc_Warn_String_Warn_Warg_struct _T29;_T29.tag= 0;
({__typeof__(_tag_fat("bad namespace",sizeof(char),14U))_T2A=_tag_fat("bad namespace",sizeof(char),14U);_T29.f1= _T2A;});_T10= _T29;}{struct Cyc_Warn_String_Warn_Warg_struct _T29=_T10;void*_T2A[1];_T2A[0]= & _T29;_T11= _tag_fat(_T2A,sizeof(void*),1);Cyc_Warn_impos2(_T11);}goto _TLAF;_TLAE: _TLAF: {
struct Cyc_List_List*vs=Cyc_List_imp_rev(rev_vs);
# 765
if(vs==0)goto _TLB0;_T12= vs;_T13= _T12->hd;_T14= (struct _fat_ptr*)_T13;_T15= *_T14;_T16= _tag_fat("Cyc",sizeof(char),4U);_T17= Cyc_strcmp(_T15,_T16);if(_T17!=0)goto _TLB0;_T18= vs;
vs= _T18->tl;{struct _tuple2*_T29=_cycalloc(sizeof(struct _tuple2));_T1A= vs;_T1B= (intptr_t)0;
({__typeof__(Cyc_Absyn_Abs_n(_T1A,_T1B))_T2A=Cyc_Absyn_Abs_n(_T1A,_T1B);_T29->f0= _T2A;});_T29->f1= v;_T19= (struct _tuple2*)_T29;}Cyc_Lex_token_qvar= _T19;goto _TLB1;
_TLB0: if(vs==0)goto _TLB2;_T1C= vs;_T1D= _T1C->hd;_T1E= (struct _fat_ptr*)_T1D;_T1F= *_T1E;_T20= _tag_fat("C",sizeof(char),2U);_T21= Cyc_strcmp(_T1F,_T20);if(_T21!=0)goto _TLB2;_T22= vs;
vs= _T22->tl;{struct _tuple2*_T29=_cycalloc(sizeof(struct _tuple2));_T24= vs;_T25= (intptr_t)1;
({__typeof__(Cyc_Absyn_Abs_n(_T24,_T25))_T2A=Cyc_Absyn_Abs_n(_T24,_T25);_T29->f0= _T2A;});_T29->f1= v;_T23= (struct _tuple2*)_T29;}Cyc_Lex_token_qvar= _T23;goto _TLB3;
# 772
_TLB2:{struct _tuple2*_T29=_cycalloc(sizeof(struct _tuple2));({__typeof__(Cyc_Absyn_Rel_n(vs))_T2A=Cyc_Absyn_Rel_n(vs);_T29->f0= _T2A;});_T29->f1= v;_T26= (struct _tuple2*)_T29;}Cyc_Lex_token_qvar= _T26;_TLB3: _TLB1: _T28= 
Cyc_Lex_is_typedef(vs,v);if(!_T28)goto _TLB4;_T27= 405;goto _TLB5;_TLB4: _T27= 404;_TLB5: return _T27;}}}}}struct Cyc_Lex_PosInfo{struct Cyc_Lex_PosInfo*next;unsigned starting_line;struct _fat_ptr filename;struct _fat_ptr linenumpos;unsigned linenumpos_offset;};
# 789
static struct Cyc_Lex_PosInfo*Cyc_Lex_pos_info=0;
# 791
static int Cyc_Lex_linenumber=1;
# 794
static struct Cyc_Lex_PosInfo*Cyc_Lex_rnew_filepos(struct _RegionHandle*r,struct _fat_ptr filename,unsigned starting_line,struct Cyc_Lex_PosInfo*next){struct _fat_ptr _T0;struct _RegionHandle*_T1;unsigned _T2;void*_T3;struct _fat_ptr _T4;unsigned char*_T5;uintptr_t*_T6;struct Cyc_Yyltype _T7;unsigned _T8;struct Cyc_Lex_PosInfo*_T9;struct _RegionHandle*_TA;{unsigned _TB=10U;_T1= Cyc_Core_heap_region;_T2= Cyc_Core_unique_qual;_T3= _region_calloc(_T1,_T2,sizeof(uintptr_t),_TB);_T0= _tag_fat(_T3,sizeof(uintptr_t),_TB);}{
# 798
struct _fat_ptr linenumpos=_T0;_T4= linenumpos;_T5= _T4.curr;_T6= (uintptr_t*)_T5;_T7= Cyc_yylloc;_T8= _T7.first_line;
# 800
_T6[0]= (uintptr_t)_T8;_TA= r;{struct Cyc_Lex_PosInfo*_TB=_region_malloc(_TA,0U,sizeof(struct Cyc_Lex_PosInfo));
_TB->next= next;
_TB->starting_line= starting_line;
_TB->filename= filename;
_TB->linenumpos= linenumpos;
_TB->linenumpos_offset= 1U;_T9= (struct Cyc_Lex_PosInfo*)_TB;}
# 801
return _T9;}}
# 809
static void Cyc_Lex_inc_linenumber (void){struct Cyc_Warn_String_Warn_Warg_struct _T0;struct _fat_ptr _T1;struct Cyc_Lex_PosInfo*_T2;struct Cyc_Lex_PosInfo*_T3;struct Cyc_Lex_PosInfo*_T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct _RegionHandle*_T7;unsigned _T8;void*_T9;struct _fat_ptr _TA;unsigned _TB;int _TC;unsigned char*_TD;uintptr_t*_TE;struct _fat_ptr _TF;unsigned char*_T10;uintptr_t*_T11;uintptr_t*_T12;unsigned _T13;int _T14;struct _fat_ptr _T15;unsigned char*_T16;uintptr_t*_T17;void*_T18;struct _fat_ptr _T19;unsigned _T1A;int _T1B;unsigned char*_T1C;uintptr_t*_T1D;struct Cyc_Yyltype _T1E;unsigned _T1F;struct Cyc_Lex_PosInfo*_T20;struct Cyc_Lex_PosInfo*_T21;struct Cyc_Lex_PosInfo*_T22;
if(Cyc_Lex_pos_info!=0)goto _TLB6;{struct Cyc_Warn_String_Warn_Warg_struct _T23;_T23.tag= 0;
({__typeof__(_tag_fat("empty position info!",sizeof(char),21U))_T24=_tag_fat("empty position info!",sizeof(char),21U);_T23.f1= _T24;});_T0= _T23;}{struct Cyc_Warn_String_Warn_Warg_struct _T23=_T0;void*_T24[1];_T24[0]= & _T23;_T1= _tag_fat(_T24,sizeof(void*),1);Cyc_Warn_impos2(_T1);}goto _TLB7;_TLB6: _TLB7: {
struct Cyc_Lex_PosInfo*p=Cyc_Lex_pos_info;
struct _fat_ptr linenums=_tag_fat(0,0,0);_T2= p;{
struct _fat_ptr _T23=_T2->linenumpos;struct _fat_ptr _T24=linenums;_T3= p;_T3->linenumpos= _T24;linenums= _T23;}_T4= p;{
unsigned offset=_T4->linenumpos_offset;_T5= linenums;{
unsigned n=_get_fat_size(_T5,sizeof(uintptr_t));
# 818
if(offset < n)goto _TLB8;{unsigned _T23=n * 2U;_T7= Cyc_Core_heap_region;_T8= Cyc_Core_unique_qual;_T9= _region_calloc(_T7,_T8,sizeof(uintptr_t),_T23);_T6= _tag_fat(_T9,sizeof(uintptr_t),_T23);}{
# 820
struct _fat_ptr newlinenums=_T6;{
# 822
unsigned i=0U;_TLBD: if(i < n)goto _TLBB;else{goto _TLBC;}
_TLBB: _TA= newlinenums;_TB= i;_TC= (int)_TB;_TD= _check_fat_subscript(_TA,sizeof(uintptr_t),_TC);_TE= (uintptr_t*)_TD;_TF= linenums;_T10= _TF.curr;_T11= (uintptr_t*)_T10;_T12= _check_null(_T11);_T13= i;_T14= (int)_T13;*_TE= _T12[_T14];
# 822
i= i + 1;goto _TLBD;_TLBC:;}{
# 824
struct _fat_ptr _T23=linenums;struct _fat_ptr _T24=newlinenums;linenums= _T24;newlinenums= _T23;}_T15= newlinenums;_T16= _untag_fat_ptr_check_bound(_T15,sizeof(uintptr_t),1U);_T17= (uintptr_t*)_T16;_T18= (void*)_T17;
# 826
Cyc_Core_ufree(_T18);}goto _TLB9;_TLB8: _TLB9: _T19= linenums;_T1A= offset;_T1B= (int)_T1A;_T1C= _check_fat_subscript(_T19,sizeof(uintptr_t),_T1B);_T1D= (uintptr_t*)_T1C;_T1E= Cyc_yylloc;_T1F= _T1E.first_line;
# 829
*_T1D= (uintptr_t)_T1F;_T20= p;
_T20->linenumpos_offset= offset + 1U;
Cyc_Lex_linenumber= Cyc_Lex_linenumber + 1;_T21= p;{
struct _fat_ptr _T23=_T21->linenumpos;struct _fat_ptr _T24=linenums;_T22= p;_T22->linenumpos= _T24;linenums= _T23;}}}}}
# 835
static void Cyc_Lex_process_directive(struct _fat_ptr line){int _T0;struct Cyc_IntPtr_sa_ScanfArg_struct _T1;struct Cyc_CharPtr_sa_ScanfArg_struct _T2;char*_T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct Cyc_String_pa_PrintArg_struct _T8;char*_T9;struct _fat_ptr _TA;struct _fat_ptr _TB;struct Cyc_Lex_PosInfo*_TC;struct _fat_ptr _TD;struct _fat_ptr _TE;int _TF;int _T10;struct Cyc_IntPtr_sa_ScanfArg_struct _T11;struct _fat_ptr _T12;struct _fat_ptr _T13;struct _fat_ptr _T14;struct Cyc_Lex_PosInfo*_T15;struct _RegionHandle*_T16;struct _fat_ptr _T17;int _T18;unsigned _T19;struct Cyc_Lex_PosInfo*_T1A;
int i;
char buf[100U];
struct _fat_ptr filename=_tag_fat("",sizeof(char),1U);{struct Cyc_IntPtr_sa_ScanfArg_struct _T1B;_T1B.tag= 2;
# 840
_T1B.f1= & i;_T1= _T1B;}{struct Cyc_IntPtr_sa_ScanfArg_struct _T1B=_T1;{struct Cyc_CharPtr_sa_ScanfArg_struct _T1C;_T1C.tag= 7;_T3= buf;({__typeof__(_tag_fat(_T3,sizeof(char),100U))_T1D=_tag_fat(_T3,sizeof(char),100U);_T1C.f1= _T1D;});_T2= _T1C;}{struct Cyc_CharPtr_sa_ScanfArg_struct _T1C=_T2;void*_T1D[2];_T1D[0]= & _T1B;_T1D[1]= & _T1C;_T4= line;_T5= _tag_fat("# %d \"%s",sizeof(char),9U);_T6= _tag_fat(_T1D,sizeof(void*),2);_T0= Cyc_sscanf(_T4,_T5,_T6);}}if(_T0!=2)goto _TLBE;{struct Cyc_String_pa_PrintArg_struct _T1B;_T1B.tag= 0;_T9= buf;
({__typeof__(_tag_fat(_T9,sizeof(char),100U))_T1C=_tag_fat(_T9,sizeof(char),100U);_T1B.f1= _T1C;});_T8= _T1B;}{struct Cyc_String_pa_PrintArg_struct _T1B=_T8;void*_T1C[1];_T1C[0]= & _T1B;_TA= _tag_fat("\"%s",sizeof(char),4U);_TB= _tag_fat(_T1C,sizeof(void*),1);_T7= Cyc_aprintf(_TA,_TB);}filename= _T7;
if(Cyc_Lex_linenumber!=i)goto _TLC0;if(Cyc_Lex_pos_info==0)goto _TLC0;_TC= Cyc_Lex_pos_info;_TD= _TC->filename;_TE= filename;_TF= Cyc_strcmp(_TD,_TE);if(_TF!=0)goto _TLC0;
return;_TLC0:
 Cyc_Lex_linenumber= i;goto _TLBF;
_TLBE:{struct Cyc_IntPtr_sa_ScanfArg_struct _T1B;_T1B.tag= 2;_T1B.f1= & i;_T11= _T1B;}{struct Cyc_IntPtr_sa_ScanfArg_struct _T1B=_T11;void*_T1C[1];_T1C[0]= & _T1B;_T12= line;_T13= _tag_fat("# %d",sizeof(char),5U);_T14= _tag_fat(_T1C,sizeof(void*),1);_T10= Cyc_sscanf(_T12,_T13,_T14);}if(_T10!=1)goto _TLC2;
if(Cyc_Lex_linenumber!=i)goto _TLC4;
return;_TLC4:
 Cyc_Lex_linenumber= i;
if(Cyc_Lex_pos_info==0)goto _TLC6;_T15= Cyc_Lex_pos_info;
filename= _T15->filename;goto _TLC7;_TLC6: _TLC7: goto _TLC3;
# 852
_TLC2: Cyc_Lex_linenumber= Cyc_Lex_linenumber + 1;
return;_TLC3: _TLBF: _T16= Cyc_Core_heap_region;_T17= filename;_T18= Cyc_Lex_linenumber;_T19= (unsigned)_T18;_T1A= Cyc_Lex_pos_info;
# 855
Cyc_Lex_pos_info= Cyc_Lex_rnew_filepos(_T16,_T17,_T19,_T1A);}struct _tuple35{struct _fat_ptr f0;unsigned f1;};
# 860
struct _tuple35 Cyc_Lex_xlate_pos(uintptr_t char_offset){struct Cyc_Lex_PosInfo*_T0;struct _fat_ptr _T1;unsigned char*_T2;uintptr_t*_T3;struct Cyc_Lex_PosInfo*_T4;struct Cyc_Lex_PosInfo*_T5;struct Cyc_Lex_PosInfo*_T6;unsigned _T7;unsigned _T8;int _T9;unsigned _TA;unsigned _TB;uintptr_t _TC;struct Cyc_Lex_PosInfo*_TD;struct _fat_ptr _TE;int _TF;unsigned char*_T10;uintptr_t*_T11;uintptr_t _T12;unsigned _T13;int _T14;unsigned _T15;unsigned _T16;int _T17;unsigned _T18;int _T19;struct _tuple35 _T1A;struct Cyc_Lex_PosInfo*_T1B;struct Cyc_Lex_PosInfo*_T1C;unsigned _T1D;unsigned _T1E;struct Cyc_Lex_PosInfo*_T1F;struct _tuple35 _T20;{
struct Cyc_Lex_PosInfo*p=Cyc_Lex_pos_info;_TLCB: if(p!=0)goto _TLC9;else{goto _TLCA;}
_TLC9: _T0= p;_T1= _T0->linenumpos;_T2= _check_fat_subscript(_T1,sizeof(uintptr_t),0);_T3= (uintptr_t*)_T2;{uintptr_t first_char_offset=*_T3;
if(char_offset >= first_char_offset)goto _TLCC;_T4= p;_T5= _T4->next;if(_T5==0)goto _TLCC;goto _TLC8;_TLCC: {
# 867
unsigned base=0U;_T6= p;{
unsigned size=_T6->linenumpos_offset;
_TLCE: if(size > 1U)goto _TLCF;else{goto _TLD0;}
_TLCF: _T7= size / 2U;{int half=(int)_T7;_T8= base;_T9= half;_TA= (unsigned)_T9;_TB= _T8 + _TA;{
int mid=(int)_TB;_TC= char_offset;_TD= p;_TE= _TD->linenumpos;_TF= mid;_T10= _check_fat_subscript(_TE,sizeof(uintptr_t),_TF);_T11= (uintptr_t*)_T10;_T12= *_T11;
if(_TC <= _T12)goto _TLD1;_T13= base;_T14= half;_T15= (unsigned)_T14;
base= _T13 + _T15;_T16= size;_T17= half;_T18= (unsigned)_T17;
size= _T16 - _T18;goto _TLD2;
# 876
_TLD1: _T19= half;size= (unsigned)_T19;_TLD2:;}}goto _TLCE;_TLD0:{struct _tuple35 _T21;_T1B= p;
# 878
_T21.f0= _T1B->filename;_T1C= p;_T1D= _T1C->starting_line;_T1E= base;_T21.f1= _T1D + _T1E;_T1A= _T21;}return _T1A;}}}_TLC8: _T1F= p;
# 861
p= _T1F->next;goto _TLCB;_TLCA:;}{struct _tuple35 _T21;
# 880
({__typeof__(_tag_fat(0,0,0))_T22=_tag_fat(0,0,0);_T21.f0= _T22;});_T21.f1= 0U;_T20= _T21;}return _T20;}
# 884
int Cyc_Lex_token(struct Cyc_Lexing_lexbuf*);
int Cyc_Lex_scan_charconst(struct Cyc_Lexing_lexbuf*);
int Cyc_Lex_strng(struct Cyc_Lexing_lexbuf*);
int Cyc_Lex_strng_next(struct Cyc_Lexing_lexbuf*);
int Cyc_Lex_wstrng(struct Cyc_Lexing_lexbuf*);
int Cyc_Lex_wstrng_next(struct Cyc_Lexing_lexbuf*);
int Cyc_Lex_comment(struct Cyc_Lexing_lexbuf*);
# 894
int Cyc_yylex(struct Cyc_Lexing_lexbuf*lbuf,union Cyc_YYSTYPE*yylval,struct Cyc_Yyltype*yyllocptr){struct Cyc_Yyltype*_T0;int _T1;struct Cyc_Yyltype*_T2;int _T3;int _T4;int _T5;union Cyc_YYSTYPE*_T6;union Cyc_YYSTYPE _T7;union Cyc_YYSTYPE*_T8;union Cyc_YYSTYPE _T9;union Cyc_YYSTYPE*_TA;union Cyc_YYSTYPE _TB;union Cyc_YYSTYPE*_TC;union Cyc_YYSTYPE _TD;int _TE;
# 896
int ans=Cyc_Lex_token(lbuf);_T0= yyllocptr;_T1= 
# 898
Cyc_Lexing_lexeme_start(lbuf);_T0->first_line= (unsigned)_T1;Cyc_yylloc.first_line= _T0->first_line;_T2= yyllocptr;_T3= 
Cyc_Lexing_lexeme_end(lbuf);_T2->last_line= (unsigned)_T3;Cyc_yylloc.last_line= _T2->last_line;_T4= ans;_T5= (int)_T4;switch(_T5){case 406: goto _LL4;case 402: _LL4: goto _LL6;case 400: _LL6: goto _LL8;case 401: _LL8: goto _LLA;case 397: _LLA: goto _LLC;case 398: _LLC: goto _LLE;case 395: _LLE: goto _LL10;case 403: _LL10: _T6= yylval;{union Cyc_YYSTYPE _TF;_TF.String_tok.tag= 4U;
# 909
_TF.String_tok.val= Cyc_Lex_token_string;_T7= _TF;}*_T6= _T7;goto _LL0;case 404: goto _LL14;case 405: _LL14: _T8= yylval;{union Cyc_YYSTYPE _TF;_TF.QualId_tok.tag= 5U;
# 913
_TF.QualId_tok.val= Cyc_Lex_token_qvar;_T9= _TF;}*_T8= _T9;goto _LL0;case 396: _TA= yylval;{union Cyc_YYSTYPE _TF;_TF.Int_tok.tag= 2U;
# 916
_TF.Int_tok.val= Cyc_Lex_token_int;_TB= _TF;}*_TA= _TB;goto _LL0;case 399: _TC= yylval;{union Cyc_YYSTYPE _TF;_TF.Char_tok.tag= 3U;
# 919
_TF.Char_tok.val= Cyc_Lex_token_char;_TD= _TF;}*_TC= _TD;goto _LL0;default: goto _LL0;}_LL0: _TE= ans;
# 924
return _TE;}
# 931
const int Cyc_Lex_lex_base[209U]={0,113,119,120,125,126,127,131,- 6,4,12,2,- 3,- 1,- 2,115,- 4,121,- 1,131,- 5,209,217,240,272,132,- 4,- 3,- 2,5,2,133,- 17,138,- 1,351,- 18,6,- 12,- 11,280,- 13,- 10,- 7,- 8,- 9,424,447,295,- 14,154,- 17,7,- 1,- 15,- 16,8,- 1,502,303,575,650,367,- 16,- 59,178,- 39,9,2,- 41,137,30,107,117,32,115,101,377,150,727,770,135,138,98,141,823,898,987,1045,100,1120,1178,110,- 58,- 23,- 29,1253,1328,1403,1478,1553,1628,1703,1778,1853,1928,- 24,2003,- 42,- 43,2078,117,2136,2211,2286,119,2361,2436,2511,- 15,130,- 27,134,- 32,- 26,- 35,146,- 36,2586,2615,518,500,130,132,131,737,2625,2655,2689,2729,502,144,2799,2837,724,145,146,158,168,194,725,204,205,219,726,283,284,- 8,278,- 40,204,- 21,- 39,10,169,2769,- 34,- 19,- 33,- 20,1,2877,2,180,479,187,188,192,193,196,197,198,200,203,2950,3034,- 56,- 50,- 49,- 48,- 47,- 46,- 45,- 44,- 51,- 54,- 55,809,211,- 52,- 53,- 57,- 28,- 25,- 22,355,- 37,11,426};
const int Cyc_Lex_lex_backtrk[209U]={- 1,- 1,- 1,- 1,- 1,- 1,- 1,6,- 1,5,3,4,- 1,- 1,- 1,2,- 1,2,- 1,5,- 1,2,- 1,2,2,2,- 1,- 1,- 1,1,3,15,- 1,15,- 1,18,- 1,1,- 1,- 1,13,- 1,- 1,- 1,- 1,- 1,- 1,14,13,- 1,15,- 1,1,- 1,- 1,- 1,14,- 1,17,12,- 1,13,12,- 1,- 1,37,- 1,38,58,- 1,58,58,58,58,58,58,58,58,58,7,9,58,58,58,58,58,1,1,58,58,58,58,58,- 1,- 1,- 1,3,1,1,1,1,1,1,1,1,0,- 1,4,- 1,- 1,1,- 1,- 1,2,2,- 1,5,- 1,5,- 1,30,- 1,29,- 1,- 1,- 1,- 1,- 1,10,9,- 1,9,9,9,9,- 1,10,10,7,8,7,7,- 1,6,6,6,6,6,7,7,8,8,8,8,7,7,7,- 1,7,- 1,- 1,- 1,- 1,38,- 1,10,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,36,37};
const int Cyc_Lex_lex_default[209U]={64,54,26,31,26,15,7,7,0,- 1,- 1,- 1,0,0,0,25,0,25,0,- 1,0,- 1,- 1,- 1,- 1,25,0,0,0,- 1,- 1,50,0,50,0,- 1,0,- 1,0,0,- 1,0,0,0,0,0,- 1,- 1,- 1,0,50,0,- 1,0,0,0,- 1,0,- 1,- 1,- 1,- 1,- 1,0,0,- 1,0,- 1,- 1,0,205,- 1,- 1,170,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,0,0,0,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,0,- 1,0,0,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,0,- 1,0,- 1,0,0,0,- 1,0,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,0,- 1,0,160,0,0,- 1,- 1,- 1,0,0,0,0,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,0,0,0,0,0,0,0,0,0,0,0,- 1,- 1,0,0,0,0,0,0,205,0,- 1,- 1};
const int Cyc_Lex_lex_trans[3291U]={0,0,0,0,0,0,0,0,0,65,66,65,65,67,8,14,14,14,63,162,162,206,0,0,0,0,0,0,0,0,0,0,65,68,69,70,13,71,72,73,201,200,74,75,13,76,77,78,79,80,80,80,80,80,80,80,80,80,81,14,82,83,84,41,85,86,86,86,86,86,86,86,86,86,86,86,87,86,86,86,86,86,86,86,86,86,86,86,86,86,86,204,88,169,89,90,91,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,55,92,- 1,56,- 1,27,28,32,26,52,33,27,28,16,8,29,17,9,- 1,- 1,- 1,- 1,202,51,206,51,- 1,207,27,57,53,34,- 1,- 1,27,63,38,18,106,167,168,- 1,14,- 1,- 1,203,10,14,94,- 1,- 1,11,112,36,112,- 1,21,21,21,21,21,21,21,21,208,- 1,208,208,121,159,125,14,124,126,160,122,49,123,30,119,120,127,58,133,- 1,42,171,208,161,35,- 1,162,166,42,163,19,199,148,146,43,14,- 1,- 1,195,194,14,14,- 1,193,192,14,95,191,190,189,133,188,42,14,187,43,44,14,- 1,14,42,14,196,22,148,146,43,0,93,24,24,24,24,24,24,24,24,23,23,23,23,23,23,23,23,23,23,43,44,0,0,44,152,45,23,23,23,23,23,23,23,23,23,23,23,23,23,23,23,23,0,0,0,0,0,0,45,23,23,23,23,23,23,44,152,45,23,23,23,23,23,23,12,12,12,12,12,12,12,12,48,48,48,48,48,48,48,48,45,23,23,23,23,23,23,49,49,49,49,49,49,49,49,62,62,62,62,62,62,62,62,156,157,14,0,157,37,206,0,0,207,51,0,- 1,0,- 1,0,- 1,36,- 1,0,0,0,- 1,20,12,0,38,0,- 1,- 1,- 1,39,156,157,- 1,- 1,157,0,0,0,40,40,40,40,40,40,40,40,0,0,0,- 1,0,0,0,41,41,41,41,41,41,41,41,41,164,0,165,165,165,165,165,165,165,165,165,165,208,0,208,208,0,0,0,0,42,0,0,0,0,12,26,0,0,0,20,0,0,0,0,208,0,- 1,8,0,0,0,43,0,44,0,45,0,46,47,47,47,47,47,47,47,47,47,47,0,0,0,0,0,0,0,47,47,47,47,47,47,47,47,47,47,47,47,47,47,47,47,0,0,0,0,0,0,0,47,47,47,47,47,47,196,0,0,47,47,47,47,47,47,197,197,197,197,197,197,197,197,0,39,0,0,0,0,42,0,0,47,47,47,47,47,47,59,59,59,59,59,59,59,59,0,0,0,135,0,135,0,38,136,136,136,136,136,136,136,136,136,136,134,0,149,0,0,0,0,0,0,42,0,44,0,0,0,0,0,0,45,0,0,0,0,14,12,0,0,0,26,0,0,0,134,0,149,- 1,20,0,0,0,8,42,43,44,44,0,60,61,61,61,61,61,61,61,61,61,61,0,0,0,0,0,0,0,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,0,0,0,0,0,0,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,0,0,0,0,0,0,0,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,0,0,0,0,0,0,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,128,0,138,138,138,138,138,138,138,138,139,139,136,136,136,136,136,136,136,136,136,136,0,130,39,0,0,147,153,158,140,0,0,0,0,0,43,45,157,141,0,0,142,128,0,129,129,129,129,129,129,129,129,129,129,130,39,0,0,147,153,158,140,0,0,0,130,39,43,45,157,141,0,131,142,196,0,0,0,0,0,0,132,0,198,198,198,198,198,198,198,198,0,0,0,0,0,0,130,39,0,0,0,0,0,131,0,0,0,0,0,0,0,0,132,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,0,0,0,0,117,0,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,110,110,110,110,110,110,110,110,110,110,111,0,0,0,0,0,0,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,0,0,0,0,110,0,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,108,0,0,0,0,109,0,0,0,0,0,0,0,0,110,110,110,110,110,110,110,110,110,110,111,0,0,0,0,0,0,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,0,0,0,0,110,0,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,0,0,0,0,0,0,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,97,97,97,97,97,97,97,97,97,97,0,0,0,0,0,0,0,97,97,97,97,97,97,97,97,97,97,97,97,97,98,97,97,97,97,97,97,97,97,97,97,97,97,0,0,0,0,97,0,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,0,0,0,0,96,0,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,0,0,0,0,0,0,0,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,0,0,0,0,96,0,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,97,97,97,97,97,97,97,97,97,97,0,0,0,0,0,0,0,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,0,0,0,0,97,0,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,0,0,0,0,0,0,0,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,0,0,0,0,97,0,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,99,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,0,0,0,0,0,0,0,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,0,0,0,0,97,0,97,97,97,97,97,97,97,97,97,97,97,100,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,0,0,0,0,0,0,0,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,0,0,0,0,97,0,97,97,97,97,97,97,97,97,97,97,97,101,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,0,0,0,0,0,0,0,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,0,0,0,0,97,0,102,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,0,0,0,0,0,0,0,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,0,0,0,0,97,0,97,103,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,0,0,0,0,0,0,0,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,0,0,0,0,97,0,97,97,97,97,97,97,97,97,97,97,97,104,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,0,0,0,0,0,0,0,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,0,0,0,0,97,0,97,97,97,97,105,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,0,0,0,0,0,0,0,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,0,0,0,0,97,0,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,107,107,107,107,107,107,107,107,107,107,0,0,0,0,0,0,0,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,0,0,0,0,107,0,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,110,110,110,110,110,110,110,110,110,110,111,0,0,0,0,0,0,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,0,0,0,0,110,0,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,0,0,0,0,114,0,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,115,0,0,0,0,0,0,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,0,0,0,0,113,0,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,114,114,114,114,114,114,114,114,114,114,0,0,0,0,0,0,0,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,0,0,0,0,114,0,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,116,116,116,116,116,116,116,116,116,116,0,0,0,0,0,0,0,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,0,0,0,0,116,0,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,118,118,118,118,118,118,118,118,118,118,0,0,0,0,0,0,0,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,0,0,0,0,118,0,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,0,0,0,0,0,0,0,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,0,0,0,0,118,0,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,137,137,137,137,137,137,137,137,137,137,0,0,0,0,0,0,0,0,0,0,0,130,39,0,0,0,0,128,39,129,129,129,129,129,129,129,129,129,129,136,136,136,136,136,136,136,136,136,136,0,130,39,0,130,39,0,0,131,0,0,39,39,0,0,0,0,132,39,0,137,137,137,137,137,137,137,137,137,137,0,0,0,130,39,0,0,0,0,0,131,130,39,0,39,0,0,0,39,132,39,0,128,0,138,138,138,138,138,138,138,138,139,139,0,0,0,0,0,0,0,0,0,130,39,130,39,0,0,0,39,0,154,0,0,0,0,0,0,0,0,155,128,0,139,139,139,139,139,139,139,139,139,139,0,0,0,130,39,0,0,0,0,0,154,130,39,0,0,0,0,0,150,155,0,0,0,0,0,0,0,151,0,0,165,165,165,165,165,165,165,165,165,165,0,0,0,130,39,0,0,0,0,0,150,130,39,0,0,0,0,0,39,151,143,143,143,143,143,143,143,143,143,143,0,0,0,0,0,0,0,143,143,143,143,143,143,130,39,0,0,0,0,0,39,0,0,0,0,0,0,0,143,143,143,143,143,143,143,143,143,143,0,143,143,143,143,143,143,143,143,143,143,143,143,0,0,0,172,0,144,0,0,173,0,0,0,0,0,145,0,0,174,174,174,174,174,174,174,174,0,143,143,143,143,143,143,175,0,0,0,0,144,0,0,0,0,0,0,0,0,145,0,0,0,0,0,0,0,0,0,0,0,0,0,0,176,0,0,0,0,177,178,0,0,0,179,0,0,0,0,0,0,0,180,0,0,0,181,0,182,0,183,0,184,185,185,185,185,185,185,185,185,185,185,0,0,0,0,0,0,0,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,0,0,0,0,0,0,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,186,0,0,0,0,0,0,0,0,185,185,185,185,185,185,185,185,185,185,0,0,0,0,0,0,0,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,0,0,0,0,0,0,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0};
const int Cyc_Lex_lex_check[3291U]={- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,0,0,0,0,0,9,29,37,52,56,67,163,207,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,0,0,0,0,30,0,0,0,170,172,0,0,11,0,0,0,0,0,0,0,0,0,0,0,0,0,0,10,0,0,0,68,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,71,0,74,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,1,0,15,1,73,2,2,3,17,2,3,4,4,5,6,4,5,6,7,25,31,7,72,76,70,33,15,70,2,1,2,3,17,73,4,75,83,5,89,76,76,50,19,25,31,72,6,19,92,33,7,6,111,75,115,7,19,19,19,19,19,19,19,19,65,50,65,65,120,78,81,19,122,81,78,82,82,82,4,84,84,126,1,132,15,133,73,65,78,3,17,160,164,134,160,5,173,141,145,146,19,25,31,175,176,19,19,33,177,178,19,92,179,180,181,132,182,133,19,183,147,148,19,50,19,134,19,198,19,141,145,146,- 1,0,21,21,21,21,21,21,21,21,22,22,22,22,22,22,22,22,22,22,147,148,- 1,- 1,149,151,152,22,22,22,22,22,22,23,23,23,23,23,23,23,23,23,23,- 1,- 1,- 1,- 1,- 1,- 1,153,23,23,23,23,23,23,149,151,152,22,22,22,22,22,22,24,24,24,24,24,24,24,24,40,40,40,40,40,40,40,40,153,23,23,23,23,23,23,48,48,48,48,48,48,48,48,59,59,59,59,59,59,59,59,155,156,35,- 1,158,35,205,- 1,- 1,205,1,- 1,15,- 1,73,- 1,2,3,17,- 1,- 1,- 1,4,5,6,- 1,35,- 1,7,25,31,35,155,156,70,33,158,- 1,- 1,- 1,35,35,35,35,35,35,35,35,- 1,- 1,- 1,50,- 1,- 1,- 1,35,62,62,62,62,62,62,62,62,77,- 1,77,77,77,77,77,77,77,77,77,77,208,- 1,208,208,- 1,- 1,- 1,- 1,35,- 1,- 1,- 1,- 1,35,35,- 1,- 1,- 1,35,- 1,- 1,- 1,- 1,208,- 1,160,35,- 1,- 1,- 1,35,- 1,35,- 1,35,- 1,35,46,46,46,46,46,46,46,46,46,46,- 1,- 1,- 1,- 1,- 1,- 1,- 1,46,46,46,46,46,46,47,47,47,47,47,47,47,47,47,47,- 1,- 1,- 1,- 1,- 1,- 1,- 1,47,47,47,47,47,47,174,- 1,- 1,46,46,46,46,46,46,174,174,174,174,174,174,174,174,- 1,58,- 1,- 1,- 1,- 1,58,- 1,- 1,47,47,47,47,47,47,58,58,58,58,58,58,58,58,- 1,- 1,- 1,130,- 1,130,- 1,58,130,130,130,130,130,130,130,130,130,130,131,- 1,140,- 1,- 1,- 1,- 1,- 1,- 1,131,- 1,140,- 1,- 1,- 1,- 1,- 1,- 1,58,- 1,- 1,- 1,- 1,58,58,- 1,- 1,- 1,58,- 1,- 1,- 1,131,- 1,140,205,58,- 1,- 1,- 1,58,131,58,140,58,- 1,58,60,60,60,60,60,60,60,60,60,60,- 1,- 1,- 1,- 1,- 1,- 1,- 1,60,60,60,60,60,60,60,60,60,60,60,60,60,60,60,60,60,60,60,60,60,60,60,60,60,60,- 1,- 1,- 1,- 1,- 1,- 1,60,60,60,60,60,60,60,60,60,60,60,60,60,60,60,60,60,60,60,60,60,60,60,60,60,60,61,61,61,61,61,61,61,61,61,61,- 1,- 1,- 1,- 1,- 1,- 1,- 1,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,- 1,- 1,- 1,- 1,- 1,- 1,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,61,79,- 1,79,79,79,79,79,79,79,79,79,79,135,135,135,135,135,135,135,135,135,135,- 1,79,79,- 1,- 1,144,150,154,79,- 1,- 1,- 1,- 1,- 1,144,150,154,79,- 1,- 1,79,80,- 1,80,80,80,80,80,80,80,80,80,80,79,79,- 1,- 1,144,150,154,79,- 1,- 1,- 1,80,80,144,150,154,79,- 1,80,79,197,- 1,- 1,- 1,- 1,- 1,- 1,80,- 1,197,197,197,197,197,197,197,197,- 1,- 1,- 1,- 1,- 1,- 1,80,80,- 1,- 1,- 1,- 1,- 1,80,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,80,85,85,85,85,85,85,85,85,85,85,85,85,85,85,85,85,85,85,85,85,85,85,85,85,85,85,- 1,- 1,- 1,- 1,85,- 1,85,85,85,85,85,85,85,85,85,85,85,85,85,85,85,85,85,85,85,85,85,85,85,85,85,85,86,86,86,86,86,86,86,86,86,86,86,- 1,- 1,- 1,- 1,- 1,- 1,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,- 1,- 1,- 1,- 1,86,- 1,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,86,87,- 1,- 1,- 1,- 1,87,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,87,87,87,87,87,87,87,87,87,87,87,- 1,- 1,- 1,- 1,- 1,- 1,87,87,87,87,87,87,87,87,87,87,87,87,87,87,87,87,87,87,87,87,87,87,87,87,87,87,- 1,- 1,- 1,- 1,87,- 1,87,87,87,87,87,87,87,87,87,87,87,87,87,87,87,87,87,87,87,87,87,87,87,87,87,87,88,88,88,88,88,88,88,88,88,88,88,88,88,88,88,88,88,88,88,88,88,88,88,88,88,88,- 1,- 1,- 1,- 1,- 1,- 1,88,88,88,88,88,88,88,88,88,88,88,88,88,88,88,88,88,88,88,88,88,88,88,88,88,88,90,90,90,90,90,90,90,90,90,90,- 1,- 1,- 1,- 1,- 1,- 1,- 1,90,90,90,90,90,90,90,90,90,90,90,90,90,90,90,90,90,90,90,90,90,90,90,90,90,90,- 1,- 1,- 1,- 1,90,- 1,90,90,90,90,90,90,90,90,90,90,90,90,90,90,90,90,90,90,90,90,90,90,90,90,90,90,91,91,91,91,91,91,91,91,91,91,91,91,91,91,91,91,91,91,91,91,91,91,91,91,91,91,- 1,- 1,- 1,- 1,91,- 1,91,91,91,91,91,91,91,91,91,91,91,91,91,91,91,91,91,91,91,91,91,91,91,91,91,91,96,96,96,96,96,96,96,96,96,96,- 1,- 1,- 1,- 1,- 1,- 1,- 1,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,- 1,- 1,- 1,- 1,96,- 1,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,96,97,97,97,97,97,97,97,97,97,97,- 1,- 1,- 1,- 1,- 1,- 1,- 1,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,- 1,- 1,- 1,- 1,97,- 1,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,97,98,98,98,98,98,98,98,98,98,98,- 1,- 1,- 1,- 1,- 1,- 1,- 1,98,98,98,98,98,98,98,98,98,98,98,98,98,98,98,98,98,98,98,98,98,98,98,98,98,98,- 1,- 1,- 1,- 1,98,- 1,98,98,98,98,98,98,98,98,98,98,98,98,98,98,98,98,98,98,98,98,98,98,98,98,98,98,99,99,99,99,99,99,99,99,99,99,- 1,- 1,- 1,- 1,- 1,- 1,- 1,99,99,99,99,99,99,99,99,99,99,99,99,99,99,99,99,99,99,99,99,99,99,99,99,99,99,- 1,- 1,- 1,- 1,99,- 1,99,99,99,99,99,99,99,99,99,99,99,99,99,99,99,99,99,99,99,99,99,99,99,99,99,99,100,100,100,100,100,100,100,100,100,100,- 1,- 1,- 1,- 1,- 1,- 1,- 1,100,100,100,100,100,100,100,100,100,100,100,100,100,100,100,100,100,100,100,100,100,100,100,100,100,100,- 1,- 1,- 1,- 1,100,- 1,100,100,100,100,100,100,100,100,100,100,100,100,100,100,100,100,100,100,100,100,100,100,100,100,100,100,101,101,101,101,101,101,101,101,101,101,- 1,- 1,- 1,- 1,- 1,- 1,- 1,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,- 1,- 1,- 1,- 1,101,- 1,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,102,102,102,102,102,102,102,102,102,102,- 1,- 1,- 1,- 1,- 1,- 1,- 1,102,102,102,102,102,102,102,102,102,102,102,102,102,102,102,102,102,102,102,102,102,102,102,102,102,102,- 1,- 1,- 1,- 1,102,- 1,102,102,102,102,102,102,102,102,102,102,102,102,102,102,102,102,102,102,102,102,102,102,102,102,102,102,103,103,103,103,103,103,103,103,103,103,- 1,- 1,- 1,- 1,- 1,- 1,- 1,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,- 1,- 1,- 1,- 1,103,- 1,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,104,104,104,104,104,104,104,104,104,104,- 1,- 1,- 1,- 1,- 1,- 1,- 1,104,104,104,104,104,104,104,104,104,104,104,104,104,104,104,104,104,104,104,104,104,104,104,104,104,104,- 1,- 1,- 1,- 1,104,- 1,104,104,104,104,104,104,104,104,104,104,104,104,104,104,104,104,104,104,104,104,104,104,104,104,104,104,105,105,105,105,105,105,105,105,105,105,- 1,- 1,- 1,- 1,- 1,- 1,- 1,105,105,105,105,105,105,105,105,105,105,105,105,105,105,105,105,105,105,105,105,105,105,105,105,105,105,- 1,- 1,- 1,- 1,105,- 1,105,105,105,105,105,105,105,105,105,105,105,105,105,105,105,105,105,105,105,105,105,105,105,105,105,105,107,107,107,107,107,107,107,107,107,107,- 1,- 1,- 1,- 1,- 1,- 1,- 1,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,- 1,- 1,- 1,- 1,107,- 1,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,107,110,110,110,110,110,110,110,110,110,110,110,- 1,- 1,- 1,- 1,- 1,- 1,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,- 1,- 1,- 1,- 1,110,- 1,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,- 1,- 1,- 1,- 1,112,- 1,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,113,113,113,113,113,113,113,113,113,113,113,- 1,- 1,- 1,- 1,- 1,- 1,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,- 1,- 1,- 1,- 1,113,- 1,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,114,114,114,114,114,114,114,114,114,114,- 1,- 1,- 1,- 1,- 1,- 1,- 1,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,- 1,- 1,- 1,- 1,114,- 1,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,114,116,116,116,116,116,116,116,116,116,116,- 1,- 1,- 1,- 1,- 1,- 1,- 1,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,- 1,- 1,- 1,- 1,116,- 1,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,116,117,117,117,117,117,117,117,117,117,117,- 1,- 1,- 1,- 1,- 1,- 1,- 1,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,- 1,- 1,- 1,- 1,117,- 1,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,118,118,118,118,118,118,118,118,118,118,- 1,- 1,- 1,- 1,- 1,- 1,- 1,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,- 1,- 1,- 1,- 1,118,- 1,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,118,128,128,128,128,128,128,128,128,128,128,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,128,128,- 1,- 1,- 1,- 1,129,128,129,129,129,129,129,129,129,129,129,129,136,136,136,136,136,136,136,136,136,136,- 1,129,129,- 1,128,128,- 1,- 1,129,- 1,- 1,128,136,- 1,- 1,- 1,- 1,129,136,- 1,137,137,137,137,137,137,137,137,137,137,- 1,- 1,- 1,129,129,- 1,- 1,- 1,- 1,- 1,129,137,137,- 1,136,- 1,- 1,- 1,137,129,136,- 1,138,- 1,138,138,138,138,138,138,138,138,138,138,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,137,137,138,138,- 1,- 1,- 1,137,- 1,138,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,138,139,- 1,139,139,139,139,139,139,139,139,139,139,- 1,- 1,- 1,138,138,- 1,- 1,- 1,- 1,- 1,138,139,139,- 1,- 1,- 1,- 1,- 1,139,138,- 1,- 1,- 1,- 1,- 1,- 1,- 1,139,- 1,- 1,165,165,165,165,165,165,165,165,165,165,- 1,- 1,- 1,139,139,- 1,- 1,- 1,- 1,- 1,139,165,165,- 1,- 1,- 1,- 1,- 1,165,139,142,142,142,142,142,142,142,142,142,142,- 1,- 1,- 1,- 1,- 1,- 1,- 1,142,142,142,142,142,142,165,165,- 1,- 1,- 1,- 1,- 1,165,- 1,- 1,- 1,- 1,- 1,- 1,- 1,143,143,143,143,143,143,143,143,143,143,- 1,142,142,142,142,142,142,143,143,143,143,143,143,- 1,- 1,- 1,171,- 1,143,- 1,- 1,171,- 1,- 1,- 1,- 1,- 1,143,- 1,- 1,171,171,171,171,171,171,171,171,- 1,143,143,143,143,143,143,171,- 1,- 1,- 1,- 1,143,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,143,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,171,- 1,- 1,- 1,- 1,171,171,- 1,- 1,- 1,171,- 1,- 1,- 1,- 1,- 1,- 1,- 1,171,- 1,- 1,- 1,171,- 1,171,- 1,171,- 1,171,184,184,184,184,184,184,184,184,184,184,- 1,- 1,- 1,- 1,- 1,- 1,- 1,184,184,184,184,184,184,184,184,184,184,184,184,184,184,184,184,184,184,184,184,184,184,184,184,184,184,- 1,- 1,- 1,- 1,- 1,- 1,184,184,184,184,184,184,184,184,184,184,184,184,184,184,184,184,184,184,184,184,184,184,184,184,184,184,185,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,185,185,185,185,185,185,185,185,185,185,- 1,- 1,- 1,- 1,- 1,- 1,- 1,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,- 1,- 1,- 1,- 1,- 1,- 1,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,185,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1};
int Cyc_Lex_lex_engine(int start_state,struct Cyc_Lexing_lexbuf*lbuf){struct Cyc_Lexing_lexbuf*_T0;struct Cyc_Lexing_lexbuf*_T1;struct Cyc_Lexing_lexbuf*_T2;struct Cyc_Lexing_lexbuf*_T3;int _T4;intptr_t _T5;const int*_T6;int _T7;const char*_T8;const int*_T9;int _TA;int _TB;const int*_TC;int _TD;struct Cyc_Lexing_lexbuf*_TE;struct Cyc_Lexing_lexbuf*_TF;struct Cyc_Lexing_lexbuf*_T10;struct Cyc_Lexing_lexbuf*_T11;int _T12;struct Cyc_Lexing_lexbuf*_T13;int _T14;struct Cyc_Lexing_lexbuf*_T15;intptr_t _T16;int _T17;int _T18;struct Cyc_Lexing_lexbuf*_T19;struct _fat_ptr _T1A;struct Cyc_Lexing_lexbuf*_T1B;int _T1C;int _T1D;unsigned char*_T1E;char*_T1F;char _T20;int _T21;int _T22;const int*_T23;int _T24;const char*_T25;const int*_T26;int _T27;int _T28;const int*_T29;int _T2A;const int*_T2B;int _T2C;struct Cyc_Lexing_lexbuf*_T2D;struct Cyc_Lexing_lexbuf*_T2E;struct Cyc_Lexing_lexbuf*_T2F;int _T30;int _T31;struct Cyc_Lexing_Error_exn_struct*_T32;void*_T33;struct Cyc_Lexing_lexbuf*_T34;int _T35;struct Cyc_Lexing_lexbuf*_T36;
# 938
int state;int base;int backtrk;
int c;
state= start_state;
# 942
if(state < 0)goto _TLD4;_T0= lbuf;_T1= lbuf;_T2= lbuf;
# 944
_T1->lex_start_pos= _T2->lex_curr_pos;_T0->lex_last_pos= _T1->lex_start_pos;_T3= lbuf;
_T3->lex_last_action= - 1;goto _TLD5;
# 948
_TLD4: _T4= - state;state= _T4 - 1;_TLD5:
# 950
 _TLD6: _T5= (intptr_t)1;if(_T5)goto _TLD7;else{goto _TLD8;}
_TLD7: _T6= Cyc_Lex_lex_base;_T7= state;_T8= _check_known_subscript_notnull(_T6,209U,sizeof(int),_T7);_T9= (const int*)_T8;base= *_T9;
if(base >= 0)goto _TLD9;_TA= - base;_TB= _TA - 1;return _TB;_TLD9: _TC= Cyc_Lex_lex_backtrk;_TD= state;
# 954
backtrk= _TC[_TD];
if(backtrk < 0)goto _TLDB;_TE= lbuf;_TF= lbuf;
_TE->lex_last_pos= _TF->lex_curr_pos;_T10= lbuf;
_T10->lex_last_action= backtrk;goto _TLDC;_TLDB: _TLDC: _T11= lbuf;_T12= _T11->lex_curr_pos;_T13= lbuf;_T14= _T13->lex_buffer_len;
# 960
if(_T12 < _T14)goto _TLDD;_T15= lbuf;_T16= _T15->lex_eof_reached;
if(_T16)goto _TLDF;else{goto _TLE1;}
_TLE1: _T17= - state;_T18= _T17 - 1;return _T18;
# 964
_TLDF: c= 256;goto _TLDE;
# 967
_TLDD: _T19= lbuf;_T1A= _T19->lex_buffer;_T1B= lbuf;_T1C= _T1B->lex_curr_pos;_T1B->lex_curr_pos= _T1C + 1;_T1D= _T1C;_T1E= _check_fat_subscript(_T1A,sizeof(char),_T1D);_T1F= (char*)_T1E;_T20= *_T1F;c= (int)_T20;_T21= c;_T22= - 1;
if(_T21!=_T22)goto _TLE2;c= 256;goto _TLE3;
# 970
_TLE2: if(c >= 0)goto _TLE4;c= 256 + c;goto _TLE5;_TLE4: _TLE5: _TLE3: _TLDE: _T23= Cyc_Lex_lex_check;_T24= base + c;_T25= _check_known_subscript_notnull(_T23,3291U,sizeof(int),_T24);_T26= (const int*)_T25;_T27= *_T26;_T28= state;
# 973
if(_T27!=_T28)goto _TLE6;_T29= Cyc_Lex_lex_trans;_T2A= base + c;
state= _T29[_T2A];goto _TLE7;
# 976
_TLE6: _T2B= Cyc_Lex_lex_default;_T2C= state;state= _T2B[_T2C];_TLE7:
# 978
 if(state >= 0)goto _TLE8;_T2D= lbuf;_T2E= lbuf;
_T2D->lex_curr_pos= _T2E->lex_last_pos;_T2F= lbuf;_T30= _T2F->lex_last_action;_T31= - 1;
if(_T30!=_T31)goto _TLEA;{struct Cyc_Lexing_Error_exn_struct*_T37=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_T37->tag= Cyc_Lexing_Error;
({__typeof__(_tag_fat("empty token",sizeof(char),12U))_T38=_tag_fat("empty token",sizeof(char),12U);_T37->f1= _T38;});_T32= (struct Cyc_Lexing_Error_exn_struct*)_T37;}_T33= (void*)_T32;_rethrow(_T33);goto _TLEB;
# 983
_TLEA: _T34= lbuf;_T35= _T34->lex_last_action;return _T35;_TLEB: goto _TLE9;
# 988
_TLE8: if(c!=256)goto _TLEC;_T36= lbuf;_T36->lex_eof_reached= (intptr_t)0;goto _TLED;_TLEC: _TLED: _TLE9: goto _TLD6;_TLD8:;}
# 992
int Cyc_Lex_token_rec(struct Cyc_Lexing_lexbuf*lexbuf,int lexstate){int _T0;int _T1;short _T2;int _T3;short _T4;int _T5;int _T6;struct _fat_ptr*_T7;int _T8;struct _fat_ptr*_T9;int _TA;struct _fat_ptr _TB;int _TC;int _TD;int _TE;int _TF;int _T10;int _T11;int _T12;union Cyc_Absyn_Cnst _T13;struct Cyc_Lexing_lexbuf*_T14;union Cyc_Absyn_Cnst _T15;struct Cyc_Lexing_lexbuf*_T16;int _T17;char _T18;int _T19;struct Cyc_Lexing_lexbuf*_T1A;void(*_T1B)(void);void(*_T1C)(const struct _CycFn*self,void*);struct Cyc_Lexing_lexbuf*_T1D;void*_T1E;int _T1F;struct Cyc_Lexing_Error_exn_struct*_T20;void*_T21;
lexstate= Cyc_Lex_lex_engine(lexstate,lexbuf);_T0= lexstate;_T1= (int)_T0;switch(_T1){case 0:
# 940 "cyclone/library/compiler/lex.cyl"
 return 354;case 1: _T2= 
# 943 "cyclone/library/compiler/lex.cyl"
Cyc_Lex_process_id(lexbuf);_T3= (int)_T2;return _T3;case 2: _T4= 
# 946 "cyclone/library/compiler/lex.cyl"
Cyc_Lex_process_qual_id(lexbuf);_T5= (int)_T4;return _T5;case 3: _T6= 
# 949 "cyclone/library/compiler/lex.cyl"
Cyc_Lex_str_index_lbuf(lexbuf);_T7= Cyc_Lex_get_symbol(_T6);Cyc_Lex_token_string= *_T7;
return 402;case 4: _T8= 
# 952
Cyc_Lex_str_index_lbuf(lexbuf);_T9= Cyc_Lex_get_symbol(_T8);Cyc_Lex_token_string= *_T9;
return 406;case 5: _TA= 
# 957 "cyclone/library/compiler/lex.cyl"
Cyc_Lex_do_possible_qualifier(lexbuf);return _TA;case 6:
# 960 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_token_int= Cyc_Lex_intconst(lexbuf,2,0,16);
return 396;case 7:
# 963
 Cyc_Lex_token_int= Cyc_Lex_intconst(lexbuf,0,0,8);
return 396;case 8:
# 969 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_token_int= Cyc_Lex_intconst(lexbuf,0,0,10);
return 396;case 9:
# 972
 Cyc_Lex_token_int= Cyc_Lex_intconst(lexbuf,0,0,10);
return 396;case 10:
# 977 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_token_string= Cyc_Lexing_lexeme(lexbuf);
return 401;case 11:
# 980
 return 378;case 12:
# 981 "cyclone/library/compiler/lex.cyl"
 return 379;case 13:
# 982 "cyclone/library/compiler/lex.cyl"
 return 376;case 14:
# 983 "cyclone/library/compiler/lex.cyl"
 return 377;case 15:
# 984 "cyclone/library/compiler/lex.cyl"
 return 372;case 16:
# 985 "cyclone/library/compiler/lex.cyl"
 return 373;case 17:
# 986 "cyclone/library/compiler/lex.cyl"
 return 385;case 18:
# 987 "cyclone/library/compiler/lex.cyl"
 return 386;case 19:
# 988 "cyclone/library/compiler/lex.cyl"
 return 382;case 20:
# 989 "cyclone/library/compiler/lex.cyl"
 return 383;case 21:
# 990 "cyclone/library/compiler/lex.cyl"
 return 384;case 22:
# 991 "cyclone/library/compiler/lex.cyl"
 return 391;case 23:
# 992 "cyclone/library/compiler/lex.cyl"
 return 390;case 24:
# 993 "cyclone/library/compiler/lex.cyl"
 return 389;case 25:
# 994 "cyclone/library/compiler/lex.cyl"
 return 387;case 26:
# 995 "cyclone/library/compiler/lex.cyl"
 return 388;case 27:
# 996 "cyclone/library/compiler/lex.cyl"
 return 380;case 28:
# 997 "cyclone/library/compiler/lex.cyl"
 return 381;case 29:
# 998 "cyclone/library/compiler/lex.cyl"
 return 374;case 30:
# 1000
 return 375;case 31:
# 1001 "cyclone/library/compiler/lex.cyl"
 return 393;case 32:
# 1002 "cyclone/library/compiler/lex.cyl"
 return 371;case 33:
# 1003 "cyclone/library/compiler/lex.cyl"
 return 392;case 34:
# 1004 "cyclone/library/compiler/lex.cyl"
 return 394;case 35:
# 1005 "cyclone/library/compiler/lex.cyl"
 return 326;case 36: _TB= 
# 1008 "cyclone/library/compiler/lex.cyl"
Cyc_Lexing_lexeme(lexbuf);Cyc_Lex_process_directive(_TB);_TC= 
Cyc_Lex_token(lexbuf);return _TC;case 37: _TD= 
# 1010 "cyclone/library/compiler/lex.cyl"
Cyc_Lex_token(lexbuf);return _TD;case 38:
# 1011 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_inc_linenumber();_TE= Cyc_Lex_token(lexbuf);return _TE;case 39:
# 1012 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_comment_depth= 1;
Cyc_Lex_runaway_start= Cyc_Lexing_lexeme_start(lexbuf);
Cyc_Lex_comment(lexbuf);_TF= 
Cyc_Lex_token(lexbuf);return _TF;case 40:
# 1018 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_string_pos= 0;
Cyc_Lex_runaway_start= Cyc_Lexing_lexeme_start(lexbuf);
_TLEF: _T10= Cyc_Lex_strng(lexbuf);if(_T10)goto _TLF0;else{goto _TLF1;}
_TLF0: goto _TLEF;_TLF1:
 Cyc_Lex_token_string= Cyc_Lex_get_stored_string();
return 397;case 41:
# 1026 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_string_pos= 0;
Cyc_Lex_runaway_start= Cyc_Lexing_lexeme_start(lexbuf);
_TLF2: _T11= Cyc_Lex_wstrng(lexbuf);if(_T11)goto _TLF3;else{goto _TLF4;}
_TLF3: goto _TLF2;_TLF4:
 Cyc_Lex_token_string= Cyc_Lex_get_stored_string();
return 398;case 42:
# 1034 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_string_pos= 0;
Cyc_Lex_runaway_start= Cyc_Lexing_lexeme_start(lexbuf);
_TLF5: _T12= Cyc_Lex_scan_charconst(lexbuf);if(_T12)goto _TLF6;else{goto _TLF7;}
_TLF6: goto _TLF5;_TLF7:
 Cyc_Lex_token_string= Cyc_Lex_get_stored_string();
return 400;case 43:
# 1041
 Cyc_Lex_token_char= '\a';return 399;case 44:
# 1042 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_token_char= '\b';return 399;case 45:
# 1043 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_token_char= '\f';return 399;case 46:
# 1044 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_token_char= '\n';return 399;case 47:
# 1045 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_token_char= '\r';return 399;case 48:
# 1046 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_token_char= '\t';return 399;case 49:
# 1047 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_token_char= '\v';return 399;case 50:
# 1048 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_token_char= '\\';return 399;case 51:
# 1049 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_token_char= '\'';return 399;case 52:
# 1050 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_token_char= '"';return 399;case 53:
# 1051 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_token_char= '?';return 399;case 54: _T13= 
# 1054 "cyclone/library/compiler/lex.cyl"
Cyc_Lex_intconst(lexbuf,2,1,8);_T14= lexbuf;Cyc_Lex_token_char= Cyc_Lex_cnst2char(_T13,_T14);
return 399;case 55: _T15= 
# 1058 "cyclone/library/compiler/lex.cyl"
Cyc_Lex_intconst(lexbuf,3,1,16);_T16= lexbuf;Cyc_Lex_token_char= Cyc_Lex_cnst2char(_T15,_T16);
return 399;case 56:
# 1061
 Cyc_Lex_token_char= Cyc_Lexing_lexeme_char(lexbuf,1);
return 399;case 57: _T17= - 1;
# 1065
return _T17;case 58: _T18= 
# 1067
Cyc_Lexing_lexeme_char(lexbuf,0);_T19= (int)_T18;return _T19;default: _T1A= lexbuf;{const struct _CycFn*_T22=_T1A->refill_buff;_T1B= _T22->call;_T1C= (void(*)(const struct _CycFn*self,void*))_T1B;_T1D= lexbuf;_T1E= (void*)_T1D;_T1C(_T22,_T1E);}_T1F= 
# 1069
Cyc_Lex_token_rec(lexbuf,lexstate);return _T1F;}{struct Cyc_Lexing_Error_exn_struct*_T22=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_T22->tag= Cyc_Lexing_Error;
# 1071
({__typeof__(_tag_fat("some action didn't return!",sizeof(char),27U))_T23=_tag_fat("some action didn't return!",sizeof(char),27U);_T22->f1= _T23;});_T20= (struct Cyc_Lexing_Error_exn_struct*)_T22;}_T21= (void*)_T20;_rethrow(_T21);}
# 1073
int Cyc_Lex_token(struct Cyc_Lexing_lexbuf*lexbuf){int _T0;_T0= Cyc_Lex_token_rec(lexbuf,0);return _T0;}
int Cyc_Lex_scan_charconst_rec(struct Cyc_Lexing_lexbuf*lexbuf,int lexstate){int _T0;int _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;char _T4;struct _fat_ptr _T5;struct Cyc_Lexing_lexbuf*_T6;struct _fat_ptr _T7;struct Cyc_Lexing_lexbuf*_T8;struct _fat_ptr _T9;struct Cyc_Lexing_lexbuf*_TA;struct Cyc_Lexing_lexbuf*_TB;void(*_TC)(void);void(*_TD)(const struct _CycFn*self,void*);struct Cyc_Lexing_lexbuf*_TE;void*_TF;int _T10;struct Cyc_Lexing_Error_exn_struct*_T11;void*_T12;
lexstate= Cyc_Lex_lex_engine(lexstate,lexbuf);_T0= lexstate;_T1= (int)_T0;switch(_T1){case 0:
# 1070 "cyclone/library/compiler/lex.cyl"
 return 0;case 1:
# 1072
 Cyc_Lex_store_string_char('\a');return 1;case 2:
# 1073 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_store_string_char('\b');return 1;case 3:
# 1074 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_store_string_char('\f');return 1;case 4:
# 1075 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_store_string_char('\n');return 1;case 5:
# 1076 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_store_string_char('\r');return 1;case 6:
# 1077 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_store_string_char('\t');return 1;case 7:
# 1078 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_store_string_char('\v');return 1;case 8:
# 1079 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_store_string_char('\\');return 1;case 9:
# 1080 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_store_string_char('\'');return 1;case 10:
# 1081 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_store_string_char('"');return 1;case 11:
# 1082 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_store_string_char('?');return 1;case 12: _T2= 
# 1085 "cyclone/library/compiler/lex.cyl"
Cyc_Lexing_lexeme(lexbuf);Cyc_Lex_store_string(_T2);return 1;case 13: _T3= 
# 1088 "cyclone/library/compiler/lex.cyl"
Cyc_Lexing_lexeme(lexbuf);Cyc_Lex_store_string(_T3);return 1;case 14: _T4= 
# 1090
Cyc_Lexing_lexeme_char(lexbuf,0);Cyc_Lex_store_string_char(_T4);return 1;case 15:
# 1092
 Cyc_Lex_inc_linenumber();_T5= 
_tag_fat("wide character ends in newline",sizeof(char),31U);_T6= lexbuf;Cyc_Lex_runaway_err(_T5,_T6);
return 0;case 16: _T7= 
# 1095 "cyclone/library/compiler/lex.cyl"
_tag_fat("unterminated wide character",sizeof(char),28U);_T8= lexbuf;Cyc_Lex_runaway_err(_T7,_T8);
return 0;case 17: _T9= 
# 1097 "cyclone/library/compiler/lex.cyl"
_tag_fat("bad character following backslash in wide character",sizeof(char),52U);_TA= lexbuf;Cyc_Lex_err(_T9,_TA);
return 1;default: _TB= lexbuf;{const struct _CycFn*_T13=_TB->refill_buff;_TC= _T13->call;_TD= (void(*)(const struct _CycFn*self,void*))_TC;_TE= lexbuf;_TF= (void*)_TE;_TD(_T13,_TF);}_T10= 
# 1100
Cyc_Lex_scan_charconst_rec(lexbuf,lexstate);return _T10;}{struct Cyc_Lexing_Error_exn_struct*_T13=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_T13->tag= Cyc_Lexing_Error;
# 1102
({__typeof__(_tag_fat("some action didn't return!",sizeof(char),27U))_T14=_tag_fat("some action didn't return!",sizeof(char),27U);_T13->f1= _T14;});_T11= (struct Cyc_Lexing_Error_exn_struct*)_T13;}_T12= (void*)_T11;_rethrow(_T12);}
# 1104
int Cyc_Lex_scan_charconst(struct Cyc_Lexing_lexbuf*lexbuf){int _T0;_T0= Cyc_Lex_scan_charconst_rec(lexbuf,1);return _T0;}
int Cyc_Lex_strng_next_rec(struct Cyc_Lexing_lexbuf*lexbuf,int lexstate){int _T0;int _T1;int _T2;int _T3;struct Cyc_Lexing_lexbuf*_T4;struct Cyc_Lexing_lexbuf*_T5;void(*_T6)(void);void(*_T7)(const struct _CycFn*self,void*);struct Cyc_Lexing_lexbuf*_T8;void*_T9;int _TA;struct Cyc_Lexing_Error_exn_struct*_TB;void*_TC;
lexstate= Cyc_Lex_lex_engine(lexstate,lexbuf);_T0= lexstate;_T1= (int)_T0;switch(_T1){case 0:
# 1103 "cyclone/library/compiler/lex.cyl"
 return 1;case 1:
# 1104 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_inc_linenumber();_T2= Cyc_Lex_strng_next(lexbuf);return _T2;case 2: _T3= 
# 1105 "cyclone/library/compiler/lex.cyl"
Cyc_Lex_strng_next(lexbuf);return _T3;case 3: _T4= lexbuf;
# 1107
_T4->lex_curr_pos= _T4->lex_curr_pos + -1;return 0;default: _T5= lexbuf;{const struct _CycFn*_TD=_T5->refill_buff;_T6= _TD->call;_T7= (void(*)(const struct _CycFn*self,void*))_T6;_T8= lexbuf;_T9= (void*)_T8;_T7(_TD,_T9);}_TA= 
# 1109
Cyc_Lex_strng_next_rec(lexbuf,lexstate);return _TA;}{struct Cyc_Lexing_Error_exn_struct*_TD=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_TD->tag= Cyc_Lexing_Error;
# 1111
({__typeof__(_tag_fat("some action didn't return!",sizeof(char),27U))_TE=_tag_fat("some action didn't return!",sizeof(char),27U);_TD->f1= _TE;});_TB= (struct Cyc_Lexing_Error_exn_struct*)_TD;}_TC= (void*)_TB;_rethrow(_TC);}
# 1113
int Cyc_Lex_strng_next(struct Cyc_Lexing_lexbuf*lexbuf){int _T0;_T0= Cyc_Lex_strng_next_rec(lexbuf,2);return _T0;}
int Cyc_Lex_strng_rec(struct Cyc_Lexing_lexbuf*lexbuf,int lexstate){int _T0;int _T1;int _T2;intptr_t _T3;intptr_t _T4;union Cyc_Absyn_Cnst _T5;struct Cyc_Lexing_lexbuf*_T6;char _T7;union Cyc_Absyn_Cnst _T8;struct Cyc_Lexing_lexbuf*_T9;char _TA;struct _fat_ptr _TB;struct _fat_ptr _TC;struct Cyc_Lexing_lexbuf*_TD;struct _fat_ptr _TE;struct Cyc_Lexing_lexbuf*_TF;struct _fat_ptr _T10;struct Cyc_Lexing_lexbuf*_T11;struct Cyc_Lexing_lexbuf*_T12;void(*_T13)(void);void(*_T14)(const struct _CycFn*self,void*);struct Cyc_Lexing_lexbuf*_T15;void*_T16;int _T17;struct Cyc_Lexing_Error_exn_struct*_T18;void*_T19;
lexstate= Cyc_Lex_lex_engine(lexstate,lexbuf);_T0= lexstate;_T1= (int)_T0;switch(_T1){case 0: _T2= 
# 1111 "cyclone/library/compiler/lex.cyl"
Cyc_Lex_strng_next(lexbuf);return _T2;case 1:
# 1112 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_inc_linenumber();return 1;case 2:
# 1113 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_store_string_char('\a');return 1;case 3:
# 1114 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_store_string_char('\b');return 1;case 4:
# 1115 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_store_string_char('\f');return 1;case 5: _T3= Cyc_Lex_expand_specials;
# 1116 "cyclone/library/compiler/lex.cyl"
if(!_T3)goto _TLFB;
# 1118
Cyc_Lex_store_string_char('\\');
Cyc_Lex_store_string_char('n');goto _TLFC;
# 1122
_TLFB: Cyc_Lex_store_string_char('\n');_TLFC:
 return 1;case 6:
# 1124 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_store_string_char('\r');return 1;case 7: _T4= Cyc_Lex_expand_specials;
# 1125 "cyclone/library/compiler/lex.cyl"
if(!_T4)goto _TLFD;
# 1127
Cyc_Lex_store_string_char('\\');
Cyc_Lex_store_string_char('t');goto _TLFE;
# 1131
_TLFD: Cyc_Lex_store_string_char('\t');_TLFE:
 return 1;case 8:
# 1133 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_store_string_char('\v');return 1;case 9:
# 1134 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_store_string_char('\\');return 1;case 10:
# 1135 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_store_string_char('\'');return 1;case 11:
# 1136 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_store_string_char('"');return 1;case 12:
# 1137 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_store_string_char('?');return 1;case 13: _T5= 
# 1140 "cyclone/library/compiler/lex.cyl"
Cyc_Lex_intconst(lexbuf,1,0,8);_T6= lexbuf;_T7= Cyc_Lex_cnst2char(_T5,_T6);Cyc_Lex_store_string_char(_T7);
return 1;case 14: _T8= 
# 1144 "cyclone/library/compiler/lex.cyl"
Cyc_Lex_intconst(lexbuf,2,0,16);_T9= lexbuf;_TA= Cyc_Lex_cnst2char(_T8,_T9);Cyc_Lex_store_string_char(_TA);
return 1;case 15: _TB= 
# 1147
Cyc_Lexing_lexeme(lexbuf);Cyc_Lex_store_string(_TB);
return 1;case 16:
# 1149 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_inc_linenumber();_TC= 
_tag_fat("string ends in newline",sizeof(char),23U);_TD= lexbuf;Cyc_Lex_runaway_err(_TC,_TD);
return 0;case 17: _TE= 
# 1152 "cyclone/library/compiler/lex.cyl"
_tag_fat("unterminated string",sizeof(char),20U);_TF= lexbuf;Cyc_Lex_runaway_err(_TE,_TF);
return 0;case 18: _T10= 
# 1154 "cyclone/library/compiler/lex.cyl"
_tag_fat("bad character following backslash in string",sizeof(char),44U);_T11= lexbuf;Cyc_Lex_err(_T10,_T11);
return 1;default: _T12= lexbuf;{const struct _CycFn*_T1A=_T12->refill_buff;_T13= _T1A->call;_T14= (void(*)(const struct _CycFn*self,void*))_T13;_T15= lexbuf;_T16= (void*)_T15;_T14(_T1A,_T16);}_T17= 
# 1157
Cyc_Lex_strng_rec(lexbuf,lexstate);return _T17;}{struct Cyc_Lexing_Error_exn_struct*_T1A=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_T1A->tag= Cyc_Lexing_Error;
# 1159
({__typeof__(_tag_fat("some action didn't return!",sizeof(char),27U))_T1B=_tag_fat("some action didn't return!",sizeof(char),27U);_T1A->f1= _T1B;});_T18= (struct Cyc_Lexing_Error_exn_struct*)_T1A;}_T19= (void*)_T18;_rethrow(_T19);}
# 1161
int Cyc_Lex_strng(struct Cyc_Lexing_lexbuf*lexbuf){int _T0;_T0= Cyc_Lex_strng_rec(lexbuf,3);return _T0;}
int Cyc_Lex_wstrng_next_rec(struct Cyc_Lexing_lexbuf*lexbuf,int lexstate){int _T0;int _T1;struct _fat_ptr _T2;int _T3;int _T4;struct Cyc_Lexing_lexbuf*_T5;struct Cyc_Lexing_lexbuf*_T6;void(*_T7)(void);void(*_T8)(const struct _CycFn*self,void*);struct Cyc_Lexing_lexbuf*_T9;void*_TA;int _TB;struct Cyc_Lexing_Error_exn_struct*_TC;void*_TD;
lexstate= Cyc_Lex_lex_engine(lexstate,lexbuf);_T0= lexstate;_T1= (int)_T0;switch(_T1){case 0: _T2= 
# 1164 "cyclone/library/compiler/lex.cyl"
_tag_fat("\" L\"",sizeof(char),5U);Cyc_Lex_store_string(_T2);return 1;case 1:
# 1165 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_inc_linenumber();_T3= Cyc_Lex_wstrng_next(lexbuf);return _T3;case 2: _T4= 
# 1166 "cyclone/library/compiler/lex.cyl"
Cyc_Lex_wstrng_next(lexbuf);return _T4;case 3: _T5= lexbuf;
# 1168
_T5->lex_curr_pos= _T5->lex_curr_pos + -1;return 0;default: _T6= lexbuf;{const struct _CycFn*_TE=_T6->refill_buff;_T7= _TE->call;_T8= (void(*)(const struct _CycFn*self,void*))_T7;_T9= lexbuf;_TA= (void*)_T9;_T8(_TE,_TA);}_TB= 
# 1170
Cyc_Lex_wstrng_next_rec(lexbuf,lexstate);return _TB;}{struct Cyc_Lexing_Error_exn_struct*_TE=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_TE->tag= Cyc_Lexing_Error;
# 1172
({__typeof__(_tag_fat("some action didn't return!",sizeof(char),27U))_TF=_tag_fat("some action didn't return!",sizeof(char),27U);_TE->f1= _TF;});_TC= (struct Cyc_Lexing_Error_exn_struct*)_TE;}_TD= (void*)_TC;_rethrow(_TD);}
# 1174
int Cyc_Lex_wstrng_next(struct Cyc_Lexing_lexbuf*lexbuf){int _T0;_T0= Cyc_Lex_wstrng_next_rec(lexbuf,4);return _T0;}
int Cyc_Lex_wstrng_rec(struct Cyc_Lexing_lexbuf*lexbuf,int lexstate){int _T0;int _T1;int _T2;char _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct Cyc_Lexing_lexbuf*_T6;struct _fat_ptr _T7;struct Cyc_Lexing_lexbuf*_T8;struct _fat_ptr _T9;struct Cyc_Lexing_lexbuf*_TA;struct Cyc_Lexing_lexbuf*_TB;void(*_TC)(void);void(*_TD)(const struct _CycFn*self,void*);struct Cyc_Lexing_lexbuf*_TE;void*_TF;int _T10;struct Cyc_Lexing_Error_exn_struct*_T11;void*_T12;
lexstate= Cyc_Lex_lex_engine(lexstate,lexbuf);_T0= lexstate;_T1= (int)_T0;switch(_T1){case 0: _T2= 
# 1171 "cyclone/library/compiler/lex.cyl"
Cyc_Lex_wstrng_next(lexbuf);return _T2;case 1:
# 1173
 Cyc_Lex_store_string_char('\\');_T3= 
Cyc_Lexing_lexeme_char(lexbuf,1);Cyc_Lex_store_string_char(_T3);
return 1;case 2: _T4= 
# 1179 "cyclone/library/compiler/lex.cyl"
Cyc_Lexing_lexeme(lexbuf);Cyc_Lex_store_string(_T4);
return 1;case 3:
# 1181 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_inc_linenumber();_T5= 
_tag_fat("string ends in newline",sizeof(char),23U);_T6= lexbuf;Cyc_Lex_runaway_err(_T5,_T6);
return 0;case 4: _T7= 
# 1184 "cyclone/library/compiler/lex.cyl"
_tag_fat("unterminated string",sizeof(char),20U);_T8= lexbuf;Cyc_Lex_runaway_err(_T7,_T8);
return 0;case 5: _T9= 
# 1186 "cyclone/library/compiler/lex.cyl"
_tag_fat("bad character following backslash in string",sizeof(char),44U);_TA= lexbuf;Cyc_Lex_err(_T9,_TA);
return 1;default: _TB= lexbuf;{const struct _CycFn*_T13=_TB->refill_buff;_TC= _T13->call;_TD= (void(*)(const struct _CycFn*self,void*))_TC;_TE= lexbuf;_TF= (void*)_TE;_TD(_T13,_TF);}_T10= 
# 1189
Cyc_Lex_wstrng_rec(lexbuf,lexstate);return _T10;}{struct Cyc_Lexing_Error_exn_struct*_T13=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_T13->tag= Cyc_Lexing_Error;
# 1191
({__typeof__(_tag_fat("some action didn't return!",sizeof(char),27U))_T14=_tag_fat("some action didn't return!",sizeof(char),27U);_T13->f1= _T14;});_T11= (struct Cyc_Lexing_Error_exn_struct*)_T13;}_T12= (void*)_T11;_rethrow(_T12);}
# 1193
int Cyc_Lex_wstrng(struct Cyc_Lexing_lexbuf*lexbuf){int _T0;_T0= Cyc_Lex_wstrng_rec(lexbuf,5);return _T0;}
int Cyc_Lex_comment_rec(struct Cyc_Lexing_lexbuf*lexbuf,int lexstate){int _T0;int _T1;int _T2;int _T3;int _T4;struct _fat_ptr _T5;struct Cyc_Lexing_lexbuf*_T6;int _T7;int _T8;int _T9;int _TA;struct Cyc_Lexing_lexbuf*_TB;void(*_TC)(void);void(*_TD)(const struct _CycFn*self,void*);struct Cyc_Lexing_lexbuf*_TE;void*_TF;int _T10;struct Cyc_Lexing_Error_exn_struct*_T11;void*_T12;
lexstate= Cyc_Lex_lex_engine(lexstate,lexbuf);_T0= lexstate;_T1= (int)_T0;switch(_T1){case 0:
# 1190 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_comment_depth= Cyc_Lex_comment_depth + 1;_T2= Cyc_Lex_comment(lexbuf);return _T2;case 1:
# 1191 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_comment_depth= Cyc_Lex_comment_depth + -1;_T3= Cyc_Lex_comment_depth;if(_T3 <= 0)goto _TL102;_T4= 
Cyc_Lex_comment(lexbuf);return _T4;_TL102:
 return 0;case 2: _T5= 
# 1194 "cyclone/library/compiler/lex.cyl"
_tag_fat("unterminated comment",sizeof(char),21U);_T6= lexbuf;Cyc_Lex_runaway_err(_T5,_T6);
return 0;case 3: _T7= 
# 1196 "cyclone/library/compiler/lex.cyl"
Cyc_Lex_comment(lexbuf);return _T7;case 4: _T8= 
# 1197 "cyclone/library/compiler/lex.cyl"
Cyc_Lex_comment(lexbuf);return _T8;case 5:
# 1198 "cyclone/library/compiler/lex.cyl"
 Cyc_Lex_inc_linenumber();_T9= Cyc_Lex_comment(lexbuf);return _T9;case 6: _TA= 
# 1200
Cyc_Lex_comment(lexbuf);return _TA;default: _TB= lexbuf;{const struct _CycFn*_T13=_TB->refill_buff;_TC= _T13->call;_TD= (void(*)(const struct _CycFn*self,void*))_TC;_TE= lexbuf;_TF= (void*)_TE;_TD(_T13,_TF);}_T10= 
# 1202
Cyc_Lex_comment_rec(lexbuf,lexstate);return _T10;}{struct Cyc_Lexing_Error_exn_struct*_T13=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_T13->tag= Cyc_Lexing_Error;
# 1204
({__typeof__(_tag_fat("some action didn't return!",sizeof(char),27U))_T14=_tag_fat("some action didn't return!",sizeof(char),27U);_T13->f1= _T14;});_T11= (struct Cyc_Lexing_Error_exn_struct*)_T13;}_T12= (void*)_T11;_rethrow(_T12);}
# 1206
int Cyc_Lex_comment(struct Cyc_Lexing_lexbuf*lexbuf){int _T0;_T0= Cyc_Lex_comment_rec(lexbuf,6);return _T0;}
# 1208 "cyclone/library/compiler/lex.cyl"
void Cyc_Lex_pos_init (void){
Cyc_Lex_linenumber= 1;
Cyc_Lex_pos_info= 0;}
# 1213
static struct Cyc_Xarray_Xarray*Cyc_Lex_empty_xarray(struct _RegionHandle*id_rgn,intptr_t dummy){struct _RegionHandle*_T0;struct _fat_ptr*_T1;struct _fat_ptr _T2;void*_T3;struct Cyc_Xarray_Xarray*_T4;struct _fat_ptr*_T5;struct _fat_ptr*_T6;void*_T7;struct Cyc_Xarray_Xarray*_T8;_T0= id_rgn;{struct _fat_ptr*_T9=_cycalloc(sizeof(struct _fat_ptr));_T2= 
_tag_fat("",sizeof(char),1U);*_T9= _T2;_T1= (struct _fat_ptr*)_T9;}_T3= (void*)_T1;{struct Cyc_Xarray_Xarray*symbols=Cyc_Xarray_rcreate(_T0,101,_T3);_T4= symbols;_T5= & Cyc_Lex_bogus_string;_T6= (struct _fat_ptr*)_T5;_T7= (void*)_T6;
# 1216
Cyc_Xarray_add(_T4,_T7);_T8= symbols;
return _T8;}}static struct Cyc_Xarray_Xarray*Cyc_Lex_empty_xarray(struct _RegionHandle*,intptr_t);static void*Cyc_Lex_empty_xarray__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Lex_empty_xarray((struct _RegionHandle*)a0,(intptr_t)((long)a1));}static const struct _CycFn Cyc_Lex_empty_xarray__fn={(void(*)(void))Cyc_Lex_empty_xarray__entry,(void(*)(void))Cyc_Lex_empty_xarray};
# 1220
void Cyc_Lex_lex_init(intptr_t include_cyclone_keywords){struct Cyc_List_List*_T0;struct Cyc_List_List*_T1;void*_T2;struct Cyc_Lex_DynTrieSymbols*_T3;struct Cyc_Lex_DynTrieSymbols*_T4;void*_T5;struct Cyc_Lex_DynTrie*_T6;struct Cyc_Lex_DynTrie*_T7;void*_T8;struct Cyc_Core_DynamicRegion*_T9;intptr_t _TA;long _TB;void*_TC;const struct _CycFn*_TD;void*_TE;struct Cyc_Core_DynamicRegion*_TF;intptr_t _T10;long _T11;void*_T12;const struct _CycFn*_T13;void*_T14;struct Cyc_Lex_DynTrieSymbols*_T15;unsigned _T16;struct Cyc_Core_DynamicRegion*_T17;intptr_t _T18;long _T19;void*_T1A;const struct _CycFn*_T1B;void*_T1C;struct Cyc_Lex_DynTrie*_T1D;unsigned _T1E;struct _fat_ptr _T1F;int _T20;struct Cyc_Lex_KeyWordInfo*_T21;unsigned _T22;unsigned _T23;unsigned _T24;intptr_t _T25;struct _tuple30*_T26;unsigned _T27;int _T28;struct _tuple30 _T29;intptr_t _T2A;struct _tuple30*_T2B;unsigned _T2C;int _T2D;struct _tuple30 _T2E;struct _fat_ptr _T2F;unsigned long _T30;int _T31;struct _fat_ptr _T32;unsigned _T33;int _T34;unsigned char*_T35;struct Cyc_Lex_KeyWordInfo*_T36;struct Cyc_Lex_KeyWordInfo _T37;struct _tuple30*_T38;unsigned _T39;int _T3A;struct _tuple30 _T3B;short _T3C;struct _tuple30*_T3D;unsigned _T3E;int _T3F;struct _tuple30 _T40;
# 1222
Cyc_Lex_in_extern_c= (intptr_t)0;{
struct Cyc_List_List*x=0;{
struct Cyc_List_List*_T41=Cyc_Lex_prev_extern_c;struct Cyc_List_List*_T42=x;Cyc_Lex_prev_extern_c= _T42;x= _T41;}
_TL104: if(x!=0)goto _TL105;else{goto _TL106;}
_TL105: _T0= x;{struct Cyc_List_List*t=_T0->tl;_T1= x;_T2= (void*)_T1;
Cyc_Core_ufree(_T2);
x= t;}goto _TL104;_TL106:
# 1231
 if(Cyc_Lex_ids_trie==0)goto _TL107;{
struct Cyc_Lex_DynTrieSymbols*idt=0;{
struct Cyc_Lex_DynTrieSymbols*_T41=idt;struct Cyc_Lex_DynTrieSymbols*_T42=Cyc_Lex_ids_trie;idt= _T42;Cyc_Lex_ids_trie= _T41;}_T3= idt;{
struct Cyc_Lex_DynTrieSymbols _T41=*_T3;struct Cyc_Core_DynamicRegion*_T42;_T42= _T41.dyn;{struct Cyc_Core_DynamicRegion*dyn=_T42;
Cyc_Core_free_ukey(dyn);_T4= idt;_T5= (void*)_T4;
Cyc_Core_ufree(_T5);}}}goto _TL108;_TL107: _TL108:
# 1238
 if(Cyc_Lex_typedefs_trie==0)goto _TL109;{
struct Cyc_Lex_DynTrie*tdefs=0;{
struct Cyc_Lex_DynTrie*_T41=tdefs;struct Cyc_Lex_DynTrie*_T42=Cyc_Lex_typedefs_trie;tdefs= _T42;Cyc_Lex_typedefs_trie= _T41;}_T6= tdefs;{
struct Cyc_Lex_DynTrie _T41=*_T6;struct Cyc_Core_DynamicRegion*_T42;_T42= _T41.dyn;{struct Cyc_Core_DynamicRegion*dyn=_T42;
Cyc_Core_free_ukey(dyn);_T7= tdefs;_T8= (void*)_T7;
Cyc_Core_ufree(_T8);}}}goto _TL10A;_TL109: _TL10A: {
# 1246
struct Cyc_Core_NewDynamicRegion _T41=Cyc_Core__new_ukey(0U,"internal-error","internal-error",0);struct Cyc_Core_DynamicRegion*_T42;_T42= _T41.key;{struct Cyc_Core_DynamicRegion*id_dyn=_T42;_T9= id_dyn;_TA= (intptr_t)0;_TB= (long)_TA;_TC= (void*)_TB;_TD= & Cyc_Lex_empty_trie__fn;_TE= Cyc_Core_open_region(_T9,_TC,_TD);{
struct Cyc_Lex_Trie*ts=(struct Cyc_Lex_Trie*)_TE;_TF= id_dyn;_T10= (intptr_t)0;_T11= (long)_T10;_T12= (void*)_T11;_T13= & Cyc_Lex_empty_xarray__fn;_T14= Cyc_Core_open_region(_TF,_T12,_T13);{
struct Cyc_Xarray_Xarray*xa=(struct Cyc_Xarray_Xarray*)_T14;_T16= Cyc_Core_unique_qual;{struct Cyc_Lex_DynTrieSymbols*_T43=_aqual_malloc(_T16,sizeof(struct Cyc_Lex_DynTrieSymbols));
_T43->dyn= id_dyn;_T43->t= ts;_T43->symbols= xa;_T15= (struct Cyc_Lex_DynTrieSymbols*)_T43;}Cyc_Lex_ids_trie= _T15;{
# 1251
struct Cyc_Core_NewDynamicRegion _T43=Cyc_Core__new_ukey(0U,"internal-error","internal-error",0);struct Cyc_Core_DynamicRegion*_T44;_T44= _T43.key;{struct Cyc_Core_DynamicRegion*typedefs_dyn=_T44;_T17= typedefs_dyn;_T18= (intptr_t)0;_T19= (long)_T18;_T1A= (void*)_T19;_T1B= & Cyc_Lex_empty_trie__fn;_T1C= Cyc_Core_open_region(_T17,_T1A,_T1B);{
struct Cyc_Lex_Trie*t=(struct Cyc_Lex_Trie*)_T1C;_T1E= Cyc_Core_unique_qual;{struct Cyc_Lex_DynTrie*_T45=_aqual_malloc(_T1E,sizeof(struct Cyc_Lex_DynTrie));
_T45->dyn= typedefs_dyn;_T45->t= t;_T1D= (struct Cyc_Lex_DynTrie*)_T45;}Cyc_Lex_typedefs_trie= _T1D;
Cyc_Lex_num_kws= Cyc_Lex_num_keywords(include_cyclone_keywords);_T20= Cyc_Lex_num_kws;{unsigned _T45=(unsigned)_T20;_T22= _check_times(_T45,sizeof(struct Cyc_Lex_KeyWordInfo));{struct Cyc_Lex_KeyWordInfo*_T46=_cycalloc(_T22);{unsigned _T47=_T45;unsigned i;i= 0;_TL10E: if(i < _T47)goto _TL10C;else{goto _TL10D;}_TL10C: _T23= i;
# 1256
_T46[_T23].token_index= 0;_T24= i;_T46[_T24].is_c_keyword= (intptr_t)0;i= i + 1;goto _TL10E;_TL10D:;}_T21= (struct Cyc_Lex_KeyWordInfo*)_T46;}_T1F= 
# 1255
_tag_fat(_T21,sizeof(struct Cyc_Lex_KeyWordInfo),_T45);}Cyc_Lex_kw_nums= _T1F;{
# 1258
unsigned i=0U;
unsigned rwsze=110U;{
unsigned j=0U;_TL112: if(j < rwsze)goto _TL110;else{goto _TL111;}
_TL110: _T25= include_cyclone_keywords;if(_T25)goto _TL115;else{goto _TL116;}_TL116: _T26= Cyc_Lex_rw_array;_T27= j;_T28= (int)_T27;_T29= _T26[_T28];_T2A= _T29.f2;if(_T2A)goto _TL115;else{goto _TL113;}
_TL115: _T2B= Cyc_Lex_rw_array;_T2C= j;_T2D= (int)_T2C;_T2E= _T2B[_T2D];{struct _fat_ptr str=_T2E.f0;_T2F= str;_T30= 
Cyc_strlen(str);_T31= (int)_T30;Cyc_Lex_str_index(_T2F,0,_T31);_T32= Cyc_Lex_kw_nums;_T33= i;_T34= (int)_T33;_T35= _check_fat_subscript(_T32,sizeof(struct Cyc_Lex_KeyWordInfo),_T34);_T36= (struct Cyc_Lex_KeyWordInfo*)_T35;{struct Cyc_Lex_KeyWordInfo _T45;_T38= Cyc_Lex_rw_array;_T39= j;_T3A= (int)_T39;_T3B= _T38[_T3A];_T3C= _T3B.f1;
_T45.token_index= (int)_T3C;_T3D= Cyc_Lex_rw_array;_T3E= j;_T3F= (int)_T3E;_T40= _T3D[_T3F];_T45.is_c_keyword= _T40.f2;_T37= _T45;}*_T36= _T37;
i= i + 1;}goto _TL114;_TL113: _TL114:
# 1260
 j= j + 1;goto _TL112;_TL111:;}
# 1267
Cyc_Lex_typedef_init();
Cyc_Lex_comment_depth= 0;}}}}}}}}}}
