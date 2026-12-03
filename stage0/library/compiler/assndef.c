#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};
# 134 "./cyclone/library/std/core.h"
int Cyc_Core_ptrcmp(void*,void*);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 57 "./cyclone/library/std/list.h"
extern struct Cyc_List_List*Cyc_List_list(struct _fat_ptr);
# 64
extern int Cyc_List_length(struct Cyc_List_List*);
# 79
extern struct Cyc_List_List*Cyc_List_map(const struct _CycFn*,struct Cyc_List_List*);
# 86
extern struct Cyc_List_List*Cyc_List_map_c(const struct _CycFn*,void*,struct Cyc_List_List*);
# 146
extern void*Cyc_List_fold_left(const struct _CycFn*,void*,struct Cyc_List_List*);
# 162
extern struct Cyc_List_List*Cyc_List_revappend(struct Cyc_List_List*,struct Cyc_List_List*);
# 179
extern struct Cyc_List_List*Cyc_List_imp_rev(struct Cyc_List_List*);
# 232
extern struct Cyc_List_List*Cyc_List_imp_merge(const struct _CycFn*,struct Cyc_List_List*,struct Cyc_List_List*);
# 239
extern void*Cyc_List_nth(struct Cyc_List_List*,int);
# 267
extern struct Cyc_List_List*Cyc_List_zip(struct Cyc_List_List*,struct Cyc_List_List*);struct Cyc_AssnDef_ExistAssnFn;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple0{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};
# 148 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{intptr_t print_const: 1;intptr_t q_volatile: 1;intptr_t q_restrict: 1;intptr_t real_const: 1;uintptr_t loc;};
# 170
enum Cyc_Absyn_Size_of{Cyc_Absyn_Char_sz =0U,Cyc_Absyn_Short_sz =1U,Cyc_Absyn_Int_sz =2U,Cyc_Absyn_Long_sz =3U,Cyc_Absyn_LongLong_sz =4U,Cyc_Absyn_Int128_sz =5U,Cyc_Absyn_IntPtr_sz =6U};
# 181
enum Cyc_Absyn_Sign{Cyc_Absyn_Signed =0U,Cyc_Absyn_Unsigned =1U,Cyc_Absyn_None =2U};
# 187
enum Cyc_Absyn_AggrKind{Cyc_Absyn_StructA =0U,Cyc_Absyn_UnionA =1U};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;intptr_t inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;intptr_t c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct _tuple2{enum Cyc_Absyn_AggrKind f0;struct _tuple0*f1;struct Cyc_Core_Opt*f2;};struct _union_AggrInfo_UnknownAggr{int tag;struct _tuple2 val;};struct _union_AggrInfo_KnownAggr{int tag;struct Cyc_Absyn_Aggrdecl**val;};union Cyc_Absyn_AggrInfo{struct _union_AggrInfo_UnknownAggr UnknownAggr;struct _union_AggrInfo_KnownAggr KnownAggr;};struct Cyc_Absyn_ArrayInfo{void*elt_type;struct Cyc_Absyn_Tqual tq;struct Cyc_Absyn_Exp*num_elts;void*zero_term;uintptr_t zt_loc;};struct Cyc_Absyn_VoidCon_Absyn_TyCon_struct{int tag;};struct Cyc_Absyn_IntCon_Absyn_TyCon_struct{int tag;enum Cyc_Absyn_Sign f1;enum Cyc_Absyn_Size_of f2;};struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_AggrInfo f1;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_ArrayType_Absyn_Type_struct{int tag;struct Cyc_Absyn_ArrayInfo f1;};struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct{int tag;enum Cyc_Absyn_AggrKind f1;intptr_t f2;struct Cyc_List_List*f3;};struct _union_Cnst_Null_c{int tag;int val;};struct _tuple3{enum Cyc_Absyn_Sign f0;char f1;};struct _union_Cnst_Char_c{int tag;struct _tuple3 val;};struct _union_Cnst_Wchar_c{int tag;struct _fat_ptr val;};struct _tuple4{enum Cyc_Absyn_Sign f0;short f1;};struct _union_Cnst_Short_c{int tag;struct _tuple4 val;};struct _tuple5{enum Cyc_Absyn_Sign f0;int f1;};struct _union_Cnst_Int_c{int tag;struct _tuple5 val;};struct _tuple6{enum Cyc_Absyn_Sign f0;long long f1;};struct _union_Cnst_Long_c{int tag;struct _tuple6 val;};struct _union_Cnst_LongLong_c{int tag;struct _tuple6 val;};struct _union_Cnst_Int128_c{int tag;struct _tuple6 val;};struct _tuple7{struct _fat_ptr f0;int f1;};struct _union_Cnst_Float_c{int tag;struct _tuple7 val;};struct _union_Cnst_String_c{int tag;struct _fat_ptr val;};struct _union_Cnst_Wstring_c{int tag;struct _fat_ptr val;};union Cyc_Absyn_Cnst{struct _union_Cnst_Null_c Null_c;struct _union_Cnst_Char_c Char_c;struct _union_Cnst_Wchar_c Wchar_c;struct _union_Cnst_Short_c Short_c;struct _union_Cnst_Int_c Int_c;struct _union_Cnst_Long_c Long_c;struct _union_Cnst_LongLong_c LongLong_c;struct _union_Cnst_Int128_c Int128_c;struct _union_Cnst_Float_c Float_c;struct _union_Cnst_String_c String_c;struct _union_Cnst_Wstring_c Wstring_c;};
# 602 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Primop{Cyc_Absyn_Plus =0U,Cyc_Absyn_Times =1U,Cyc_Absyn_Minus =2U,Cyc_Absyn_Div =3U,Cyc_Absyn_Mod =4U,Cyc_Absyn_Eq =5U,Cyc_Absyn_Neq =6U,Cyc_Absyn_Gt =7U,Cyc_Absyn_Lt =8U,Cyc_Absyn_Gte =9U,Cyc_Absyn_Lte =10U,Cyc_Absyn_Not =11U,Cyc_Absyn_Bitnot =12U,Cyc_Absyn_Bitand =13U,Cyc_Absyn_Bitor =14U,Cyc_Absyn_Bitxor =15U,Cyc_Absyn_Bitlshift =16U,Cyc_Absyn_Bitlrshift =17U,Cyc_Absyn_Numelts =18U,Cyc_Absyn_Tagof =19U,Cyc_Absyn_UDiv =20U,Cyc_Absyn_UMod =21U,Cyc_Absyn_UGt =22U,Cyc_Absyn_ULt =23U,Cyc_Absyn_UGte =24U,Cyc_Absyn_ULte =25U};struct Cyc_Absyn_PrimopOpt{enum Cyc_Absyn_Primop v;};
# 637
enum Cyc_Absyn_Incrementor{Cyc_Absyn_PreInc =0U,Cyc_Absyn_PostInc =1U,Cyc_Absyn_PreDec =2U,Cyc_Absyn_PostDec =3U};struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct{int tag;union Cyc_Absyn_Cnst f1;};struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_PrimopOpt*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;enum Cyc_Absyn_Incrementor f2;};struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;intptr_t f4;};struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_Exp{void*topt;void*r;uintptr_t loc;void*annot;};struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;void*f3;};struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Decl*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_List_List*f2;void*f3;};struct Cyc_Absyn_Stmt{void*r;uintptr_t loc;void*annot;};struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Pat*f2;};struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;};struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Pat*f2;};struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;};struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Pat*f1;};struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct{int tag;void*f1;intptr_t f2;struct Cyc_List_List*f3;struct Cyc_List_List*f4;intptr_t f5;};struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;struct Cyc_Absyn_Datatypefield*f2;struct Cyc_List_List*f3;intptr_t f4;};struct Cyc_Absyn_Pat{void*r;void*topt;uintptr_t loc;};struct Cyc_Absyn_Switch_clause{struct Cyc_Absyn_Pat*pattern;struct Cyc_Core_Opt*pat_vars;struct Cyc_Absyn_Exp*where_clause;struct Cyc_Absyn_Stmt*body;uintptr_t loc;};struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct{int tag;struct _tuple0*f1;};struct Cyc_Absyn_Global_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Funname_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Param_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Local_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Pat_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;uintptr_t varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;intptr_t escapes;intptr_t is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;intptr_t is_inline;struct _tuple0*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;intptr_t escapes;};struct Cyc_Absyn_Aggrfield{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*width;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*requires_clause;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;intptr_t tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;intptr_t expected_mem_kind;};struct Cyc_Absyn_Datatypefield{struct _tuple0*name;struct Cyc_List_List*typs;uintptr_t loc;enum Cyc_Absyn_Scope sc;};struct Cyc_Absyn_Datatypedecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*fields;intptr_t is_extensible;};struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Pat*f1;struct Cyc_Core_Opt*f2;struct Cyc_Absyn_Exp*f3;void*f4;};struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Decl{void*r;uintptr_t loc;};
# 1066
struct Cyc_Absyn_Tqual Cyc_Absyn_empty_tqual(uintptr_t);
# 1072
void*Cyc_Absyn_compress(void*);
# 1090
extern void*Cyc_Absyn_uint_type;
# 1092
extern void*Cyc_Absyn_sint_type;
# 1099
extern void*Cyc_Absyn_heap_rgn_type;
# 1101
extern void*Cyc_Absyn_al_qual_type;
# 1105
extern void*Cyc_Absyn_false_type;
# 1123
void*Cyc_Absyn_exn_type (void);
# 1151
void*Cyc_Absyn_at_type(void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*);
# 1362
void Cyc_Absyn_visit_stmt(const struct _CycFn*,const struct _CycFn*,void*,struct Cyc_Absyn_Stmt*);
void Cyc_Absyn_visit_exp(const struct _CycFn*,const struct _CycFn*,void*,struct Cyc_Absyn_Exp*);struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Int_pa_PrintArg_struct{int tag;unsigned long f1;};
# 75 "./cyclone/library/std/cycboot.h"
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 174
extern struct _fat_ptr Cyc_rprintf(struct _RegionHandle*,struct _fat_ptr,struct _fat_ptr);
# 66 "./cyclone/library/std/string.h"
extern struct _fat_ptr Cyc_strconcat_l(struct Cyc_List_List*);
# 107
extern struct _fat_ptr Cyc_strdup(struct _fat_ptr);
extern struct _fat_ptr Cyc_rstrdup(struct _RegionHandle*,struct _fat_ptr);struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};
# 62 "./cyclone/library/std/dict.h"
extern struct Cyc_Dict_Dict Cyc_Dict_empty(const struct _CycFn*);
# 77
extern intptr_t Cyc_Dict_is_empty(struct Cyc_Dict_Dict);
# 87
extern struct Cyc_Dict_Dict Cyc_Dict_insert(struct Cyc_Dict_Dict,void*,void*);
# 120
extern void**Cyc_Dict_lookup_opt(struct Cyc_Dict_Dict,void*);
# 129
extern void*Cyc_Dict_fold(const struct _CycFn*,struct Cyc_Dict_Dict,void*);
# 133
extern void*Cyc_Dict_fold_c(const struct _CycFn*,void*,struct Cyc_Dict_Dict,void*);
# 181
extern struct Cyc_Dict_Dict Cyc_Dict_map_c(const struct _CycFn*,void*,struct Cyc_Dict_Dict);
# 246
extern struct Cyc_Dict_Dict Cyc_Dict_difference(struct Cyc_Dict_Dict,struct Cyc_Dict_Dict);struct Cyc_Hashtable_Table;
# 42 "./cyclone/library/std/hashtable.h"
extern struct Cyc_Hashtable_Table*Cyc_Hashtable_create(int,const struct _CycFn*,const struct _CycFn*);
# 50
extern struct Cyc_Hashtable_Table*Cyc_Hashtable_rcreate(struct _RegionHandle*,int,const struct _CycFn*,const struct _CycFn*);
# 53
extern void Cyc_Hashtable_insert(struct Cyc_Hashtable_Table*,void*,void*);
# 55
extern void*Cyc_Hashtable_lookup(struct Cyc_Hashtable_Table*,void*);
# 59
extern void**Cyc_Hashtable_lookup_opt(struct Cyc_Hashtable_Table*,void*);
# 62
extern void**Cyc_Hashtable_lookup_other_opt(struct Cyc_Hashtable_Table*,void*,const struct _CycFn*,const struct _CycFn*);
# 84
extern int Cyc_Hashtable_hash_string(struct _fat_ptr);
# 94
extern void Cyc_Hashtable_iter_c(const struct _CycFn*,struct Cyc_Hashtable_Table*,void*);struct Cyc_Set_Set;
# 50 "./cyclone/library/std/set.h"
extern struct Cyc_Set_Set*Cyc_Set_empty(const struct _CycFn*);
# 56
extern struct Cyc_Set_Set*Cyc_Set_singleton(const struct _CycFn*,void*);
# 59
extern struct Cyc_Set_Set*Cyc_Set_from_list(const struct _CycFn*,struct Cyc_List_List*);
# 64
extern struct Cyc_Set_Set*Cyc_Set_insert(struct Cyc_Set_Set*,void*);
# 76
extern struct Cyc_Set_Set*Cyc_Set_union_two(struct Cyc_Set_Set*,struct Cyc_Set_Set*);
# 80
extern struct Cyc_Set_Set*Cyc_Set_intersect(struct Cyc_Set_Set*,struct Cyc_Set_Set*);
# 83
extern struct Cyc_Set_Set*Cyc_Set_diff(struct Cyc_Set_Set*,struct Cyc_Set_Set*);
# 86
extern struct Cyc_Set_Set*Cyc_Set_delete(struct Cyc_Set_Set*,void*);
# 98
extern intptr_t Cyc_Set_is_empty(struct Cyc_Set_Set*);
# 101
extern intptr_t Cyc_Set_member(struct Cyc_Set_Set*,void*);
# 115
extern void*Cyc_Set_fold(const struct _CycFn*,struct Cyc_Set_Set*,void*);struct Cyc_AssnDef_Uint_AssnDef_Term_struct{int tag;unsigned f1;void*f2;};struct Cyc_AssnDef_Const_AssnDef_Term_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct{int tag;struct Cyc_Absyn_Vardecl*f1;int f2;void*f3;};struct Cyc_AssnDef_Unop_AssnDef_Term_struct{int tag;enum Cyc_Absyn_Primop f1;void*f2;void*f3;};struct Cyc_AssnDef_Binop_AssnDef_Term_struct{int tag;enum Cyc_Absyn_Primop f1;void*f2;void*f3;void*f4;};struct Cyc_AssnDef_Cast_AssnDef_Term_struct{int tag;void*f1;void*f2;};struct Cyc_AssnDef_Select_AssnDef_Term_struct{int tag;void*f1;void*f2;void*f3;};struct Cyc_AssnDef_Update_AssnDef_Term_struct{int tag;void*f1;void*f2;void*f3;};struct Cyc_AssnDef_Aggr_AssnDef_Term_struct{int tag;intptr_t f1;unsigned f2;struct Cyc_List_List*f3;void*f4;};struct Cyc_AssnDef_Proj_AssnDef_Term_struct{int tag;void*f1;unsigned f2;void*f3;};struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct{int tag;void*f1;unsigned f2;void*f3;};struct Cyc_AssnDef_Addr_AssnDef_Term_struct{int tag;struct Cyc_Absyn_Vardecl*f1;void*f2;void*f3;};struct Cyc_AssnDef_Alloc_AssnDef_Term_struct{int tag;struct Cyc_Absyn_Exp*f1;int f2;void*f3;void*f4;void*f5;};struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct{int tag;void*f1;unsigned f2;void*f3;};struct Cyc_AssnDef_Offseti_AssnDef_Term_struct{int tag;void*f1;void*f2;void*f3;};struct Cyc_AssnDef_Tagof_AssnDef_Term_struct{int tag;void*f1;};
# 144 "cyclone/library/compiler/assndef.h"
int Cyc_AssnDef_termcmp(void*,void*);
# 146
unsigned Cyc_AssnDef_term_size(void*);
# 152
extern struct Cyc_Absyn_Vardecl*Cyc_AssnDef_memory;
# 167
void*Cyc_AssnDef_select(void*,void*,void*);
# 171
void*Cyc_AssnDef_binop(enum Cyc_Absyn_Primop,void*,void*,void*);
# 173
void*Cyc_AssnDef_aggr(intptr_t,unsigned,struct Cyc_List_List*,void*);
# 175
void*Cyc_AssnDef_proj(void*,unsigned,void*);
void*Cyc_AssnDef_aggr_update(void*,unsigned,void*);
# 185
void*Cyc_AssnDef_plus(void*,void*,void*);struct _tuple11{void*f0;struct Cyc_List_List*f1;};
# 205
void*Cyc_AssnDef_get_term_type(void*);
# 219
enum Cyc_AssnDef_Primreln{Cyc_AssnDef_Eq =0U,Cyc_AssnDef_Neq =1U,Cyc_AssnDef_SLt =2U,Cyc_AssnDef_SLte =3U,Cyc_AssnDef_ULt =4U,Cyc_AssnDef_ULte =5U};struct Cyc_AssnDef_True_AssnDef_Assn_struct{int tag;};struct Cyc_AssnDef_False_AssnDef_Assn_struct{int tag;};struct Cyc_AssnDef_Prim_AssnDef_Assn_struct{int tag;void*f1;enum Cyc_AssnDef_Primreln f2;void*f3;};struct Cyc_AssnDef_And_AssnDef_Assn_struct{int tag;void*f1;void*f2;};struct Cyc_AssnDef_Or_AssnDef_Assn_struct{int tag;void*f1;void*f2;};
# 239
int Cyc_AssnDef_assncmp(void*,void*);
# 243
extern struct Cyc_AssnDef_True_AssnDef_Assn_struct Cyc_AssnDef_true_assn;
extern struct Cyc_AssnDef_False_AssnDef_Assn_struct Cyc_AssnDef_false_assn;
# 248
void*Cyc_AssnDef_not(void*);struct Cyc_AssnDef_AssnFn{struct Cyc_List_List*actuals;void*assn;};struct Cyc_AssnDef_ExistAssnFn{struct Cyc_AssnDef_AssnFn*af;struct Cyc_Set_Set*existvars;};struct Cyc_AssnDef_AssnMap{void*assn;struct Cyc_Dict_Dict map;};struct _tuple12{void*f0;struct Cyc_AssnDef_AssnMap f1;};
# 302
struct _tuple12 Cyc_AssnDef_lookup_var_map(struct Cyc_Absyn_Vardecl*,struct Cyc_AssnDef_AssnMap);struct _tuple13{void*f0;void*f1;struct Cyc_Dict_Dict f2;};
# 364
struct Cyc_Dict_Dict Cyc_AssnDef_empty_term_dict (void);
# 374
struct Cyc_Set_Set*Cyc_AssnDef_term_fr_logicvar(void*);
# 63 "cyclone/library/compiler/absynpp.h"
struct _fat_ptr Cyc_Absynpp_typ2string(void*);
# 69
struct _fat_ptr Cyc_Absynpp_exp2string(struct Cyc_Absyn_Exp*);
# 71
struct _fat_ptr Cyc_Absynpp_qvar2string(struct _tuple0*);
# 74
struct _fat_ptr Cyc_Absynpp_prim2string(enum Cyc_Absyn_Primop);struct _tuple14{unsigned f0;intptr_t f1;};
# 29 "cyclone/library/compiler/evexp.h"
extern struct _tuple14 Cyc_Evexp_eval_const_uint_exp(struct Cyc_Absyn_Exp*);
# 47
extern int Cyc_Evexp_exp_cmp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*);
# 155 "cyclone/library/compiler/flags.h"
extern intptr_t Cyc_Flags_better_widen;
# 7 "cyclone/library/compiler/pratt_prover.h"
intptr_t Cyc_PrattProver_constraint_prove(void*,void*);
struct Cyc_Set_Set*Cyc_PrattProver_filter_implies(struct Cyc_Set_Set*,struct Cyc_Set_Set*);
# 34 "cyclone/library/compiler/tcutil.h"
intptr_t Cyc_Tcutil_is_integral_type(void*);
# 41
intptr_t Cyc_Tcutil_is_pointer_type(void*);
# 60
void*Cyc_Tcutil_pointer_elt_type(void*);
# 129
int Cyc_Tcutil_typecmp(void*,void*);
# 132
void*Cyc_Tcutil_substitute(struct Cyc_List_List*,void*);
# 29 "cyclone/library/compiler/unify.h"
intptr_t Cyc_Unify_unify(void*,void*);
# 127 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 258
extern struct _fat_ptr Cyc_rprintf(struct _RegionHandle*,struct _fat_ptr,struct _fat_ptr);
# 51 "cyclone/library/compiler/warn.h"
void*Cyc_Warn_impos(struct _fat_ptr,struct _fat_ptr);
# 48 "cyclone/library/compiler/assndef.cyc"
struct _fat_ptr Cyc_AssnDef_typopt2string(void*tp){struct _fat_ptr _T0;struct _fat_ptr _T1;
if(tp!=0)goto _TL0;_T0= 
_tag_fat("NULL",sizeof(char),5U);return _T0;_TL0: _T1= 
Cyc_Absynpp_typ2string(tp);return _T1;}static char _TmpG0[2U]=",";static char _TmpG1[2U]="}";static char _TmpG2[2U]="{";
# 54
static struct _fat_ptr Cyc_AssnDef_term2string_i(void*t,struct Cyc_Set_Set**seen,int*depth){int*_T0;int _T1;struct _fat_ptr _T2;int*_T3;int*_T4;int _T5;struct Cyc_Set_Set**_T6;struct Cyc_Set_Set*_T7;void*_T8;intptr_t _T9;struct Cyc_Set_Set**_TA;struct Cyc_Set_Set**_TB;void*_TC;int*_TD;unsigned _TE;void*_TF;struct _fat_ptr _T10;struct Cyc_Int_pa_PrintArg_struct _T11;struct _fat_ptr _T12;struct _fat_ptr _T13;void*_T14;struct _fat_ptr _T15;struct Cyc_String_pa_PrintArg_struct _T16;struct _fat_ptr _T17;struct _fat_ptr _T18;void*_T19;void*_T1A;struct _fat_ptr _T1B;struct Cyc_String_pa_PrintArg_struct _T1C;struct _fat_ptr _T1D;struct _fat_ptr _T1E;void*_T1F;void*_T20;void*_T21;void*_T22;struct _fat_ptr _T23;struct Cyc_String_pa_PrintArg_struct _T24;struct Cyc_String_pa_PrintArg_struct _T25;struct _fat_ptr _T26;struct _fat_ptr _T27;void*_T28;void*_T29;void*_T2A;void*_T2B;struct _fat_ptr _T2C;struct Cyc_String_pa_PrintArg_struct _T2D;struct Cyc_String_pa_PrintArg_struct _T2E;struct Cyc_String_pa_PrintArg_struct _T2F;struct _fat_ptr _T30;struct _fat_ptr _T31;void*_T32;struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct*_T33;struct Cyc_Absyn_Vardecl*_T34;void*_T35;void*_T36;struct _fat_ptr _T37;struct Cyc_Int_pa_PrintArg_struct _T38;struct _fat_ptr _T39;struct _fat_ptr _T3A;void*_T3B;void*_T3C;struct _fat_ptr _T3D;struct Cyc_String_pa_PrintArg_struct _T3E;struct Cyc_Absyn_Vardecl*_T3F;struct _tuple0*_T40;struct Cyc_Int_pa_PrintArg_struct _T41;struct _fat_ptr _T42;struct _fat_ptr _T43;void*_T44;void*_T45;struct _fat_ptr _T46;struct Cyc_String_pa_PrintArg_struct _T47;struct Cyc_String_pa_PrintArg_struct _T48;struct _fat_ptr _T49;struct _fat_ptr _T4A;void*_T4B;void*_T4C;void*_T4D;struct _fat_ptr _T4E;struct Cyc_String_pa_PrintArg_struct _T4F;struct Cyc_String_pa_PrintArg_struct _T50;struct Cyc_String_pa_PrintArg_struct _T51;struct _fat_ptr _T52;struct _fat_ptr _T53;void*_T54;void*_T55;void*_T56;struct _fat_ptr _T57;struct Cyc_String_pa_PrintArg_struct _T58;struct Cyc_String_pa_PrintArg_struct _T59;struct _fat_ptr _T5A;struct _fat_ptr _T5B;void*_T5C;struct Cyc_List_List*_T5D;struct _fat_ptr*_T5E;struct Cyc_List_List*_T5F;struct Cyc_List_List*_T60;void*_T61;struct Cyc_Set_Set**_T62;int*_T63;struct Cyc_List_List*_T64;struct _fat_ptr*_T65;struct Cyc_List_List*_T66;struct Cyc_List_List*_T67;struct Cyc_List_List*_T68;struct _fat_ptr*_T69;struct Cyc_List_List*_T6A;struct Cyc_List_List*_T6B;struct _fat_ptr*_T6C;struct _fat_ptr _T6D;struct Cyc_Int_pa_PrintArg_struct _T6E;unsigned _T6F;struct Cyc_String_pa_PrintArg_struct _T70;struct _fat_ptr _T71;struct _fat_ptr _T72;intptr_t _T73;struct _fat_ptr _T74;struct Cyc_String_pa_PrintArg_struct _T75;struct _fat_ptr _T76;struct _fat_ptr _T77;void*_T78;void*_T79;void*_T7A;struct _fat_ptr _T7B;struct Cyc_Int_pa_PrintArg_struct _T7C;unsigned _T7D;struct Cyc_String_pa_PrintArg_struct _T7E;struct _fat_ptr _T7F;struct _fat_ptr _T80;void*_T81;void*_T82;void*_T83;struct _fat_ptr _T84;struct Cyc_String_pa_PrintArg_struct _T85;struct Cyc_Int_pa_PrintArg_struct _T86;unsigned _T87;struct Cyc_String_pa_PrintArg_struct _T88;struct _fat_ptr _T89;struct _fat_ptr _T8A;void*_T8B;void*_T8C;struct _fat_ptr _T8D;struct Cyc_String_pa_PrintArg_struct _T8E;struct Cyc_Absyn_Vardecl*_T8F;struct _tuple0*_T90;struct _fat_ptr _T91;struct _fat_ptr _T92;void*_T93;void*_T94;void*_T95;struct _fat_ptr _T96;struct Cyc_Int_pa_PrintArg_struct _T97;struct Cyc_Absyn_Exp*_T98;struct Cyc_Int_pa_PrintArg_struct _T99;struct Cyc_String_pa_PrintArg_struct _T9A;struct Cyc_String_pa_PrintArg_struct _T9B;struct _fat_ptr _T9C;struct _fat_ptr _T9D;void*_T9E;void*_T9F;void*_TA0;struct _fat_ptr _TA1;struct Cyc_String_pa_PrintArg_struct _TA2;struct Cyc_Int_pa_PrintArg_struct _TA3;unsigned _TA4;struct Cyc_String_pa_PrintArg_struct _TA5;struct _fat_ptr _TA6;struct _fat_ptr _TA7;void*_TA8;void*_TA9;void*_TAA;struct _fat_ptr _TAB;struct Cyc_String_pa_PrintArg_struct _TAC;struct Cyc_String_pa_PrintArg_struct _TAD;struct _fat_ptr _TAE;struct _fat_ptr _TAF;struct Cyc_Set_Set**_TB0;int*_TB1;int*_TB2;int _TB3;intptr_t _TB4;struct _fat_ptr _TB5;struct Cyc_String_pa_PrintArg_struct _TB6;struct _fat_ptr _TB7;struct _fat_ptr _TB8;struct _fat_ptr _TB9;
struct _fat_ptr res;
intptr_t seen_it=(intptr_t)0;_T0= depth;_T1= *_T0;
# 58
if(_T1!=0)goto _TL2;_T2= 
_tag_fat("<depth>",sizeof(char),8U);return _T2;_TL2: _T3= depth;_T4= depth;_T5= *_T4;
*_T3= _T5 - 1;_T6= seen;_T7= *_T6;_T8= t;_T9= 
Cyc_Set_member(_T7,_T8);if(!_T9)goto _TL4;
seen_it= (intptr_t)1;goto _TL5;_TL4: _TL5: _TA= seen;{
struct Cyc_Set_Set*old_seen=*_TA;_TB= seen;
({__typeof__(Cyc_Set_insert(old_seen,t))_TBA=Cyc_Set_insert(old_seen,t);*_TB= _TBA;});{intptr_t _TBA;enum Cyc_Absyn_Primop _TBB;int _TBC;void*_TBD;void*_TBE;void*_TBF;unsigned _TC0;_TC= t;_TD= (int*)_TC;_TE= *_TD;switch(_TE){case 0: _TF= t;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_TC1=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_TF;_TC0= _TC1->f1;}{unsigned i=_TC0;{struct Cyc_Int_pa_PrintArg_struct _TC1;_TC1.tag= 1;
# 68
_TC1.f1= i;_T11= _TC1;}{struct Cyc_Int_pa_PrintArg_struct _TC1=_T11;void*_TC2[1];_TC2[0]= & _TC1;_T12= _tag_fat("0x%x",sizeof(char),5U);_T13= _tag_fat(_TC2,sizeof(void*),1);_T10= Cyc_aprintf(_T12,_T13);}res= _T10;goto _LL0;}case 1: _T14= t;{struct Cyc_AssnDef_Const_AssnDef_Term_struct*_TC1=(struct Cyc_AssnDef_Const_AssnDef_Term_struct*)_T14;_TBF= _TC1->f1;}{struct Cyc_Absyn_Exp*e=_TBF;{struct Cyc_String_pa_PrintArg_struct _TC1;_TC1.tag= 0;
# 71
({__typeof__(Cyc_Absynpp_exp2string(e))_TC2=Cyc_Absynpp_exp2string(e);_TC1.f1= _TC2;});_T16= _TC1;}{struct Cyc_String_pa_PrintArg_struct _TC1=_T16;void*_TC2[1];_TC2[0]= & _TC1;_T17= _tag_fat("%s",sizeof(char),3U);_T18= _tag_fat(_TC2,sizeof(void*),1);_T15= Cyc_aprintf(_T17,_T18);}res= _T15;goto _LL0;}case 15: _T19= t;{struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*_TC1=(struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*)_T19;_T1A= _TC1->f1;_TBF= (void*)_T1A;}{void*t=_TBF;{struct Cyc_String_pa_PrintArg_struct _TC1;_TC1.tag= 0;
# 74
({__typeof__(Cyc_AssnDef_term2string_i(t,seen,depth))_TC2=Cyc_AssnDef_term2string_i(t,seen,depth);_TC1.f1= _TC2;});_T1C= _TC1;}{struct Cyc_String_pa_PrintArg_struct _TC1=_T1C;void*_TC2[1];_TC2[0]= & _TC1;_T1D= _tag_fat("tagof_tm(%s)",sizeof(char),13U);_T1E= _tag_fat(_TC2,sizeof(void*),1);_T1B= Cyc_aprintf(_T1D,_T1E);}res= _T1B;goto _LL0;}case 6: _T1F= t;{struct Cyc_AssnDef_Select_AssnDef_Term_struct*_TC1=(struct Cyc_AssnDef_Select_AssnDef_Term_struct*)_T1F;_T20= _TC1->f1;_TBF= (void*)_T20;_T21= _TC1->f2;_TBE= (void*)_T21;_T22= _TC1->f3;_TBD= (void*)_T22;}{void*t1=_TBF;void*t2=_TBE;void*tp=_TBD;{struct Cyc_String_pa_PrintArg_struct _TC1;_TC1.tag= 0;
# 80
({__typeof__(Cyc_AssnDef_term2string_i(t1,seen,depth))_TC2=Cyc_AssnDef_term2string_i(t1,seen,depth);_TC1.f1= _TC2;});_T24= _TC1;}{struct Cyc_String_pa_PrintArg_struct _TC1=_T24;{struct Cyc_String_pa_PrintArg_struct _TC2;_TC2.tag= 0;({__typeof__(Cyc_AssnDef_term2string_i(t2,seen,depth))_TC3=Cyc_AssnDef_term2string_i(t2,seen,depth);_TC2.f1= _TC3;});_T25= _TC2;}{struct Cyc_String_pa_PrintArg_struct _TC2=_T25;void*_TC3[2];_TC3[0]= & _TC1;_TC3[1]= & _TC2;_T26= _tag_fat("Sel(%s,%s)",sizeof(char),11U);_T27= _tag_fat(_TC3,sizeof(void*),2);_T23= Cyc_aprintf(_T26,_T27);}}res= _T23;goto _LL0;}case 7: _T28= t;{struct Cyc_AssnDef_Update_AssnDef_Term_struct*_TC1=(struct Cyc_AssnDef_Update_AssnDef_Term_struct*)_T28;_T29= _TC1->f1;_TBF= (void*)_T29;_T2A= _TC1->f2;_TBE= (void*)_T2A;_T2B= _TC1->f3;_TBD= (void*)_T2B;}{void*t1=_TBF;void*t2=_TBE;void*t3=_TBD;{struct Cyc_String_pa_PrintArg_struct _TC1;_TC1.tag= 0;
# 83
({__typeof__(Cyc_AssnDef_term2string_i(t1,seen,depth))_TC2=Cyc_AssnDef_term2string_i(t1,seen,depth);_TC1.f1= _TC2;});_T2D= _TC1;}{struct Cyc_String_pa_PrintArg_struct _TC1=_T2D;{struct Cyc_String_pa_PrintArg_struct _TC2;_TC2.tag= 0;({__typeof__(Cyc_AssnDef_term2string_i(t2,seen,depth))_TC3=Cyc_AssnDef_term2string_i(t2,seen,depth);_TC2.f1= _TC3;});_T2E= _TC2;}{struct Cyc_String_pa_PrintArg_struct _TC2=_T2E;{struct Cyc_String_pa_PrintArg_struct _TC3;_TC3.tag= 0;
({__typeof__(Cyc_AssnDef_term2string_i(t3,seen,depth))_TC4=Cyc_AssnDef_term2string_i(t3,seen,depth);_TC3.f1= _TC4;});_T2F= _TC3;}{struct Cyc_String_pa_PrintArg_struct _TC3=_T2F;void*_TC4[3];_TC4[0]= & _TC1;_TC4[1]= & _TC2;_TC4[2]= & _TC3;_T30= 
# 83
_tag_fat("Upd(%s,%s,%s)",sizeof(char),14U);_T31= _tag_fat(_TC4,sizeof(void*),3);_T2C= Cyc_aprintf(_T30,_T31);}}}res= _T2C;goto _LL0;}case 2: _T32= t;_T33= (struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct*)_T32;_T34= _T33->f1;if(_T34!=0)goto _TL7;_T35= t;{struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct*_TC1=(struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct*)_T35;_TBC= _TC1->f2;_T36= _TC1->f3;_TBF= (void*)_T36;}{int i=_TBC;void*topt=_TBF;{struct Cyc_Int_pa_PrintArg_struct _TC1;_TC1.tag= 1;
# 92
_TC1.f1= i;_T38= _TC1;}{struct Cyc_Int_pa_PrintArg_struct _TC1=_T38;void*_TC2[1];_TC2[0]= & _TC1;_T39= _tag_fat("_X%d",sizeof(char),5U);_T3A= _tag_fat(_TC2,sizeof(void*),1);_T37= Cyc_aprintf(_T39,_T3A);}res= _T37;goto _LL0;}_TL7: _T3B= t;{struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct*_TC1=(struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct*)_T3B;_TBF= _TC1->f1;_TBC= _TC1->f2;_T3C= _TC1->f3;_TBE= (void*)_T3C;}{struct Cyc_Absyn_Vardecl*vd=_TBF;int i=_TBC;void*topt=_TBE;{struct Cyc_String_pa_PrintArg_struct _TC1;_TC1.tag= 0;_T3F= vd;_T40= _T3F->name;
# 100
({__typeof__(Cyc_Absynpp_qvar2string(_T40))_TC2=Cyc_Absynpp_qvar2string(_T40);_TC1.f1= _TC2;});_T3E= _TC1;}{struct Cyc_String_pa_PrintArg_struct _TC1=_T3E;{struct Cyc_Int_pa_PrintArg_struct _TC2;_TC2.tag= 1;_TC2.f1= i;_T41= _TC2;}{struct Cyc_Int_pa_PrintArg_struct _TC2=_T41;void*_TC3[2];_TC3[0]= & _TC1;_TC3[1]= & _TC2;_T42= _tag_fat("_%s%d",sizeof(char),6U);_T43= _tag_fat(_TC3,sizeof(void*),2);_T3D= Cyc_aprintf(_T42,_T43);}}res= _T3D;goto _LL0;}case 3: _T44= t;{struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_TC1=(struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_T44;_TBB= _TC1->f1;_T45= _TC1->f2;_TBF= (void*)_T45;}{enum Cyc_Absyn_Primop p=_TBB;void*t1=_TBF;{struct Cyc_String_pa_PrintArg_struct _TC1;_TC1.tag= 0;
# 103
({__typeof__(Cyc_Absynpp_prim2string(p))_TC2=Cyc_Absynpp_prim2string(p);_TC1.f1= _TC2;});_T47= _TC1;}{struct Cyc_String_pa_PrintArg_struct _TC1=_T47;{struct Cyc_String_pa_PrintArg_struct _TC2;_TC2.tag= 0;({__typeof__(Cyc_AssnDef_term2string_i(t1,seen,depth))_TC3=Cyc_AssnDef_term2string_i(t1,seen,depth);_TC2.f1= _TC3;});_T48= _TC2;}{struct Cyc_String_pa_PrintArg_struct _TC2=_T48;void*_TC3[2];_TC3[0]= & _TC1;_TC3[1]= & _TC2;_T49= _tag_fat("%s(%s)",sizeof(char),7U);_T4A= _tag_fat(_TC3,sizeof(void*),2);_T46= Cyc_aprintf(_T49,_T4A);}}res= _T46;goto _LL0;}case 4: _T4B= t;{struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_TC1=(struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T4B;_TBB= _TC1->f1;_T4C= _TC1->f2;_TBF= (void*)_T4C;_T4D= _TC1->f3;_TBE= (void*)_T4D;}{enum Cyc_Absyn_Primop p=_TBB;void*t1=_TBF;void*t2=_TBE;{struct Cyc_String_pa_PrintArg_struct _TC1;_TC1.tag= 0;
# 106
({__typeof__(Cyc_AssnDef_term2string_i(t1,seen,depth))_TC2=Cyc_AssnDef_term2string_i(t1,seen,depth);_TC1.f1= _TC2;});_T4F= _TC1;}{struct Cyc_String_pa_PrintArg_struct _TC1=_T4F;{struct Cyc_String_pa_PrintArg_struct _TC2;_TC2.tag= 0;({__typeof__(Cyc_Absynpp_prim2string(p))_TC3=Cyc_Absynpp_prim2string(p);_TC2.f1= _TC3;});_T50= _TC2;}{struct Cyc_String_pa_PrintArg_struct _TC2=_T50;{struct Cyc_String_pa_PrintArg_struct _TC3;_TC3.tag= 0;
({__typeof__(Cyc_AssnDef_term2string_i(t2,seen,depth))_TC4=Cyc_AssnDef_term2string_i(t2,seen,depth);_TC3.f1= _TC4;});_T51= _TC3;}{struct Cyc_String_pa_PrintArg_struct _TC3=_T51;void*_TC4[3];_TC4[0]= & _TC1;_TC4[1]= & _TC2;_TC4[2]= & _TC3;_T52= 
# 106
_tag_fat("(%s%s%s)",sizeof(char),9U);_T53= _tag_fat(_TC4,sizeof(void*),3);_T4E= Cyc_aprintf(_T52,_T53);}}}res= _T4E;goto _LL0;}case 5: _T54= t;{struct Cyc_AssnDef_Cast_AssnDef_Term_struct*_TC1=(struct Cyc_AssnDef_Cast_AssnDef_Term_struct*)_T54;_T55= _TC1->f1;_TBF= (void*)_T55;_T56= _TC1->f2;_TBE= (void*)_T56;}{void*tp=_TBF;void*tm=_TBE;{struct Cyc_String_pa_PrintArg_struct _TC1;_TC1.tag= 0;
# 110
({__typeof__(Cyc_Absynpp_typ2string(tp))_TC2=Cyc_Absynpp_typ2string(tp);_TC1.f1= _TC2;});_T58= _TC1;}{struct Cyc_String_pa_PrintArg_struct _TC1=_T58;{struct Cyc_String_pa_PrintArg_struct _TC2;_TC2.tag= 0;({__typeof__(Cyc_AssnDef_term2string_i(tm,seen,depth))_TC3=Cyc_AssnDef_term2string_i(tm,seen,depth);_TC2.f1= _TC3;});_T59= _TC2;}{struct Cyc_String_pa_PrintArg_struct _TC2=_T59;void*_TC3[2];_TC3[0]= & _TC1;_TC3[1]= & _TC2;_T5A= _tag_fat("(%s)%s",sizeof(char),7U);_T5B= _tag_fat(_TC3,sizeof(void*),2);_T57= Cyc_aprintf(_T5A,_T5B);}}res= _T57;goto _LL0;}case 8: _T5C= t;{struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*_TC1=(struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*)_T5C;_TBA= _TC1->f1;_TC0= _TC1->f2;_TBF= _TC1->f3;}{intptr_t is_union=_TBA;unsigned tag=_TC0;struct Cyc_List_List*tms=_TBF;
# 113
static struct _fat_ptr lb={(unsigned char*)_TmpG2,(unsigned char*)_TmpG2,(unsigned char*)_TmpG2 + 2U};
static struct _fat_ptr rb={(unsigned char*)_TmpG1,(unsigned char*)_TmpG1,(unsigned char*)_TmpG1 + 2U};
static struct _fat_ptr comma={(unsigned char*)_TmpG0,(unsigned char*)_TmpG0,(unsigned char*)_TmpG0 + 2U};
struct Cyc_List_List*ss;ss= _cycalloc(sizeof(struct Cyc_List_List));_T5D= ss;_T5E= & lb;_T5D->hd= (struct _fat_ptr*)_T5E;_T5F= ss;_T5F->tl= 0;
_TLC: if(tms!=0)goto _TLA;else{goto _TLB;}
_TLA: _T60= tms;_T61= _T60->hd;_T62= seen;_T63= depth;{struct _fat_ptr s=Cyc_AssnDef_term2string_i(_T61,_T62,_T63);{struct Cyc_List_List*_TC1=_cycalloc(sizeof(struct Cyc_List_List));{struct _fat_ptr*_TC2=_cycalloc(sizeof(struct _fat_ptr));
*_TC2= s;_T65= (struct _fat_ptr*)_TC2;}_TC1->hd= _T65;_TC1->tl= ss;_T64= (struct Cyc_List_List*)_TC1;}ss= _T64;_T66= tms;_T67= _T66->tl;
if(_T67==0)goto _TLD;{struct Cyc_List_List*_TC1=_cycalloc(sizeof(struct Cyc_List_List));_T69= & comma;
_TC1->hd= (struct _fat_ptr*)_T69;_TC1->tl= ss;_T68= (struct Cyc_List_List*)_TC1;}ss= _T68;goto _TLE;_TLD: _TLE:;}_T6A= tms;
# 117
tms= _T6A->tl;goto _TLC;_TLB:{struct Cyc_List_List*_TC1=_cycalloc(sizeof(struct Cyc_List_List));_T6C= & rb;
# 123
_TC1->hd= (struct _fat_ptr*)_T6C;_TC1->tl= ss;_T6B= (struct Cyc_List_List*)_TC1;}ss= _T6B;
ss= Cyc_List_imp_rev(ss);
res= Cyc_strconcat_l(ss);
if(tag==4294967295U)goto _TLF;{struct Cyc_Int_pa_PrintArg_struct _TC1;_TC1.tag= 1;_T6F= tag;
_TC1.f1= (int)_T6F;_T6E= _TC1;}{struct Cyc_Int_pa_PrintArg_struct _TC1=_T6E;{struct Cyc_String_pa_PrintArg_struct _TC2;_TC2.tag= 0;_TC2.f1= res;_T70= _TC2;}{struct Cyc_String_pa_PrintArg_struct _TC2=_T70;void*_TC3[2];_TC3[0]= & _TC1;_TC3[1]= & _TC2;_T71= _tag_fat("tag(%d)%s",sizeof(char),10U);_T72= _tag_fat(_TC3,sizeof(void*),2);_T6D= Cyc_aprintf(_T71,_T72);}}res= _T6D;goto _TL10;_TLF: _TL10: _T73= is_union;
if(!_T73)goto _TL11;{struct Cyc_String_pa_PrintArg_struct _TC1;_TC1.tag= 0;
_TC1.f1= res;_T75= _TC1;}{struct Cyc_String_pa_PrintArg_struct _TC1=_T75;void*_TC2[1];_TC2[0]= & _TC1;_T76= _tag_fat("union%s",sizeof(char),8U);_T77= _tag_fat(_TC2,sizeof(void*),1);_T74= Cyc_aprintf(_T76,_T77);}res= _T74;goto _TL12;_TL11: _TL12: goto _LL0;}case 9: _T78= t;{struct Cyc_AssnDef_Proj_AssnDef_Term_struct*_TC1=(struct Cyc_AssnDef_Proj_AssnDef_Term_struct*)_T78;_T79= _TC1->f1;_TBF= (void*)_T79;_TC0= _TC1->f2;_T7A= _TC1->f3;_TBE= (void*)_T7A;}{void*t=_TBF;unsigned i=_TC0;void*tp=_TBE;{struct Cyc_Int_pa_PrintArg_struct _TC1;_TC1.tag= 1;_T7D= i;
# 132
_TC1.f1= (int)_T7D;_T7C= _TC1;}{struct Cyc_Int_pa_PrintArg_struct _TC1=_T7C;{struct Cyc_String_pa_PrintArg_struct _TC2;_TC2.tag= 0;({__typeof__(Cyc_AssnDef_term2string_i(t,seen,depth))_TC3=Cyc_AssnDef_term2string_i(t,seen,depth);_TC2.f1= _TC3;});_T7E= _TC2;}{struct Cyc_String_pa_PrintArg_struct _TC2=_T7E;void*_TC3[2];_TC3[0]= & _TC1;_TC3[1]= & _TC2;_T7F= _tag_fat("#%d(%s)",sizeof(char),8U);_T80= _tag_fat(_TC3,sizeof(void*),2);_T7B= Cyc_aprintf(_T7F,_T80);}}res= _T7B;goto _LL0;}case 10: _T81= t;{struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*_TC1=(struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*)_T81;_T82= _TC1->f1;_TBF= (void*)_T82;_TC0= _TC1->f2;_T83= _TC1->f3;_TBE= (void*)_T83;}{void*a=_TBF;unsigned i=_TC0;void*v=_TBE;{struct Cyc_String_pa_PrintArg_struct _TC1;_TC1.tag= 0;
# 135
({__typeof__(Cyc_AssnDef_term2string_i(a,seen,depth))_TC2=Cyc_AssnDef_term2string_i(a,seen,depth);_TC1.f1= _TC2;});_T85= _TC1;}{struct Cyc_String_pa_PrintArg_struct _TC1=_T85;{struct Cyc_Int_pa_PrintArg_struct _TC2;_TC2.tag= 1;_T87= i;_TC2.f1= (int)_T87;_T86= _TC2;}{struct Cyc_Int_pa_PrintArg_struct _TC2=_T86;{struct Cyc_String_pa_PrintArg_struct _TC3;_TC3.tag= 0;
({__typeof__(Cyc_AssnDef_term2string_i(v,seen,depth))_TC4=Cyc_AssnDef_term2string_i(v,seen,depth);_TC3.f1= _TC4;});_T88= _TC3;}{struct Cyc_String_pa_PrintArg_struct _TC3=_T88;void*_TC4[3];_TC4[0]= & _TC1;_TC4[1]= & _TC2;_TC4[2]= & _TC3;_T89= 
# 135
_tag_fat("Aupd(%s,%d,%s)",sizeof(char),15U);_T8A= _tag_fat(_TC4,sizeof(void*),3);_T84= Cyc_aprintf(_T89,_T8A);}}}res= _T84;goto _LL0;}case 11: _T8B= t;{struct Cyc_AssnDef_Addr_AssnDef_Term_struct*_TC1=(struct Cyc_AssnDef_Addr_AssnDef_Term_struct*)_T8B;_TBF= _TC1->f1;_T8C= _TC1->f2;_TBE= (void*)_T8C;}{struct Cyc_Absyn_Vardecl*vd=_TBF;void*invoke=_TBE;{struct Cyc_String_pa_PrintArg_struct _TC1;_TC1.tag= 0;_T8F= vd;_T90= _T8F->name;
# 143
({__typeof__(Cyc_Absynpp_qvar2string(_T90))_TC2=Cyc_Absynpp_qvar2string(_T90);_TC1.f1= _TC2;});_T8E= _TC1;}{struct Cyc_String_pa_PrintArg_struct _TC1=_T8E;void*_TC2[1];_TC2[0]= & _TC1;_T91= _tag_fat("&%s",sizeof(char),4U);_T92= _tag_fat(_TC2,sizeof(void*),1);_T8D= Cyc_aprintf(_T91,_T92);}res= _T8D;goto _LL0;}case 12: _T93= t;{struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*_TC1=(struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*)_T93;_TBF= _TC1->f1;_TBC= _TC1->f2;_T94= _TC1->f3;_TBE= (void*)_T94;_T95= _TC1->f4;_TBD= (void*)_T95;}{struct Cyc_Absyn_Exp*e=_TBF;int id=_TBC;void*nelts=_TBE;void*invoke=_TBD;{struct Cyc_Int_pa_PrintArg_struct _TC1;_TC1.tag= 1;_T98= e;
# 146
_TC1.f1= (int)_T98;_T97= _TC1;}{struct Cyc_Int_pa_PrintArg_struct _TC1=_T97;{struct Cyc_Int_pa_PrintArg_struct _TC2;_TC2.tag= 1;_TC2.f1= id;_T99= _TC2;}{struct Cyc_Int_pa_PrintArg_struct _TC2=_T99;{struct Cyc_String_pa_PrintArg_struct _TC3;_TC3.tag= 0;({__typeof__(Cyc_AssnDef_term2string_i(nelts,seen,depth))_TC4=Cyc_AssnDef_term2string_i(nelts,seen,depth);_TC3.f1= _TC4;});_T9A= _TC3;}{struct Cyc_String_pa_PrintArg_struct _TC3=_T9A;{struct Cyc_String_pa_PrintArg_struct _TC4;_TC4.tag= 0;
({__typeof__(Cyc_AssnDef_term2string_i(invoke,seen,depth))_TC5=Cyc_AssnDef_term2string_i(invoke,seen,depth);_TC4.f1= _TC5;});_T9B= _TC4;}{struct Cyc_String_pa_PrintArg_struct _TC4=_T9B;void*_TC5[4];_TC5[0]= & _TC1;_TC5[1]= & _TC2;_TC5[2]= & _TC3;_TC5[3]= & _TC4;_T9C= 
# 146
_tag_fat("Alloc(%d,%d,%s,%s)",sizeof(char),19U);_T9D= _tag_fat(_TC5,sizeof(void*),4);_T96= Cyc_aprintf(_T9C,_T9D);}}}}res= _T96;goto _LL0;}case 13: _T9E= t;{struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*_TC1=(struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*)_T9E;_T9F= _TC1->f1;_TBF= (void*)_T9F;_TC0= _TC1->f2;_TA0= _TC1->f3;_TBE= (void*)_TA0;}{void*t=_TBF;unsigned i=_TC0;void*tp=_TBE;{struct Cyc_String_pa_PrintArg_struct _TC1;_TC1.tag= 0;
# 150
({__typeof__(Cyc_AssnDef_term2string_i(t,seen,depth))_TC2=Cyc_AssnDef_term2string_i(t,seen,depth);_TC1.f1= _TC2;});_TA2= _TC1;}{struct Cyc_String_pa_PrintArg_struct _TC1=_TA2;{struct Cyc_Int_pa_PrintArg_struct _TC2;_TC2.tag= 1;_TA4= i;_TC2.f1= (int)_TA4;_TA3= _TC2;}{struct Cyc_Int_pa_PrintArg_struct _TC2=_TA3;{struct Cyc_String_pa_PrintArg_struct _TC3;_TC3.tag= 0;({__typeof__(Cyc_AssnDef_typopt2string(tp))_TC4=Cyc_AssnDef_typopt2string(tp);_TC3.f1= _TC4;});_TA5= _TC3;}{struct Cyc_String_pa_PrintArg_struct _TC3=_TA5;void*_TC4[3];_TC4[0]= & _TC1;_TC4[1]= & _TC2;_TC4[2]= & _TC3;_TA6= _tag_fat("Offsetf(%s,%d,%s)",sizeof(char),18U);_TA7= _tag_fat(_TC4,sizeof(void*),3);_TA1= Cyc_aprintf(_TA6,_TA7);}}}res= _TA1;goto _LL0;}default: _TA8= t;{struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*_TC1=(struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*)_TA8;_TA9= _TC1->f1;_TBF= (void*)_TA9;_TAA= _TC1->f2;_TBE= (void*)_TAA;}{void*t1=_TBF;void*t2=_TBE;{struct Cyc_String_pa_PrintArg_struct _TC1;_TC1.tag= 0;
# 153
({__typeof__(Cyc_AssnDef_term2string_i(t1,seen,depth))_TC2=Cyc_AssnDef_term2string_i(t1,seen,depth);_TC1.f1= _TC2;});_TAC= _TC1;}{struct Cyc_String_pa_PrintArg_struct _TC1=_TAC;{struct Cyc_String_pa_PrintArg_struct _TC2;_TC2.tag= 0;({__typeof__(Cyc_AssnDef_term2string_i(t2,seen,depth))_TC3=Cyc_AssnDef_term2string_i(t2,seen,depth);_TC2.f1= _TC3;});_TAD= _TC2;}{struct Cyc_String_pa_PrintArg_struct _TC2=_TAD;void*_TC3[2];_TC3[0]= & _TC1;_TC3[1]= & _TC2;_TAE= _tag_fat("%s.+.%s",sizeof(char),8U);_TAF= _tag_fat(_TC3,sizeof(void*),2);_TAB= Cyc_aprintf(_TAE,_TAF);}}res= _TAB;goto _LL0;}}_LL0:;}_TB0= seen;
# 157
*_TB0= old_seen;_TB1= depth;_TB2= depth;_TB3= *_TB2;
*_TB1= _TB3 + 1;_TB4= seen_it;
if(!_TB4)goto _TL13;{struct Cyc_String_pa_PrintArg_struct _TBA;_TBA.tag= 0;
_TBA.f1= res;_TB6= _TBA;}{struct Cyc_String_pa_PrintArg_struct _TBA=_TB6;void*_TBB[1];_TBB[0]= & _TBA;_TB7= _tag_fat("<loop: %s>\n",sizeof(char),12U);_TB8= _tag_fat(_TBB,sizeof(void*),1);_TB5= Cyc_aprintf(_TB7,_TB8);}res= _TB5;goto _TL14;_TL13: _TL14: _TB9= res;
return _TB9;}}extern int Cyc_AssnDef_termcmp(void*,void*);int  __attribute__((weak )) Cyc_AssnDef_termcmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_AssnDef_termcmp(a0,a1);}const struct _CycFn Cyc_AssnDef_termcmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_AssnDef_termcmp__entry,(void(*)(void))Cyc_AssnDef_termcmp};
# 164
struct _fat_ptr Cyc_AssnDef_term2string(void*t){const struct _CycFn*_T0;void*_T1;struct Cyc_Set_Set**_T2;int*_T3;struct _fat_ptr _T4;_T0= & Cyc_AssnDef_termcmp__fn;{
struct Cyc_Set_Set*s=Cyc_Set_empty(_T0);
int d=100;_T1= t;_T2= & s;_T3= & d;_T4= 
# 168
Cyc_AssnDef_term2string_i(_T1,_T2,_T3);return _T4;}}
# 171
static int Cyc_AssnDef_hash_const(union Cyc_Absyn_Cnst c){union Cyc_Absyn_Cnst _T0;struct _union_Cnst_String_c _T1;unsigned _T2;union Cyc_Absyn_Cnst _T3;struct _union_Cnst_Char_c _T4;struct _tuple3 _T5;char _T6;int _T7;union Cyc_Absyn_Cnst _T8;struct _union_Cnst_Short_c _T9;struct _tuple4 _TA;short _TB;int _TC;union Cyc_Absyn_Cnst _TD;struct _union_Cnst_Int_c _TE;struct _tuple5 _TF;int _T10;union Cyc_Absyn_Cnst _T11;struct _union_Cnst_Long_c _T12;struct _tuple6 _T13;long long _T14;int _T15;union Cyc_Absyn_Cnst _T16;struct _union_Cnst_LongLong_c _T17;struct _tuple6 _T18;long long _T19;int _T1A;union Cyc_Absyn_Cnst _T1B;struct _union_Cnst_Int128_c _T1C;struct _tuple6 _T1D;long long _T1E;int _T1F;union Cyc_Absyn_Cnst _T20;struct _union_Cnst_Float_c _T21;struct _tuple7 _T22;union Cyc_Absyn_Cnst _T23;struct _union_Cnst_Wchar_c _T24;union Cyc_Absyn_Cnst _T25;struct _union_Cnst_String_c _T26;union Cyc_Absyn_Cnst _T27;struct _union_Cnst_Wstring_c _T28;int _T29;struct _fat_ptr _T2A;long long _T2B;int _T2C;short _T2D;char _T2E;_T0= c;_T1= _T0.String_c;_T2= _T1.tag;switch(_T2){case 1:
# 174
 return 0;case 2: _T3= c;_T4= _T3.Char_c;_T5= _T4.val;_T2E= _T5.f1;{char c=_T2E;_T6= c;_T7= (int)_T6;
# 176
return _T7;}case 4: _T8= c;_T9= _T8.Short_c;_TA= _T9.val;_T2D= _TA.f1;{short c=_T2D;_TB= c;_TC= (int)_TB;
# 178
return _TC;}case 5: _TD= c;_TE= _TD.Int_c;_TF= _TE.val;_T2C= _TF.f1;{int i=_T2C;_T10= i;
# 180
return _T10;}case 6: _T11= c;_T12= _T11.Long_c;_T13= _T12.val;_T2B= _T13.f1;{long long i=_T2B;_T14= i;_T15= (int)_T14;
# 182
return _T15;}case 7: _T16= c;_T17= _T16.LongLong_c;_T18= _T17.val;_T2B= _T18.f1;{long long i=_T2B;_T19= i;_T1A= (int)_T19;
# 184
return _T1A;}case 8: _T1B= c;_T1C= _T1B.Int128_c;_T1D= _T1C.val;_T2B= _T1D.f1;{long long i=_T2B;_T1E= i;_T1F= (int)_T1E;
# 186
return _T1F;}case 9: _T20= c;_T21= _T20.Float_c;_T22= _T21.val;_T2A= _T22.f0;{struct _fat_ptr s=_T2A;_T2A= s;goto _LL12;}case 3: _T23= c;_T24= _T23.Wchar_c;_T2A= _T24.val;_LL12: {struct _fat_ptr s=_T2A;_T2A= s;goto _LL14;}case 10: _T25= c;_T26= _T25.String_c;_T2A= _T26.val;_LL14: {struct _fat_ptr s=_T2A;_T2A= s;goto _LL16;}default: _T27= c;_T28= _T27.Wstring_c;_T2A= _T28.val;_LL16: {struct _fat_ptr s=_T2A;_T29= 
# 194
Cyc_Hashtable_hash_string(s);return _T29;}};}
# 198
static int Cyc_AssnDef_hash_binding(void*b){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Absyn_Vardecl*_T4;unsigned _T5;unsigned _T6;unsigned _T7;int _T8;void*_T9;struct Cyc_Absyn_Vardecl*_TA;unsigned _TB;unsigned _TC;unsigned _TD;int _TE;void*_TF;struct Cyc_Absyn_Vardecl*_T10;unsigned _T11;unsigned _T12;unsigned _T13;int _T14;void*_T15;struct Cyc_Absyn_Fndecl*_T16;unsigned _T17;unsigned _T18;unsigned _T19;int _T1A;void*_T1B;struct Cyc_Absyn_Vardecl*_T1C;unsigned _T1D;unsigned _T1E;unsigned _T1F;int _T20;void*_T21;struct _tuple0*_T22;struct Cyc_Absyn_Fndecl*_T23;struct Cyc_Absyn_Vardecl*_T24;_T0= b;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 4: _T3= b;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T25=(struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T3;_T24= _T25->f1;}{struct Cyc_Absyn_Vardecl*vd=_T24;_T4= vd;_T5= (unsigned)_T4;_T6= _T5 >> 4;_T7= _T6 + 21U;_T8= (int)_T7;
# 201
return _T8;}case 5: _T9= b;{struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*_T25=(struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*)_T9;_T24= _T25->f1;}{struct Cyc_Absyn_Vardecl*vd=_T24;_TA= vd;_TB= (unsigned)_TA;_TC= _TB >> 4;_TD= _TC + 23U;_TE= (int)_TD;
# 203
return _TE;}case 3: _TF= b;{struct Cyc_Absyn_Param_b_Absyn_Binding_struct*_T25=(struct Cyc_Absyn_Param_b_Absyn_Binding_struct*)_TF;_T24= _T25->f1;}{struct Cyc_Absyn_Vardecl*vd=_T24;_T10= vd;_T11= (unsigned)_T10;_T12= _T11 >> 4;_T13= _T12 + 27U;_T14= (int)_T13;
# 205
return _T14;}case 2: _T15= b;{struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*_T25=(struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*)_T15;_T23= _T25->f1;}{struct Cyc_Absyn_Fndecl*vd=_T23;_T16= vd;_T17= (unsigned)_T16;_T18= _T17 >> 4;_T19= _T18 + 29U;_T1A= (int)_T19;
# 207
return _T1A;}case 1: _T1B= b;{struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_T25=(struct Cyc_Absyn_Global_b_Absyn_Binding_struct*)_T1B;_T24= _T25->f1;}{struct Cyc_Absyn_Vardecl*vd=_T24;_T1C= vd;_T1D= (unsigned)_T1C;_T1E= _T1D >> 4;_T1F= _T1E + 31U;_T20= (int)_T1F;
# 209
return _T20;}default: _T21= b;{struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*_T25=(struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)_T21;_T22= _T25->f1;}{struct _tuple0*q=_T22;
# 211
return 1;}};}
# 215
static int Cyc_AssnDef_hash_exp(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;int _T3;void*_T4;int _T5;struct Cyc_Absyn_Exp*_T6;void*_T7;const unsigned*_T8;unsigned _T9;unsigned _TA;int _TB;_T0= e;{
void*_TC=_T0->r;void*_TD;union Cyc_Absyn_Cnst _TE;_T1= (int*)_TC;_T2= *_T1;switch(_T2){case 0:{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_TF=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_TC;_TE= _TF->f1;}{union Cyc_Absyn_Cnst c=_TE;_T3= 
# 218
Cyc_AssnDef_hash_const(c);return _T3;}case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_TF=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_TC;_T4= _TF->f1;_TD= (void*)_T4;}{void*b=_TD;_T5= 
# 220
Cyc_AssnDef_hash_binding(b);return _T5;}default: _T6= e;_T7= _T6->r;_T8= (const unsigned*)_T7;_T9= *_T8;_TA= _T9 + 1U;_TB= (int)_TA;
# 222
return _TB;};}}
# 228
unsigned Cyc_AssnDef_combine(unsigned k1,unsigned k2){unsigned _T0;unsigned _T1;unsigned _T2;unsigned _T3;unsigned _T4;unsigned _T5;unsigned _T6;unsigned _T7;unsigned _T8;unsigned _T9;unsigned _TA;unsigned _TB;unsigned _TC;unsigned _TD;unsigned _TE;unsigned _TF;unsigned _T10;unsigned _T11;unsigned _T12;unsigned _T13;unsigned _T14;unsigned _T15;unsigned _T16;unsigned _T17;unsigned _T18;unsigned _T19;unsigned _T1A;unsigned _T1B;unsigned _T1C;
unsigned a;unsigned b;unsigned c;unsigned len;
# 231
b= 2654435769U;a= b;
c= k2 + 4U;_T0= k1;
a= a + _T0;_T1= b;
a= a - _T1;_T2= c;
a= a - _T2;_T3= c >> 13;
a= a ^ _T3;_T4= c;
b= b - _T4;_T5= a;
b= b - _T5;_T6= a << 8;
b= b ^ _T6;_T7= a;
c= c - _T7;_T8= b;
c= c - _T8;_T9= b >> 13;
c= c ^ _T9;_TA= b;
a= a - _TA;_TB= c;
a= a - _TB;_TC= c >> 12;
a= a ^ _TC;_TD= c;
b= b - _TD;_TE= a;
b= b - _TE;_TF= a << 16;
b= b ^ _TF;_T10= a;
c= c - _T10;_T11= b;
c= c - _T11;_T12= b >> 5;
c= c ^ _T12;_T13= b;
a= a - _T13;_T14= c;
a= a - _T14;_T15= c >> 3;
a= a ^ _T15;_T16= c;
b= b - _T16;_T17= a;
b= b - _T17;_T18= a << 10;
b= b ^ _T18;_T19= a;
c= c - _T19;_T1A= b;
c= c - _T1A;_T1B= b >> 15;
c= c ^ _T1B;_T1C= c;
return _T1C;}
# 264
int Cyc_AssnDef_termhash(void*t){void*_T0;const unsigned*_T1;unsigned _T2;void*_T3;int*_T4;unsigned _T5;void*_T6;void*_T7;unsigned _T8;int _T9;unsigned _TA;void*_TB;unsigned _TC;int _TD;unsigned _TE;unsigned _TF;struct Cyc_Absyn_Vardecl*_T10;unsigned _T11;void*_T12;void*_T13;unsigned _T14;enum Cyc_Absyn_Primop _T15;unsigned _T16;unsigned _T17;void*_T18;unsigned _T19;void*_T1A;void*_T1B;void*_T1C;unsigned _T1D;enum Cyc_Absyn_Primop _T1E;unsigned _T1F;unsigned _T20;void*_T21;unsigned _T22;unsigned _T23;void*_T24;unsigned _T25;void*_T26;void*_T27;unsigned _T28;void*_T29;unsigned _T2A;void*_T2B;void*_T2C;void*_T2D;unsigned _T2E;void*_T2F;unsigned _T30;unsigned _T31;void*_T32;unsigned _T33;void*_T34;void*_T35;void*_T36;void*_T37;unsigned _T38;void*_T39;unsigned _T3A;unsigned _T3B;void*_T3C;unsigned _T3D;unsigned _T3E;void*_T3F;unsigned _T40;void*_T41;void*_T42;unsigned _T43;void*_T44;unsigned _T45;void*_T46;unsigned _T47;intptr_t _T48;intptr_t _T49;intptr_t _T4A;unsigned _T4B;struct Cyc_List_List*_T4C;void*_T4D;unsigned _T4E;struct Cyc_List_List*_T4F;void*_T50;void*_T51;void*_T52;unsigned _T53;void*_T54;unsigned _T55;unsigned _T56;void*_T57;unsigned _T58;void*_T59;void*_T5A;unsigned _T5B;struct Cyc_Absyn_Vardecl*_T5C;unsigned _T5D;unsigned _T5E;void*_T5F;unsigned _T60;void*_T61;void*_T62;void*_T63;unsigned _T64;int _T65;unsigned _T66;unsigned _T67;void*_T68;unsigned _T69;unsigned _T6A;void*_T6B;unsigned _T6C;unsigned _T6D;struct Cyc_Absyn_Exp*_T6E;unsigned _T6F;void*_T70;void*_T71;unsigned _T72;void*_T73;unsigned _T74;void*_T75;void*_T76;void*_T77;unsigned _T78;void*_T79;unsigned _T7A;unsigned _T7B;void*_T7C;unsigned _T7D;void*_T7E;void*_T7F;unsigned _T80;void*_T81;unsigned _T82;unsigned _T83;int _T84;_T0= t;_T1= (const unsigned*)_T0;_T2= *_T1;{
unsigned h=_T2 << 16;{intptr_t _T85;void*_T86;void*_T87;enum Cyc_Absyn_Primop _T88;int _T89;void*_T8A;unsigned _T8B;_T3= t;_T4= (int*)_T3;_T5= *_T4;switch(_T5){case 0: _T6= t;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T8C=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T6;_T8B= _T8C->f1;}{unsigned i=_T8B;
# 269
h= Cyc_AssnDef_combine(h,i);goto _LL0;}case 1: _T7= t;{struct Cyc_AssnDef_Const_AssnDef_Term_struct*_T8C=(struct Cyc_AssnDef_Const_AssnDef_Term_struct*)_T7;_T8A= _T8C->f1;}{struct Cyc_Absyn_Exp*e=_T8A;_T8= h;_T9= 
# 273
Cyc_AssnDef_hash_exp(e);_TA= (unsigned)_T9;h= Cyc_AssnDef_combine(_T8,_TA);goto _LL0;}case 2: _TB= t;{struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct*_T8C=(struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct*)_TB;_T8A= _T8C->f1;_T89= _T8C->f2;}{struct Cyc_Absyn_Vardecl*vd=_T8A;int i=_T89;_TC= h;_TD= i;_TE= (unsigned)_TD;
# 277
h= Cyc_AssnDef_combine(_TC,_TE);_TF= h;_T10= vd;_T11= (unsigned)_T10;
h= Cyc_AssnDef_combine(_TF,_T11);goto _LL0;}case 3: _T12= t;{struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_T8C=(struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_T12;_T88= _T8C->f1;_T13= _T8C->f2;_T8A= (void*)_T13;}{enum Cyc_Absyn_Primop p=_T88;void*t1=_T8A;_T14= h;_T15= p;_T16= (unsigned)_T15;
# 282
h= _T14 + _T16;_T17= h;_T18= t1;_T19= (unsigned)_T18;
h= Cyc_AssnDef_combine(_T17,_T19);goto _LL0;}case 4: _T1A= t;{struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T8C=(struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T1A;_T88= _T8C->f1;_T1B= _T8C->f2;_T8A= (void*)_T1B;_T1C= _T8C->f3;_T87= (void*)_T1C;}{enum Cyc_Absyn_Primop p=_T88;void*t1=_T8A;void*t2=_T87;_T1D= h;_T1E= p;_T1F= (unsigned)_T1E;
# 287
h= _T1D + _T1F;_T20= h;_T21= t2;_T22= (unsigned)_T21;
h= Cyc_AssnDef_combine(_T20,_T22);_T23= h;_T24= t1;_T25= (unsigned)_T24;
h= Cyc_AssnDef_combine(_T23,_T25);goto _LL0;}case 5: _T26= t;{struct Cyc_AssnDef_Cast_AssnDef_Term_struct*_T8C=(struct Cyc_AssnDef_Cast_AssnDef_Term_struct*)_T26;_T27= _T8C->f2;_T8A= (void*)_T27;}{void*t=_T8A;_T28= h;_T29= t;_T2A= (unsigned)_T29;
# 293
h= Cyc_AssnDef_combine(_T28,_T2A);goto _LL0;}case 6: _T2B= t;{struct Cyc_AssnDef_Select_AssnDef_Term_struct*_T8C=(struct Cyc_AssnDef_Select_AssnDef_Term_struct*)_T2B;_T2C= _T8C->f1;_T8A= (void*)_T2C;_T2D= _T8C->f2;_T87= (void*)_T2D;}{void*t1=_T8A;void*t2=_T87;_T2E= h;_T2F= t2;_T30= (unsigned)_T2F;
# 297
h= Cyc_AssnDef_combine(_T2E,_T30);_T31= h;_T32= t1;_T33= (unsigned)_T32;
h= Cyc_AssnDef_combine(_T31,_T33);goto _LL0;}case 7: _T34= t;{struct Cyc_AssnDef_Update_AssnDef_Term_struct*_T8C=(struct Cyc_AssnDef_Update_AssnDef_Term_struct*)_T34;_T35= _T8C->f1;_T8A= (void*)_T35;_T36= _T8C->f2;_T87= (void*)_T36;_T37= _T8C->f3;_T86= (void*)_T37;}{void*t1=_T8A;void*t2=_T87;void*t3=_T86;_T38= h;_T39= t3;_T3A= (unsigned)_T39;
# 302
h= Cyc_AssnDef_combine(_T38,_T3A);_T3B= h;_T3C= t2;_T3D= (unsigned)_T3C;
h= Cyc_AssnDef_combine(_T3B,_T3D);_T3E= h;_T3F= t1;_T40= (unsigned)_T3F;
h= Cyc_AssnDef_combine(_T3E,_T40);goto _LL0;}case 9: _T41= t;{struct Cyc_AssnDef_Proj_AssnDef_Term_struct*_T8C=(struct Cyc_AssnDef_Proj_AssnDef_Term_struct*)_T41;_T42= _T8C->f1;_T8A= (void*)_T42;_T8B= _T8C->f2;}{void*t=_T8A;unsigned i=_T8B;
# 308
h= h + i;_T43= h;_T44= t;_T45= (unsigned)_T44;
h= Cyc_AssnDef_combine(_T43,_T45);goto _LL0;}case 8: _T46= t;{struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*_T8C=(struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*)_T46;_T85= _T8C->f1;_T8B= _T8C->f2;_T8A= _T8C->f3;}{intptr_t is_union=_T85;unsigned tag=_T8B;struct Cyc_List_List*ts=_T8A;_T47= h + tag;_T48= (intptr_t)_T47;_T49= is_union;_T4A= _T48 + _T49;
# 313
h= (unsigned)_T4A;
_TL1C: if(ts!=0)goto _TL1A;else{goto _TL1B;}
_TL1A: _T4B= h;_T4C= ts;_T4D= _T4C->hd;_T4E= (unsigned)_T4D;h= Cyc_AssnDef_combine(_T4B,_T4E);_T4F= ts;
# 314
ts= _T4F->tl;goto _TL1C;_TL1B: goto _LL0;}case 10: _T50= t;{struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*_T8C=(struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*)_T50;_T51= _T8C->f1;_T8A= (void*)_T51;_T8B= _T8C->f2;_T52= _T8C->f3;_T87= (void*)_T52;}{void*a=_T8A;unsigned i=_T8B;void*v=_T87;
# 319
h= h + i;_T53= h;_T54= v;_T55= (unsigned)_T54;
h= Cyc_AssnDef_combine(_T53,_T55);_T56= h;_T57= a;_T58= (unsigned)_T57;
h= Cyc_AssnDef_combine(_T56,_T58);goto _LL0;}case 11: _T59= t;{struct Cyc_AssnDef_Addr_AssnDef_Term_struct*_T8C=(struct Cyc_AssnDef_Addr_AssnDef_Term_struct*)_T59;_T8A= _T8C->f1;_T5A= _T8C->f2;_T87= (void*)_T5A;}{struct Cyc_Absyn_Vardecl*vd=_T8A;void*invok=_T87;_T5B= h;_T5C= vd;_T5D= (unsigned)_T5C;
# 325
h= Cyc_AssnDef_combine(_T5B,_T5D);_T5E= h;_T5F= invok;_T60= (unsigned)_T5F;
h= Cyc_AssnDef_combine(_T5E,_T60);goto _LL0;}case 12: _T61= t;{struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*_T8C=(struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*)_T61;_T8A= _T8C->f1;_T89= _T8C->f2;_T62= _T8C->f3;_T87= (void*)_T62;_T63= _T8C->f4;_T86= (void*)_T63;}{struct Cyc_Absyn_Exp*e=_T8A;int i=_T89;void*n=_T87;void*invok=_T86;_T64= h;_T65= i;_T66= (unsigned)_T65;
# 330
h= _T64 + _T66;_T67= h;_T68= invok;_T69= (unsigned)_T68;
h= Cyc_AssnDef_combine(_T67,_T69);_T6A= h;_T6B= n;_T6C= (unsigned)_T6B;
h= Cyc_AssnDef_combine(_T6A,_T6C);_T6D= h;_T6E= e;_T6F= (unsigned)_T6E;
h= Cyc_AssnDef_combine(_T6D,_T6F);goto _LL0;}case 13: _T70= t;{struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*_T8C=(struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*)_T70;_T71= _T8C->f1;_T8A= (void*)_T71;_T8B= _T8C->f2;}{void*t=_T8A;unsigned i=_T8B;
# 337
h= h + i;_T72= h;_T73= t;_T74= (unsigned)_T73;
h= Cyc_AssnDef_combine(_T72,_T74);goto _LL0;}case 14: _T75= t;{struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*_T8C=(struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*)_T75;_T76= _T8C->f1;_T8A= (void*)_T76;_T77= _T8C->f2;_T87= (void*)_T77;}{void*t=_T8A;void*index=_T87;_T78= h;_T79= index;_T7A= (unsigned)_T79;
# 342
h= Cyc_AssnDef_combine(_T78,_T7A);_T7B= h;_T7C= t;_T7D= (unsigned)_T7C;
h= Cyc_AssnDef_combine(_T7B,_T7D);goto _LL0;}default: _T7E= t;{struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*_T8C=(struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*)_T7E;_T7F= _T8C->f1;_T8A= (void*)_T7F;}{void*t=_T8A;_T80= h;_T81= t;_T82= (unsigned)_T81;
# 347
h= Cyc_AssnDef_combine(_T80,_T82);goto _LL0;}}_LL0:;}_T83= h;_T84= (int)_T83;
# 351
return _T84;}}
# 354
static int Cyc_AssnDef_intcmp(int a,int b){int _T0;int _T1;long long _T2;long long _T3;int _T4;_T0= a;{
long long la=(long long)_T0;_T1= b;{
long long lb=(long long)_T1;_T2= la - lb;_T3= _T2 & 4294967295LL;_T4= (int)_T3;
return _T4;}}}struct _tuple17{void*f0;void*f1;};
# 360
int Cyc_AssnDef_termcmp(void*_t1,void*_t2){void*_T0;const unsigned*_T1;unsigned _T2;void*_T3;const unsigned*_T4;unsigned _T5;unsigned _T6;int _T7;struct _tuple17 _T8;void*_T9;int*_TA;unsigned _TB;void*_TC;int*_TD;int _TE;void*_TF;void*_T10;int _T11;struct Cyc_Absyn_Vardecl*_T12;int _T13;struct Cyc_Absyn_Vardecl*_T14;int _T15;int _T16;void*_T17;int*_T18;int _T19;void*_T1A;void*_T1B;unsigned _T1C;int _T1D;void*_T1E;int*_T1F;int _T20;void*_T21;void*_T22;void*_T23;void*_T24;unsigned _T25;int _T26;unsigned _T27;int _T28;int _T29;void*_T2A;int*_T2B;int _T2C;void*_T2D;void*_T2E;void*_T2F;void*_T30;void*_T31;void*_T32;void*_T33;void*_T34;enum Cyc_Absyn_Primop _T35;int _T36;enum Cyc_Absyn_Primop _T37;int _T38;int _T39;int _T3A;void*_T3B;int*_T3C;int _T3D;void*_T3E;void*_T3F;void*_T40;void*_T41;void*_T42;void*_T43;int _T44;void*_T45;int*_T46;int _T47;void*_T48;void*_T49;void*_T4A;void*_T4B;enum Cyc_Absyn_Primop _T4C;int _T4D;enum Cyc_Absyn_Primop _T4E;int _T4F;int _T50;void*_T51;int*_T52;int _T53;void*_T54;void*_T55;int _T56;void*_T57;int*_T58;int _T59;void*_T5A;void*_T5B;void*_T5C;void*_T5D;struct Cyc_Absyn_Vardecl*_T5E;int _T5F;struct Cyc_Absyn_Vardecl*_T60;int _T61;int _T62;void*_T63;int*_T64;int _T65;void*_T66;void*_T67;void*_T68;void*_T69;void*_T6A;void*_T6B;int _T6C;void*_T6D;int*_T6E;int _T6F;void*_T70;void*_T71;void*_T72;void*_T73;void*_T74;void*_T75;void*_T76;void*_T77;int _T78;int _T79;void*_T7A;int*_T7B;int _T7C;void*_T7D;void*_T7E;void*_T7F;void*_T80;void*_T81;void*_T82;unsigned _T83;int _T84;unsigned _T85;int _T86;int _T87;int _T88;void*_T89;int*_T8A;int _T8B;void*_T8C;void*_T8D;void*_T8E;void*_T8F;void*_T90;int*_T91;int _T92;void*_T93;void*_T94;void*_T95;void*_T96;unsigned _T97;int _T98;unsigned _T99;int _T9A;int _T9B;void*_T9C;int*_T9D;int _T9E;void*_T9F;void*_TA0;unsigned _TA1;int _TA2;unsigned _TA3;int _TA4;int _TA5;intptr_t _TA6;int _TA7;struct Cyc_List_List*_TA8;void*_TA9;struct Cyc_List_List*_TAA;void*_TAB;int _TAC;struct Cyc_List_List*_TAD;struct Cyc_List_List*_TAE;int _TAF;void*_TB0;int*_TB1;int _TB2;void*_TB3;void*_TB4;void*_TB5;void*_TB6;void*_TB7;void*_TB8;struct Cyc_Absyn_Exp*_TB9;int _TBA;struct Cyc_Absyn_Exp*_TBB;int _TBC;int _TBD;int _TBE;int _TBF;void*_TC0;int*_TC1;int _TC2;void*_TC3;void*_TC4;void*_TC5;void*_TC6;void*_TC7;void*_TC8;int _TC9;struct _fat_ptr _TCA;struct _fat_ptr _TCB;
void*t1=_t1;
void*t2=_t2;
# 364
LOOP: _T0= t1;_T1= (const unsigned*)_T0;_T2= *_T1;_T3= t2;_T4= (const unsigned*)_T3;_T5= *_T4;_T6= _T2 - _T5;{
int c=(int)_T6;
if(c==0)goto _TL1D;_T7= c;
return _T7;_TL1D:
 if(t1!=t2)goto _TL1F;
return 0;_TL1F:{struct _tuple17 _TCC;
# 371
_TCC.f0= t1;_TCC.f1= t2;_T8= _TCC;}{struct _tuple17 _TCC=_T8;intptr_t _TCD;intptr_t _TCE;void*_TCF;void*_TD0;void*_TD1;enum Cyc_Absyn_Primop _TD2;void*_TD3;enum Cyc_Absyn_Primop _TD4;unsigned _TD5;unsigned _TD6;int _TD7;void*_TD8;int _TD9;void*_TDA;_T9= _TCC.f0;_TA= (int*)_T9;_TB= *_TA;switch(_TB){case 2: _TC= _TCC.f1;_TD= (int*)_TC;_TE= *_TD;if(_TE!=2)goto _TL22;_TF= _TCC.f0;{struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct*_TDB=(struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct*)_TF;_TDA= _TDB->f1;_TD9= _TDB->f2;}_T10= _TCC.f1;{struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct*_TDB=(struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct*)_T10;_TD8= _TDB->f1;_TD7= _TDB->f2;}{struct Cyc_Absyn_Vardecl*vd1=_TDA;int i=_TD9;struct Cyc_Absyn_Vardecl*vd2=_TD8;int j=_TD7;
# 373
int c=Cyc_AssnDef_intcmp(i,j);
if(c==0)goto _TL24;_T11= c;
return _T11;_TL24: _T12= vd1;_T13= (int)_T12;_T14= vd2;_T15= (int)_T14;_T16= 
Cyc_AssnDef_intcmp(_T13,_T15);return _T16;}_TL22: goto _LL21;case 0: _T17= _TCC.f1;_T18= (int*)_T17;_T19= *_T18;if(_T19!=0)goto _TL26;_T1A= _TCC.f0;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_TDB=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T1A;_TD6= _TDB->f1;}_T1B= _TCC.f1;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_TDB=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T1B;_TD5= _TDB->f1;}{unsigned i1=_TD6;unsigned i2=_TD5;_T1C= i1 - i2;_T1D= (int)_T1C;
# 379
return _T1D;}_TL26: goto _LL21;case 9: _T1E= _TCC.f1;_T1F= (int*)_T1E;_T20= *_T1F;if(_T20!=9)goto _TL28;_T21= _TCC.f0;{struct Cyc_AssnDef_Proj_AssnDef_Term_struct*_TDB=(struct Cyc_AssnDef_Proj_AssnDef_Term_struct*)_T21;_T22= _TDB->f1;_TDA= (void*)_T22;_TD6= _TDB->f2;}_T23= _TCC.f1;{struct Cyc_AssnDef_Proj_AssnDef_Term_struct*_TDB=(struct Cyc_AssnDef_Proj_AssnDef_Term_struct*)_T23;_T24= _TDB->f1;_TD8= (void*)_T24;_TD5= _TDB->f2;}{void*tm1=_TDA;unsigned i1=_TD6;void*tm2=_TD8;unsigned i2=_TD5;_T25= i1;_T26= (int)_T25;_T27= i2;_T28= (int)_T27;{
# 382
int c=Cyc_AssnDef_intcmp(_T26,_T28);
if(c==0)goto _TL2A;_T29= c;
return _T29;_TL2A:
 t1= tm1;
t2= tm2;goto LOOP;}}_TL28: goto _LL21;case 4: _T2A= _TCC.f1;_T2B= (int*)_T2A;_T2C= *_T2B;if(_T2C!=4)goto _TL2C;_T2D= _TCC.f0;{struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_TDB=(struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T2D;_TD4= _TDB->f1;_T2E= _TDB->f2;_TDA= (void*)_T2E;_T2F= _TDB->f3;_TD8= (void*)_T2F;_T30= _TDB->f4;_TD3= (void*)_T30;}_T31= _TCC.f1;{struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_TDB=(struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T31;_TD2= _TDB->f1;_T32= _TDB->f2;_TD1= (void*)_T32;_T33= _TDB->f3;_TD0= (void*)_T33;_T34= _TDB->f4;_TCF= (void*)_T34;}{enum Cyc_Absyn_Primop p1=_TD4;void*t11=_TDA;void*t12=_TD8;void*tp1=_TD3;enum Cyc_Absyn_Primop p2=_TD2;void*t21=_TD1;void*t22=_TD0;void*tp2=_TCF;_T35= p1;_T36= (int)_T35;_T37= p2;_T38= (int)_T37;{
# 390
int c=Cyc_AssnDef_intcmp(_T36,_T38);
if(c==0)goto _TL2E;_T39= c;
return _T39;_TL2E:
 c= Cyc_AssnDef_termcmp(t11,t21);
if(c==0)goto _TL30;_T3A= c;
return _T3A;_TL30:
 t1= t12;
t2= t22;goto LOOP;}}_TL2C: goto _LL21;case 6: _T3B= _TCC.f1;_T3C= (int*)_T3B;_T3D= *_T3C;if(_T3D!=6)goto _TL32;_T3E= _TCC.f0;{struct Cyc_AssnDef_Select_AssnDef_Term_struct*_TDB=(struct Cyc_AssnDef_Select_AssnDef_Term_struct*)_T3E;_T3F= _TDB->f1;_TDA= (void*)_T3F;_T40= _TDB->f2;_TD8= (void*)_T40;}_T41= _TCC.f1;{struct Cyc_AssnDef_Select_AssnDef_Term_struct*_TDB=(struct Cyc_AssnDef_Select_AssnDef_Term_struct*)_T41;_T42= _TDB->f1;_TD3= (void*)_T42;_T43= _TDB->f2;_TD1= (void*)_T43;}{void*t11=_TDA;void*t12=_TD8;void*t21=_TD3;void*t22=_TD1;
# 401
int c=Cyc_AssnDef_termcmp(t11,t21);
if(c==0)goto _TL34;_T44= c;
return _T44;_TL34:
 t1= t12;
t2= t22;goto LOOP;}_TL32: goto _LL21;case 3: _T45= _TCC.f1;_T46= (int*)_T45;_T47= *_T46;if(_T47!=3)goto _TL36;_T48= _TCC.f0;{struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_TDB=(struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_T48;_TD4= _TDB->f1;_T49= _TDB->f2;_TDA= (void*)_T49;}_T4A= _TCC.f1;{struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_TDB=(struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_T4A;_TD2= _TDB->f1;_T4B= _TDB->f2;_TD8= (void*)_T4B;}{enum Cyc_Absyn_Primop p1=_TD4;void*t1a=_TDA;enum Cyc_Absyn_Primop p2=_TD2;void*t2a=_TD8;_T4C= p1;_T4D= (int)_T4C;_T4E= p2;_T4F= (int)_T4E;{
# 409
int c=Cyc_AssnDef_intcmp(_T4D,_T4F);
if(c==0)goto _TL38;_T50= c;
return _T50;_TL38:
 t1= t1a;
t2= t2a;goto LOOP;}}_TL36: goto _LL21;case 1: _T51= _TCC.f1;_T52= (int*)_T51;_T53= *_T52;if(_T53!=1)goto _TL3A;_T54= _TCC.f0;{struct Cyc_AssnDef_Const_AssnDef_Term_struct*_TDB=(struct Cyc_AssnDef_Const_AssnDef_Term_struct*)_T54;_TDA= _TDB->f1;}_T55= _TCC.f1;{struct Cyc_AssnDef_Const_AssnDef_Term_struct*_TDB=(struct Cyc_AssnDef_Const_AssnDef_Term_struct*)_T55;_TD8= _TDB->f1;}{struct Cyc_Absyn_Exp*e1=_TDA;struct Cyc_Absyn_Exp*e2=_TD8;_T56= 
# 417
Cyc_Evexp_exp_cmp(e1,e2);return _T56;}_TL3A: goto _LL21;case 11: _T57= _TCC.f1;_T58= (int*)_T57;_T59= *_T58;if(_T59!=11)goto _TL3C;_T5A= _TCC.f0;{struct Cyc_AssnDef_Addr_AssnDef_Term_struct*_TDB=(struct Cyc_AssnDef_Addr_AssnDef_Term_struct*)_T5A;_TDA= _TDB->f1;_T5B= _TDB->f2;_TD8= (void*)_T5B;}_T5C= _TCC.f1;{struct Cyc_AssnDef_Addr_AssnDef_Term_struct*_TDB=(struct Cyc_AssnDef_Addr_AssnDef_Term_struct*)_T5C;_TD3= _TDB->f1;_T5D= _TDB->f2;_TD1= (void*)_T5D;}{struct Cyc_Absyn_Vardecl*vd1=_TDA;void*i1=_TD8;struct Cyc_Absyn_Vardecl*vd2=_TD3;void*i2=_TD1;_T5E= vd1;_T5F= (int)_T5E;_T60= vd2;_T61= (int)_T60;{
# 420
int c=Cyc_AssnDef_intcmp(_T5F,_T61);
if(c==0)goto _TL3E;_T62= c;
return _T62;_TL3E:
 t1= i1;
t2= i2;goto LOOP;}}_TL3C: goto _LL21;case 14: _T63= _TCC.f1;_T64= (int*)_T63;_T65= *_T64;if(_T65!=14)goto _TL40;_T66= _TCC.f0;{struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*_TDB=(struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*)_T66;_T67= _TDB->f1;_TDA= (void*)_T67;_T68= _TDB->f2;_TD8= (void*)_T68;}_T69= _TCC.f1;{struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*_TDB=(struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*)_T69;_T6A= _TDB->f1;_TD3= (void*)_T6A;_T6B= _TDB->f2;_TD1= (void*)_T6B;}{void*tm1=_TDA;void*i1=_TD8;void*tm2=_TD3;void*i2=_TD1;
# 428
int c=Cyc_AssnDef_termcmp(i1,i2);
if(c==0)goto _TL42;_T6C= c;
return _T6C;_TL42:
 t1= tm1;
t2= tm2;goto LOOP;}_TL40: goto _LL21;case 7: _T6D= _TCC.f1;_T6E= (int*)_T6D;_T6F= *_T6E;if(_T6F!=7)goto _TL44;_T70= _TCC.f0;{struct Cyc_AssnDef_Update_AssnDef_Term_struct*_TDB=(struct Cyc_AssnDef_Update_AssnDef_Term_struct*)_T70;_T71= _TDB->f1;_TDA= (void*)_T71;_T72= _TDB->f2;_TD8= (void*)_T72;_T73= _TDB->f3;_TD3= (void*)_T73;}_T74= _TCC.f1;{struct Cyc_AssnDef_Update_AssnDef_Term_struct*_TDB=(struct Cyc_AssnDef_Update_AssnDef_Term_struct*)_T74;_T75= _TDB->f1;_TD1= (void*)_T75;_T76= _TDB->f2;_TD0= (void*)_T76;_T77= _TDB->f3;_TCF= (void*)_T77;}{void*t11=_TDA;void*t12=_TD8;void*t13=_TD3;void*t21=_TD1;void*t22=_TD0;void*t23=_TCF;
# 436
int c=Cyc_AssnDef_termcmp(t11,t21);
if(c==0)goto _TL46;_T78= c;
return _T78;_TL46:
 c= Cyc_AssnDef_termcmp(t12,t22);
if(c==0)goto _TL48;_T79= c;
return _T79;_TL48:
 t1= t13;
t2= t23;goto LOOP;}_TL44: goto _LL21;case 10: _T7A= _TCC.f1;_T7B= (int*)_T7A;_T7C= *_T7B;if(_T7C!=10)goto _TL4A;_T7D= _TCC.f0;{struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*_TDB=(struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*)_T7D;_T7E= _TDB->f1;_TDA= (void*)_T7E;_TD6= _TDB->f2;_T7F= _TDB->f3;_TD8= (void*)_T7F;}_T80= _TCC.f1;{struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*_TDB=(struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*)_T80;_T81= _TDB->f1;_TD3= (void*)_T81;_TD5= _TDB->f2;_T82= _TDB->f3;_TD1= (void*)_T82;}{void*tm1=_TDA;unsigned i1=_TD6;void*v1=_TD8;void*tm2=_TD3;unsigned i2=_TD5;void*v2=_TD1;_T83= i1;_T84= (int)_T83;_T85= i2;_T86= (int)_T85;{
# 447
int c=Cyc_AssnDef_intcmp(_T84,_T86);
if(c==0)goto _TL4C;_T87= c;
return _T87;_TL4C:
 c= Cyc_AssnDef_termcmp(tm1,tm2);
if(c==0)goto _TL4E;_T88= c;
return _T88;_TL4E:
 t1= v1;
t2= v2;goto LOOP;}}_TL4A: goto _LL21;case 15: _T89= _TCC.f1;_T8A= (int*)_T89;_T8B= *_T8A;if(_T8B!=15)goto _TL50;_T8C= _TCC.f0;{struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*_TDB=(struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*)_T8C;_T8D= _TDB->f1;_TDA= (void*)_T8D;}_T8E= _TCC.f1;{struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*_TDB=(struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*)_T8E;_T8F= _TDB->f1;_TD8= (void*)_T8F;}{void*tm1=_TDA;void*tm2=_TD8;
# 458
t1= tm1;
t2= tm2;goto LOOP;}_TL50: goto _LL21;case 13: _T90= _TCC.f1;_T91= (int*)_T90;_T92= *_T91;if(_T92!=13)goto _TL52;_T93= _TCC.f0;{struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*_TDB=(struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*)_T93;_T94= _TDB->f1;_TDA= (void*)_T94;_TD6= _TDB->f2;}_T95= _TCC.f1;{struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*_TDB=(struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*)_T95;_T96= _TDB->f1;_TD8= (void*)_T96;_TD5= _TDB->f2;}{void*tm1=_TDA;unsigned i1=_TD6;void*tm2=_TD8;unsigned i2=_TD5;_T97= i1;_T98= (int)_T97;_T99= i2;_T9A= (int)_T99;{
# 463
int c=Cyc_AssnDef_intcmp(_T98,_T9A);
if(c==0)goto _TL54;_T9B= c;
return _T9B;_TL54:
 t1= tm1;
t2= tm2;goto LOOP;}}_TL52: goto _LL21;case 8: _T9C= _TCC.f1;_T9D= (int*)_T9C;_T9E= *_T9D;if(_T9E!=8)goto _TL56;_T9F= _TCC.f0;{struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*_TDB=(struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*)_T9F;_TCE= _TDB->f1;_TD6= _TDB->f2;_TDA= _TDB->f3;}_TA0= _TCC.f1;{struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*_TDB=(struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*)_TA0;_TCD= _TDB->f1;_TD5= _TDB->f2;_TD8= _TDB->f3;}{intptr_t is_union1=_TCE;unsigned tag1=_TD6;struct Cyc_List_List*ts1=_TDA;intptr_t is_union2=_TCD;unsigned tag2=_TD5;struct Cyc_List_List*ts2=_TD8;_TA1= tag1;_TA2= (int)_TA1;_TA3= tag2;_TA4= (int)_TA3;{
# 471
int c=Cyc_AssnDef_intcmp(_TA2,_TA4);
if(c==0)goto _TL58;_TA5= c;
return _TA5;_TL58: _TA6= is_union2 - is_union1;
c= (int)_TA6;
if(c==0)goto _TL5A;_TA7= c;
return _TA7;_TL5A:
 _TL5F: if(ts1!=0)goto _TL60;else{goto _TL5E;}_TL60: if(ts2!=0)goto _TL5D;else{goto _TL5E;}
_TL5D: _TA8= ts1;_TA9= _TA8->hd;_TAA= ts2;_TAB= _TAA->hd;c= Cyc_AssnDef_termcmp(_TA9,_TAB);
if(c==0)goto _TL61;_TAC= c;
return _TAC;_TL61: _TAD= ts1;
# 477
ts1= _TAD->tl;_TAE= ts2;ts2= _TAE->tl;goto _TL5F;_TL5E:
# 482
 if(ts1!=ts2)goto _TL63;
return 0;_TL63:
 if(ts1!=0)goto _TL65;_TAF= - 1;
return _TAF;_TL65:
 return 1;}}_TL56: goto _LL21;case 12: _TB0= _TCC.f1;_TB1= (int*)_TB0;_TB2= *_TB1;if(_TB2!=12)goto _TL67;_TB3= _TCC.f0;{struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*_TDB=(struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*)_TB3;_TDA= _TDB->f1;_TD9= _TDB->f2;_TB4= _TDB->f3;_TD8= (void*)_TB4;_TB5= _TDB->f4;_TD3= (void*)_TB5;}_TB6= _TCC.f1;{struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*_TDB=(struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*)_TB6;_TD1= _TDB->f1;_TD7= _TDB->f2;_TB7= _TDB->f3;_TD0= (void*)_TB7;_TB8= _TDB->f4;_TCF= (void*)_TB8;}{struct Cyc_Absyn_Exp*e1=_TDA;int i1=_TD9;void*n1=_TD8;void*v1=_TD3;struct Cyc_Absyn_Exp*e2=_TD1;int i2=_TD7;void*n2=_TD0;void*v2=_TCF;_TB9= e1;_TBA= (int)_TB9;_TBB= e2;_TBC= (int)_TBB;{
# 489
int c=Cyc_AssnDef_intcmp(_TBA,_TBC);
if(c==0)goto _TL69;_TBD= c;
return _TBD;_TL69:
 c= i1 - i2;
if(c==0)goto _TL6B;_TBE= c;
return _TBE;_TL6B:
 c= Cyc_AssnDef_termcmp(n1,n2);
if(c==0)goto _TL6D;_TBF= c;
return _TBF;_TL6D:
 t1= v1;
t2= v2;goto LOOP;}}_TL67: goto _LL21;default: _TC0= _TCC.f1;_TC1= (int*)_TC0;_TC2= *_TC1;if(_TC2!=5)goto _TL6F;_TC3= _TCC.f0;{struct Cyc_AssnDef_Cast_AssnDef_Term_struct*_TDB=(struct Cyc_AssnDef_Cast_AssnDef_Term_struct*)_TC3;_TC4= _TDB->f1;_TDA= (void*)_TC4;_TC5= _TDB->f2;_TD8= (void*)_TC5;}_TC6= _TCC.f1;{struct Cyc_AssnDef_Cast_AssnDef_Term_struct*_TDB=(struct Cyc_AssnDef_Cast_AssnDef_Term_struct*)_TC6;_TC7= _TDB->f1;_TD3= (void*)_TC7;_TC8= _TDB->f2;_TD1= (void*)_TC8;}{void*tp1=_TDA;void*tm1=_TD8;void*tp2=_TD3;void*tm2=_TD1;
# 503
int c=Cyc_Tcutil_typecmp(tp1,tp2);
if(c==0)goto _TL71;_TC9= c;
return _TC9;_TL71:
 t1= tm1;
t2= tm2;goto LOOP;}_TL6F: _LL21: _TCA= 
# 511
_tag_fat("different terms but same codes!",sizeof(char),32U);_TCB= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TCA,_TCB);;};}}}
# 515
static void*Cyc_AssnDef_copy_term(void*t,unsigned*size){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;unsigned*_T5;struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T6;void*_T7;void*_T8;unsigned*_T9;struct Cyc_AssnDef_Const_AssnDef_Term_struct*_TA;void*_TB;void*_TC;void*_TD;void*_TE;unsigned*_TF;unsigned _T10;struct Cyc_AssnDef_Addr_AssnDef_Term_struct*_T11;void*_T12;void*_T13;void*_T14;unsigned*_T15;struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct*_T16;void*_T17;void*_T18;void*_T19;void*_T1A;void*_T1B;unsigned*_T1C;unsigned _T1D;unsigned _T1E;unsigned _T1F;struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T20;void*_T21;void*_T22;void*_T23;void*_T24;unsigned*_T25;unsigned _T26;struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_T27;void*_T28;void*_T29;void*_T2A;void*_T2B;unsigned*_T2C;unsigned _T2D;struct Cyc_AssnDef_Cast_AssnDef_Term_struct*_T2E;void*_T2F;void*_T30;void*_T31;void*_T32;void*_T33;unsigned*_T34;unsigned _T35;unsigned _T36;unsigned _T37;struct Cyc_AssnDef_Select_AssnDef_Term_struct*_T38;void*_T39;void*_T3A;void*_T3B;void*_T3C;void*_T3D;unsigned*_T3E;unsigned _T3F;unsigned _T40;unsigned _T41;unsigned _T42;unsigned _T43;struct Cyc_AssnDef_Update_AssnDef_Term_struct*_T44;void*_T45;void*_T46;void*_T47;void*_T48;unsigned*_T49;unsigned _T4A;struct Cyc_AssnDef_Proj_AssnDef_Term_struct*_T4B;void*_T4C;void*_T4D;void*_T4E;void*_T4F;unsigned*_T50;unsigned _T51;unsigned _T52;unsigned _T53;struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*_T54;void*_T55;void*_T56;void*_T57;unsigned*_T58;unsigned*_T59;struct Cyc_List_List*_T5A;void*_T5B;unsigned _T5C;struct Cyc_List_List*_T5D;struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*_T5E;void*_T5F;void*_T60;void*_T61;void*_T62;void*_T63;unsigned*_T64;unsigned _T65;unsigned _T66;unsigned _T67;struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*_T68;void*_T69;void*_T6A;void*_T6B;void*_T6C;unsigned*_T6D;unsigned _T6E;struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*_T6F;void*_T70;void*_T71;void*_T72;void*_T73;void*_T74;unsigned*_T75;unsigned _T76;unsigned _T77;unsigned _T78;struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*_T79;void*_T7A;void*_T7B;void*_T7C;unsigned*_T7D;unsigned _T7E;struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*_T7F;void*_T80;void*_T81;intptr_t _T82;enum Cyc_Absyn_Primop _T83;int _T84;void*_T85;void*_T86;void*_T87;unsigned _T88;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= t;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T89=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T3;_T88= _T89->f1;_T4= _T89->f2;_T87= (void*)_T4;}{unsigned i=_T88;void*tp=_T87;_T5= size;
# 518
*_T5= 1U;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T89=_cycalloc(sizeof(struct Cyc_AssnDef_Uint_AssnDef_Term_struct));_T89->tag= 0;
_T89->f1= i;_T89->f2= tp;_T6= (struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T89;}_T7= (void*)_T6;return _T7;}case 1: _T8= t;{struct Cyc_AssnDef_Const_AssnDef_Term_struct*_T89=(struct Cyc_AssnDef_Const_AssnDef_Term_struct*)_T8;_T87= _T89->f1;}{struct Cyc_Absyn_Exp*e=_T87;_T9= size;
# 521
*_T9= 1U;{struct Cyc_AssnDef_Const_AssnDef_Term_struct*_T89=_cycalloc(sizeof(struct Cyc_AssnDef_Const_AssnDef_Term_struct));_T89->tag= 1;
_T89->f1= e;_TA= (struct Cyc_AssnDef_Const_AssnDef_Term_struct*)_T89;}_TB= (void*)_TA;return _TB;}case 11: _TC= t;{struct Cyc_AssnDef_Addr_AssnDef_Term_struct*_T89=(struct Cyc_AssnDef_Addr_AssnDef_Term_struct*)_TC;_T87= _T89->f1;_TD= _T89->f2;_T86= (void*)_TD;_TE= _T89->f3;_T85= (void*)_TE;}{struct Cyc_Absyn_Vardecl*vd=_T87;void*t=_T86;void*tp=_T85;_TF= size;_T10= 
# 524
Cyc_AssnDef_term_size(t);*_TF= 1U + _T10;{struct Cyc_AssnDef_Addr_AssnDef_Term_struct*_T89=_cycalloc(sizeof(struct Cyc_AssnDef_Addr_AssnDef_Term_struct));_T89->tag= 11;
_T89->f1= vd;_T89->f2= t;_T89->f3= tp;_T11= (struct Cyc_AssnDef_Addr_AssnDef_Term_struct*)_T89;}_T12= (void*)_T11;return _T12;}case 2: _T13= t;{struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct*_T89=(struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct*)_T13;_T87= _T89->f1;_T84= _T89->f2;_T14= _T89->f3;_T86= (void*)_T14;}{struct Cyc_Absyn_Vardecl*vd=_T87;int i=_T84;void*tp=_T86;_T15= size;
# 527
*_T15= 1U;{struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct*_T89=_cycalloc(sizeof(struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct));_T89->tag= 2;
_T89->f1= vd;_T89->f2= i;_T89->f3= tp;_T16= (struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct*)_T89;}_T17= (void*)_T16;return _T17;}case 4: _T18= t;{struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T89=(struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T18;_T83= _T89->f1;_T19= _T89->f2;_T87= (void*)_T19;_T1A= _T89->f3;_T86= (void*)_T1A;_T1B= _T89->f4;_T85= (void*)_T1B;}{enum Cyc_Absyn_Primop p=_T83;void*t1=_T87;void*t2=_T86;void*tp=_T85;_T1C= size;_T1D= 
# 530
Cyc_AssnDef_term_size(t1);_T1E= 1U + _T1D;_T1F= Cyc_AssnDef_term_size(t2);*_T1C= _T1E + _T1F;{struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T89=_cycalloc(sizeof(struct Cyc_AssnDef_Binop_AssnDef_Term_struct));_T89->tag= 4;
_T89->f1= p;_T89->f2= t1;_T89->f3= t2;_T89->f4= tp;_T20= (struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T89;}_T21= (void*)_T20;return _T21;}case 3: _T22= t;{struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_T89=(struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_T22;_T83= _T89->f1;_T23= _T89->f2;_T87= (void*)_T23;_T24= _T89->f3;_T86= (void*)_T24;}{enum Cyc_Absyn_Primop p=_T83;void*t=_T87;void*tp=_T86;_T25= size;_T26= 
# 533
Cyc_AssnDef_term_size(t);*_T25= 1U + _T26;{struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_T89=_cycalloc(sizeof(struct Cyc_AssnDef_Unop_AssnDef_Term_struct));_T89->tag= 3;
_T89->f1= p;_T89->f2= t;_T89->f3= tp;_T27= (struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_T89;}_T28= (void*)_T27;return _T28;}case 5: _T29= t;{struct Cyc_AssnDef_Cast_AssnDef_Term_struct*_T89=(struct Cyc_AssnDef_Cast_AssnDef_Term_struct*)_T29;_T2A= _T89->f1;_T87= (void*)_T2A;_T2B= _T89->f2;_T86= (void*)_T2B;}{void*tp=_T87;void*t=_T86;_T2C= size;_T2D= 
# 536
Cyc_AssnDef_term_size(t);*_T2C= 1U + _T2D;{struct Cyc_AssnDef_Cast_AssnDef_Term_struct*_T89=_cycalloc(sizeof(struct Cyc_AssnDef_Cast_AssnDef_Term_struct));_T89->tag= 5;
_T89->f1= tp;_T89->f2= t;_T2E= (struct Cyc_AssnDef_Cast_AssnDef_Term_struct*)_T89;}_T2F= (void*)_T2E;return _T2F;}case 6: _T30= t;{struct Cyc_AssnDef_Select_AssnDef_Term_struct*_T89=(struct Cyc_AssnDef_Select_AssnDef_Term_struct*)_T30;_T31= _T89->f1;_T87= (void*)_T31;_T32= _T89->f2;_T86= (void*)_T32;_T33= _T89->f3;_T85= (void*)_T33;}{void*t1=_T87;void*t2=_T86;void*tp=_T85;_T34= size;_T35= 
# 539
Cyc_AssnDef_term_size(t1);_T36= 1U + _T35;_T37= Cyc_AssnDef_term_size(t2);*_T34= _T36 + _T37;{struct Cyc_AssnDef_Select_AssnDef_Term_struct*_T89=_cycalloc(sizeof(struct Cyc_AssnDef_Select_AssnDef_Term_struct));_T89->tag= 6;
_T89->f1= t1;_T89->f2= t2;_T89->f3= tp;_T38= (struct Cyc_AssnDef_Select_AssnDef_Term_struct*)_T89;}_T39= (void*)_T38;return _T39;}case 7: _T3A= t;{struct Cyc_AssnDef_Update_AssnDef_Term_struct*_T89=(struct Cyc_AssnDef_Update_AssnDef_Term_struct*)_T3A;_T3B= _T89->f1;_T87= (void*)_T3B;_T3C= _T89->f2;_T86= (void*)_T3C;_T3D= _T89->f3;_T85= (void*)_T3D;}{void*t1=_T87;void*t2=_T86;void*t3=_T85;_T3E= size;_T3F= 
# 542
Cyc_AssnDef_term_size(t1);_T40= 1U + _T3F;_T41= Cyc_AssnDef_term_size(t2);_T42= _T40 + _T41;_T43= Cyc_AssnDef_term_size(t3);*_T3E= _T42 + _T43;{struct Cyc_AssnDef_Update_AssnDef_Term_struct*_T89=_cycalloc(sizeof(struct Cyc_AssnDef_Update_AssnDef_Term_struct));_T89->tag= 7;
_T89->f1= t1;_T89->f2= t2;_T89->f3= t3;_T44= (struct Cyc_AssnDef_Update_AssnDef_Term_struct*)_T89;}_T45= (void*)_T44;return _T45;}case 9: _T46= t;{struct Cyc_AssnDef_Proj_AssnDef_Term_struct*_T89=(struct Cyc_AssnDef_Proj_AssnDef_Term_struct*)_T46;_T47= _T89->f1;_T87= (void*)_T47;_T88= _T89->f2;_T48= _T89->f3;_T86= (void*)_T48;}{void*t=_T87;unsigned i=_T88;void*tp=_T86;_T49= size;_T4A= 
# 545
Cyc_AssnDef_term_size(t);*_T49= 1U + _T4A;{struct Cyc_AssnDef_Proj_AssnDef_Term_struct*_T89=_cycalloc(sizeof(struct Cyc_AssnDef_Proj_AssnDef_Term_struct));_T89->tag= 9;
_T89->f1= t;_T89->f2= i;_T89->f3= tp;_T4B= (struct Cyc_AssnDef_Proj_AssnDef_Term_struct*)_T89;}_T4C= (void*)_T4B;return _T4C;}case 10: _T4D= t;{struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*_T89=(struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*)_T4D;_T4E= _T89->f1;_T87= (void*)_T4E;_T88= _T89->f2;_T4F= _T89->f3;_T86= (void*)_T4F;}{void*t=_T87;unsigned i=_T88;void*v=_T86;_T50= size;_T51= 
# 548
Cyc_AssnDef_term_size(t);_T52= 1U + _T51;_T53= Cyc_AssnDef_term_size(v);*_T50= _T52 + _T53;{struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*_T89=_cycalloc(sizeof(struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct));_T89->tag= 10;
_T89->f1= t;_T89->f2= i;_T89->f3= v;_T54= (struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*)_T89;}_T55= (void*)_T54;return _T55;}case 8: _T56= t;{struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*_T89=(struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*)_T56;_T82= _T89->f1;_T88= _T89->f2;_T87= _T89->f3;_T57= _T89->f4;_T86= (void*)_T57;}{intptr_t is_union=_T82;unsigned tag=_T88;struct Cyc_List_List*ts=_T87;void*tp=_T86;_T58= size;
# 551
*_T58= 1U;{
struct Cyc_List_List*p=ts;_TL77: if(p!=0)goto _TL75;else{goto _TL76;}
_TL75: _T59= size;_T5A= p;_T5B= _T5A->hd;_T5C= Cyc_AssnDef_term_size(_T5B);*_T59= *_T59 + _T5C;_T5D= p;
# 552
p= _T5D->tl;goto _TL77;_TL76:;}{struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*_T89=_cycalloc(sizeof(struct Cyc_AssnDef_Aggr_AssnDef_Term_struct));_T89->tag= 8;
# 554
_T89->f1= is_union;_T89->f2= tag;_T89->f3= ts;_T89->f4= tp;_T5E= (struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*)_T89;}_T5F= (void*)_T5E;return _T5F;}case 12: _T60= t;{struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*_T89=(struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*)_T60;_T87= _T89->f1;_T84= _T89->f2;_T61= _T89->f3;_T86= (void*)_T61;_T62= _T89->f4;_T85= (void*)_T62;_T63= _T89->f5;_T81= (void*)_T63;}{struct Cyc_Absyn_Exp*e=_T87;int i=_T84;void*n=_T86;void*v=_T85;void*tp=_T81;_T64= size;_T65= 
# 556
Cyc_AssnDef_term_size(v);_T66= 1U + _T65;_T67= Cyc_AssnDef_term_size(n);*_T64= _T66 + _T67;{struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*_T89=_cycalloc(sizeof(struct Cyc_AssnDef_Alloc_AssnDef_Term_struct));_T89->tag= 12;
_T89->f1= e;_T89->f2= i;_T89->f3= n;_T89->f4= v;_T89->f5= tp;_T68= (struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*)_T89;}_T69= (void*)_T68;return _T69;}case 13: _T6A= t;{struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*_T89=(struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*)_T6A;_T6B= _T89->f1;_T87= (void*)_T6B;_T88= _T89->f2;_T6C= _T89->f3;_T86= (void*)_T6C;}{void*t=_T87;unsigned i=_T88;void*tp=_T86;_T6D= size;_T6E= 
# 559
Cyc_AssnDef_term_size(t);*_T6D= 1U + _T6E;{struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*_T89=_cycalloc(sizeof(struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct));_T89->tag= 13;
_T89->f1= t;_T89->f2= i;_T89->f3= tp;_T6F= (struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*)_T89;}_T70= (void*)_T6F;return _T70;}case 14: _T71= t;{struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*_T89=(struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*)_T71;_T72= _T89->f1;_T87= (void*)_T72;_T73= _T89->f2;_T86= (void*)_T73;_T74= _T89->f3;_T85= (void*)_T74;}{void*t=_T87;void*i=_T86;void*tp=_T85;_T75= size;_T76= 
# 562
Cyc_AssnDef_term_size(t);_T77= 1U + _T76;_T78= Cyc_AssnDef_term_size(i);*_T75= _T77 + _T78;{struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*_T89=_cycalloc(sizeof(struct Cyc_AssnDef_Offseti_AssnDef_Term_struct));_T89->tag= 14;
_T89->f1= t;_T89->f2= i;_T89->f3= tp;_T79= (struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*)_T89;}_T7A= (void*)_T79;return _T7A;}default: _T7B= t;{struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*_T89=(struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*)_T7B;_T7C= _T89->f1;_T87= (void*)_T7C;}{void*t=_T87;_T7D= size;_T7E= 
# 565
Cyc_AssnDef_term_size(t);*_T7D= 1U + _T7E;{struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*_T89=_cycalloc(sizeof(struct Cyc_AssnDef_Tagof_AssnDef_Term_struct));_T89->tag= 15;
_T89->f1= t;_T7F= (struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*)_T89;}_T80= (void*)_T7F;return _T80;}};}
# 570
struct Cyc_AssnDef_Uint_AssnDef_Term_struct Cyc_AssnDef_zero_value={0,0U,0};
struct Cyc_AssnDef_Uint_AssnDef_Term_struct Cyc_AssnDef_one_value={0,1U,0};
# 573
static struct Cyc_Set_Set*Cyc_AssnDef_empty_term_set (void){struct Cyc_Set_Set**_T0;const struct _CycFn*_T1;struct Cyc_Set_Set**_T2;struct Cyc_Set_Set*_T3;
static struct Cyc_Set_Set**term_set=0;
# 576
if(term_set!=0)goto _TL78;{struct Cyc_Set_Set**_T4=_cycalloc(sizeof(struct Cyc_Set_Set*));_T1= & Cyc_AssnDef_termcmp__fn;
({__typeof__(Cyc_Set_empty(_T1))_T5=Cyc_Set_empty(_T1);*_T4= _T5;});_T0= (struct Cyc_Set_Set**)_T4;}term_set= _T0;goto _TL79;_TL78: _TL79: _T2= term_set;_T3= *_T2;
return _T3;}struct Cyc_AssnDef_TermHashedInfo{void*term;unsigned size;struct Cyc_Set_Set**free_logicvar_set;};
# 588
static struct Cyc_Hashtable_Table*Cyc_AssnDef_term_hash_cons_table=0;int  __attribute__((weak )) Cyc_AssnDef_termhash__entry(const struct _CycFn*self,void*a0){return Cyc_AssnDef_termhash(a0);}const struct _CycFn Cyc_AssnDef_termhash__fn  __attribute__((weak )) ={(void(*)(void))Cyc_AssnDef_termhash__entry,(void(*)(void))Cyc_AssnDef_termhash};
# 590
static struct Cyc_Hashtable_Table*Cyc_AssnDef_get_term_hash_cons_table (void){const struct _CycFn*_T0;const struct _CycFn*_T1;struct Cyc_Hashtable_Table*_T2;struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T3;struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T4;void*_T5;struct Cyc_AssnDef_TermHashedInfo*_T6;struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T7;struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T8;struct Cyc_Set_Set**_T9;void*_TA;struct Cyc_Hashtable_Table*_TB;struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_TC;struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_TD;void*_TE;struct Cyc_AssnDef_TermHashedInfo*_TF;struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T10;struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T11;struct Cyc_Set_Set**_T12;void*_T13;struct Cyc_Hashtable_Table*_T14;
struct Cyc_Hashtable_Table*h;
if(Cyc_AssnDef_term_hash_cons_table!=0)goto _TL7A;_T0= & Cyc_AssnDef_termcmp__fn;_T1= & Cyc_AssnDef_termhash__fn;
h= Cyc_Hashtable_create(221,_T0,_T1);
Cyc_AssnDef_term_hash_cons_table= h;{
struct Cyc_Set_Set*tst=Cyc_AssnDef_empty_term_set();_T2= h;_T3= & Cyc_AssnDef_zero_value;_T4= (struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T3;_T5= (void*)_T4;{struct Cyc_AssnDef_TermHashedInfo*_T15=_cycalloc(sizeof(struct Cyc_AssnDef_TermHashedInfo));_T7= & Cyc_AssnDef_zero_value;_T8= (struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T7;
_T15->term= (void*)_T8;_T15->size= 1U;{struct Cyc_Set_Set**_T16=_cycalloc(sizeof(struct Cyc_Set_Set*));*_T16= tst;_T9= (struct Cyc_Set_Set**)_T16;}_T15->free_logicvar_set= _T9;_T6= (struct Cyc_AssnDef_TermHashedInfo*)_T15;}_TA= (void*)_T6;Cyc_Hashtable_insert(_T2,_T5,_TA);_TB= h;_TC= & Cyc_AssnDef_one_value;_TD= (struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_TC;_TE= (void*)_TD;{struct Cyc_AssnDef_TermHashedInfo*_T15=_cycalloc(sizeof(struct Cyc_AssnDef_TermHashedInfo));_T10= & Cyc_AssnDef_one_value;_T11= (struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T10;
_T15->term= (void*)_T11;_T15->size= 1U;{struct Cyc_Set_Set**_T16=_cycalloc(sizeof(struct Cyc_Set_Set*));*_T16= tst;_T12= (struct Cyc_Set_Set**)_T16;}_T15->free_logicvar_set= _T12;_TF= (struct Cyc_AssnDef_TermHashedInfo*)_T15;}_T13= (void*)_TF;Cyc_Hashtable_insert(_TB,_TE,_T13);}goto _TL7B;
# 599
_TL7A: h= Cyc_AssnDef_term_hash_cons_table;_TL7B: _T14= h;
return _T14;}
# 603
static void*Cyc_AssnDef_hash_cons_term(void*t){struct Cyc_Hashtable_Table*_T0;void*_T1;const struct _CycFn*_T2;const struct _CycFn*_T3;void**_T4;void*_T5;unsigned*_T6;struct Cyc_Hashtable_Table*_T7;void*_T8;struct Cyc_AssnDef_TermHashedInfo*_T9;void*_TA;void*_TB;struct Cyc_AssnDef_TermHashedInfo**_TC;struct Cyc_AssnDef_TermHashedInfo*_TD;void*_TE;
struct Cyc_Hashtable_Table*h=Cyc_AssnDef_get_term_hash_cons_table();_T0= h;_T1= t;_T2= & Cyc_AssnDef_termcmp__fn;_T3= & Cyc_AssnDef_termhash__fn;_T4= Cyc_Hashtable_lookup_other_opt(_T0,_T1,_T2,_T3);{
struct Cyc_AssnDef_TermHashedInfo**resopt=(struct Cyc_AssnDef_TermHashedInfo**)_T4;
# 607
if(resopt!=0)goto _TL7C;{
unsigned size=0U;_T5= t;_T6= & size;{
void*t2=Cyc_AssnDef_copy_term(_T5,_T6);_T7= h;_T8= t2;{struct Cyc_AssnDef_TermHashedInfo*_TF=_cycalloc(sizeof(struct Cyc_AssnDef_TermHashedInfo));
# 622 "cyclone/library/compiler/assndef.cyc"
_TF->term= t2;_TF->size= size;_TF->free_logicvar_set= 0;_T9= (struct Cyc_AssnDef_TermHashedInfo*)_TF;}_TA= (void*)_T9;Cyc_Hashtable_insert(_T7,_T8,_TA);_TB= t2;
return _TB;}}
# 625
_TL7C: _TC= resopt;_TD= *_TC;_TE= _TD->term;return _TE;}}
# 629
unsigned Cyc_AssnDef_term_size(void*t){void**_T0;unsigned _T1;struct Cyc_AssnDef_TermHashedInfo**_T2;struct Cyc_AssnDef_TermHashedInfo*_T3;unsigned _T4;
struct Cyc_Hashtable_Table*h=Cyc_AssnDef_get_term_hash_cons_table();_T0= Cyc_Hashtable_lookup_opt(h,t);{
struct Cyc_AssnDef_TermHashedInfo**resopt=(struct Cyc_AssnDef_TermHashedInfo**)_T0;
# 633
if(resopt!=0)goto _TL7E;
Cyc_AssnDef_hash_cons_term(t);_T1= 
Cyc_AssnDef_term_size(t);return _T1;_TL7E: _T2= resopt;{
# 637
struct Cyc_AssnDef_TermHashedInfo*res=*_T2;_T3= res;_T4= _T3->size;
return _T4;}}}extern struct Cyc_Set_Set*Cyc_Set_union_two(struct Cyc_Set_Set*,struct Cyc_Set_Set*);void* __attribute__((weak )) Cyc_Set_union_two__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Set_union_two((struct Cyc_Set_Set*)a0,(struct Cyc_Set_Set*)a1);}const struct _CycFn Cyc_Set_union_two__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Set_union_two__entry,(void(*)(void))Cyc_Set_union_two};extern struct Cyc_Set_Set*Cyc_AssnDef_term_fr_logicvar(void*);void* __attribute__((weak )) Cyc_AssnDef_term_fr_logicvar__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_AssnDef_term_fr_logicvar(a0);}const struct _CycFn Cyc_AssnDef_term_fr_logicvar__fn  __attribute__((weak )) ={(void(*)(void))Cyc_AssnDef_term_fr_logicvar__entry,(void(*)(void))Cyc_AssnDef_term_fr_logicvar};
# 644
struct Cyc_Set_Set*Cyc_AssnDef_term_fr_logicvar(void*t){void**_T0;void**_T1;struct Cyc_AssnDef_TermHashedInfo**_T2;struct Cyc_AssnDef_TermHashedInfo*_T3;struct Cyc_Set_Set**_T4;struct Cyc_AssnDef_TermHashedInfo**_T5;struct Cyc_AssnDef_TermHashedInfo*_T6;struct Cyc_Set_Set**_T7;struct Cyc_Set_Set*_T8;void*_T9;int*_TA;unsigned _TB;const struct _CycFn*_TC;void*_TD;void*_TE;void*_TF;void*_T10;void*_T11;void*_T12;void*_T13;void*_T14;void*_T15;void*_T16;void*_T17;void*_T18;void*_T19;void*_T1A;void*_T1B;void*_T1C;struct Cyc_Set_Set*_T1D;struct Cyc_Set_Set*_T1E;void*_T1F;void*_T20;void*_T21;void*_T22;struct Cyc_Set_Set*_T23;struct Cyc_Set_Set*_T24;struct Cyc_Set_Set*_T25;struct Cyc_Set_Set*_T26;void*_T27;void*_T28;void*_T29;void*_T2A;void*_T2B;void*_T2C;void*_T2D;void*_T2E;void*_T2F;void*_T30;void*_T31;void*_T32;void*_T33;const struct _CycFn*_T34;struct Cyc_List_List*_T35;const struct _CycFn*_T36;struct Cyc_Set_Set*_T37;void*_T38;struct Cyc_List_List*_T39;void*_T3A;struct Cyc_AssnDef_TermHashedInfo**_T3B;struct Cyc_AssnDef_TermHashedInfo*_T3C;struct Cyc_Set_Set**_T3D;struct Cyc_Set_Set*_T3E;
struct Cyc_Hashtable_Table*h=Cyc_AssnDef_get_term_hash_cons_table();_T0= Cyc_Hashtable_lookup_opt(h,t);{
struct Cyc_AssnDef_TermHashedInfo**thinfo=(struct Cyc_AssnDef_TermHashedInfo**)_T0;
# 649
if(thinfo!=0)goto _TL80;
t= Cyc_AssnDef_hash_cons_term(t);_T1= Cyc_Hashtable_lookup_opt(h,t);
thinfo= (struct Cyc_AssnDef_TermHashedInfo**)_T1;goto _TL81;_TL80: _TL81: _T2= 
# 654
_check_null(thinfo);_T3= *_T2;_T4= _T3->free_logicvar_set;if(_T4==0)goto _TL82;_T5= thinfo;_T6= *_T5;_T7= _T6->free_logicvar_set;_T8= *_T7;
return _T8;_TL82: {
# 657
struct Cyc_Set_Set*res;{struct Cyc_List_List*_T3F;void*_T40;void*_T41;void*_T42;_T9= t;_TA= (int*)_T9;_TB= *_TA;switch(_TB){case 0: goto _LL4;case 1: _LL4:
# 661
 res= Cyc_AssnDef_empty_term_set();goto _LL0;case 2: _TC= & Cyc_AssnDef_termcmp__fn;_TD= t;
# 664
res= Cyc_Set_singleton(_TC,_TD);goto _LL0;case 12: _TE= t;{struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*_T43=(struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*)_TE;_TF= _T43->f3;_T42= (void*)_TF;_T10= _T43->f4;_T41= (void*)_T10;}{void*t1=_T42;void*t2=_T41;_T42= t1;_T41= t2;goto _LLA;}case 6: _T11= t;{struct Cyc_AssnDef_Select_AssnDef_Term_struct*_T43=(struct Cyc_AssnDef_Select_AssnDef_Term_struct*)_T11;_T12= _T43->f1;_T42= (void*)_T12;_T13= _T43->f2;_T41= (void*)_T13;}_LLA: {void*t1=_T42;void*t2=_T41;_T42= t1;_T41= t2;goto _LLC;}case 10: _T14= t;{struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*_T43=(struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*)_T14;_T15= _T43->f1;_T42= (void*)_T15;_T16= _T43->f3;_T41= (void*)_T16;}_LLC: {void*t1=_T42;void*t2=_T41;_T42= t1;_T41= t2;goto _LLE;}case 4: _T17= t;{struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T43=(struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T17;_T18= _T43->f2;_T42= (void*)_T18;_T19= _T43->f3;_T41= (void*)_T19;}_LLE: {void*t1=_T42;void*t2=_T41;_T42= t1;_T41= t2;goto _LL10;}case 14: _T1A= t;{struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*_T43=(struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*)_T1A;_T1B= _T43->f1;_T42= (void*)_T1B;_T1C= _T43->f2;_T41= (void*)_T1C;}_LL10: {void*t1=_T42;void*t2=_T41;_T1D= 
# 675
Cyc_AssnDef_term_fr_logicvar(t1);_T1E= Cyc_AssnDef_term_fr_logicvar(t2);res= Cyc_Set_union_two(_T1D,_T1E);goto _LL0;}case 7: _T1F= t;{struct Cyc_AssnDef_Update_AssnDef_Term_struct*_T43=(struct Cyc_AssnDef_Update_AssnDef_Term_struct*)_T1F;_T20= _T43->f1;_T42= (void*)_T20;_T21= _T43->f2;_T41= (void*)_T21;_T22= _T43->f3;_T40= (void*)_T22;}{void*t1=_T42;void*t2=_T41;void*t3=_T40;_T23= 
# 678
Cyc_AssnDef_term_fr_logicvar(t1);_T24= Cyc_AssnDef_term_fr_logicvar(t2);_T25= Cyc_Set_union_two(_T23,_T24);_T26= 
Cyc_AssnDef_term_fr_logicvar(t3);
# 678
res= Cyc_Set_union_two(_T25,_T26);goto _LL0;}case 11: _T27= t;{struct Cyc_AssnDef_Addr_AssnDef_Term_struct*_T43=(struct Cyc_AssnDef_Addr_AssnDef_Term_struct*)_T27;_T28= _T43->f2;_T42= (void*)_T28;}{void*t1=_T42;_T42= t1;goto _LL16;}case 3: _T29= t;{struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_T43=(struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_T29;_T2A= _T43->f2;_T42= (void*)_T2A;}_LL16: {void*t1=_T42;_T42= t1;goto _LL18;}case 9: _T2B= t;{struct Cyc_AssnDef_Proj_AssnDef_Term_struct*_T43=(struct Cyc_AssnDef_Proj_AssnDef_Term_struct*)_T2B;_T2C= _T43->f1;_T42= (void*)_T2C;}_LL18: {void*t1=_T42;_T42= t1;goto _LL1A;}case 13: _T2D= t;{struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*_T43=(struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*)_T2D;_T2E= _T43->f1;_T42= (void*)_T2E;}_LL1A: {void*t1=_T42;_T42= t1;goto _LL1C;}case 15: _T2F= t;{struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*_T43=(struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*)_T2F;_T30= _T43->f1;_T42= (void*)_T30;}_LL1C: {void*t1=_T42;_T42= t1;goto _LL1E;}case 5: _T31= t;{struct Cyc_AssnDef_Cast_AssnDef_Term_struct*_T43=(struct Cyc_AssnDef_Cast_AssnDef_Term_struct*)_T31;_T32= _T43->f2;_T42= (void*)_T32;}_LL1E: {void*t1=_T42;
# 692
res= Cyc_AssnDef_term_fr_logicvar(t1);goto _LL0;}default: _T33= t;{struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*_T43=(struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*)_T33;_T3F= _T43->f3;}{struct Cyc_List_List*ts=_T3F;_T34= & Cyc_AssnDef_term_fr_logicvar__fn;_T35= ts;{
# 695
struct Cyc_List_List*tsets=Cyc_List_map(_T34,_T35);_T36= & Cyc_Set_union_two__fn;_T37= 
Cyc_AssnDef_empty_term_set();_T38= (void*)_T37;_T39= tsets;_T3A= Cyc_List_fold_left(_T36,_T38,_T39);res= (struct Cyc_Set_Set*)_T3A;goto _LL0;}}}_LL0:;}_T3B= thinfo;_T3C= *_T3B;{struct Cyc_Set_Set**_T3F=_cycalloc(sizeof(struct Cyc_Set_Set*));
# 699
*_T3F= res;_T3D= (struct Cyc_Set_Set**)_T3F;}_T3C->free_logicvar_set= _T3D;_T3E= res;
return _T3E;}}}
# 703
static intptr_t Cyc_AssnDef_logicvar_in_term(void*lvar,void*t){intptr_t _T0;
struct Cyc_Set_Set*lvset=Cyc_AssnDef_term_fr_logicvar(t);_T0= 
# 706
Cyc_Set_member(lvset,lvar);return _T0;}
# 709
void*Cyc_AssnDef_uint(unsigned i){struct Cyc_AssnDef_Uint_AssnDef_Term_struct _T0;struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T1;struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T2;void*_T3;void*_T4;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct _T5;_T5.tag= 0;
_T5.f1= i;_T5.f2= 0;_T0= _T5;}{struct Cyc_AssnDef_Uint_AssnDef_Term_struct t=_T0;_T1= & t;_T2= (struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T1;_T3= (void*)_T2;_T4= 
# 712
Cyc_AssnDef_hash_cons_term(_T3);return _T4;}}
# 715
void*Cyc_AssnDef_zero (void){struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T0;struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T1;void*_T2;_T0= & Cyc_AssnDef_zero_value;_T1= (struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T0;_T2= (void*)_T1;return _T2;}
# 717
void*Cyc_AssnDef_one (void){struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T0;struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T1;void*_T2;_T0= & Cyc_AssnDef_one_value;_T1= (struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T0;_T2= (void*)_T1;return _T2;}
# 719
void*Cyc_AssnDef_cnst(struct Cyc_Absyn_Exp*e){intptr_t _T0;void*_T1;struct Cyc_AssnDef_Const_AssnDef_Term_struct _T2;struct Cyc_AssnDef_Const_AssnDef_Term_struct*_T3;struct Cyc_AssnDef_Const_AssnDef_Term_struct*_T4;void*_T5;void*_T6;
struct _tuple14 _T7=Cyc_Evexp_eval_const_uint_exp(e);intptr_t _T8;unsigned _T9;_T9= _T7.f0;_T8= _T7.f1;{unsigned c=_T9;intptr_t known=_T8;_T0= known;
if(!_T0)goto _TL85;_T1= 
Cyc_AssnDef_uint(c);return _T1;_TL85:{struct Cyc_AssnDef_Const_AssnDef_Term_struct _TA;_TA.tag= 1;
_TA.f1= e;_T2= _TA;}{struct Cyc_AssnDef_Const_AssnDef_Term_struct t=_T2;_T3= & t;_T4= (struct Cyc_AssnDef_Const_AssnDef_Term_struct*)_T3;_T5= (void*)_T4;_T6= 
Cyc_AssnDef_hash_cons_term(_T5);return _T6;}}}
# 727
void*Cyc_AssnDef_addr(struct Cyc_Absyn_Vardecl*vd,void*invok){struct Cyc_Absyn_Vardecl*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Absyn_Vardecl*_T4;void*_T5;uintptr_t _T6;struct Cyc_Absyn_Vardecl*_T7;void*_T8;void*_T9;void*_TA;uintptr_t _TB;struct Cyc_Absyn_Tqual _TC;void*_TD;void*_TE;struct Cyc_AssnDef_Addr_AssnDef_Term_struct _TF;struct Cyc_AssnDef_Addr_AssnDef_Term_struct*_T10;struct Cyc_AssnDef_Addr_AssnDef_Term_struct*_T11;void*_T12;void*_T13;_T0= vd;{
void*tp=_T0->type;{
# 730
void*_T14=Cyc_Absyn_compress(tp);_T1= (int*)_T14;_T2= *_T1;if(_T2!=5)goto _TL87;goto _LL0;_TL87: _T4= vd;_T5= _T4->rgn;_T6= (uintptr_t)_T5;
# 734
if(!_T6)goto _TL89;_T7= vd;_T3= _T7->rgn;goto _TL8A;_TL89: _T3= Cyc_Absyn_heap_rgn_type;_TL8A:{void*rgn=_T3;_T8= tp;_T9= rgn;_TA= Cyc_Absyn_al_qual_type;_TB= (uintptr_t)0U;_TC= 
Cyc_Absyn_empty_tqual(_TB);_TD= Cyc_Absyn_false_type;_TE= Cyc_Absyn_false_type;tp= Cyc_Absyn_at_type(_T8,_T9,_TA,_TC,_TD,_TE);}_LL0:;}{struct Cyc_AssnDef_Addr_AssnDef_Term_struct _T14;_T14.tag= 11;
# 738
_T14.f1= vd;_T14.f2= invok;_T14.f3= tp;_TF= _T14;}{struct Cyc_AssnDef_Addr_AssnDef_Term_struct t=_TF;_T10= & t;_T11= (struct Cyc_AssnDef_Addr_AssnDef_Term_struct*)_T10;_T12= (void*)_T11;_T13= 
Cyc_AssnDef_hash_cons_term(_T12);return _T13;}}}
# 742
void*Cyc_AssnDef_logicvar(struct Cyc_Absyn_Vardecl*vd,int i,void*tp){struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct _T0;struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct*_T1;struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct*_T2;void*_T3;void*_T4;{struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct _T5;_T5.tag= 2;
_T5.f1= vd;_T5.f2= i;_T5.f3= tp;_T0= _T5;}{struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct t=_T0;_T1= & t;_T2= (struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct*)_T1;_T3= (void*)_T2;_T4= 
# 745
Cyc_AssnDef_hash_cons_term(_T3);return _T4;}}
# 748
void*Cyc_AssnDef_update(void*t1,void*t2,void*t3){void*_T0;int*_T1;int _T2;void*_T3;void*_T4;void*_T5;intptr_t _T6;void*_T7;unsigned _T8;void*_T9;void*_TA;int*_TB;int _TC;void*_TD;void*_TE;void*_TF;void*_T10;void*_T11;struct Cyc_AssnDef_Update_AssnDef_Term_struct _T12;struct Cyc_AssnDef_Update_AssnDef_Term_struct*_T13;struct Cyc_AssnDef_Update_AssnDef_Term_struct*_T14;void*_T15;void*_T16;
LOOP1:{void*_T17;unsigned _T18;void*_T19;_T0= t2;_T1= (int*)_T0;_T2= *_T1;if(_T2!=13)goto _TL8B;_T3= t2;{struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*_T1A=(struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*)_T3;_T4= _T1A->f1;_T19= (void*)_T4;_T18= _T1A->f2;_T5= _T1A->f3;_T17= (void*)_T5;}{void*a=_T19;unsigned i=_T18;void*tp=_T17;
# 758
t2= a;{
void*tpopt=0;
if(tp==0)goto _TL8D;_T6= Cyc_Tcutil_is_pointer_type(tp);if(!_T6)goto _TL8D;
tpopt= Cyc_Tcutil_pointer_elt_type(tp);goto _TL8E;_TL8D: _TL8E: _T7= 
Cyc_AssnDef_select(t1,a,tp);_T8= i;_T9= t3;t3= Cyc_AssnDef_aggr_update(_T7,_T8,_T9);goto LOOP1;}}_TL8B: goto _LL0;_LL0:;}
# 768
LOOP2:{void*_T17;void*_T18;_TA= t1;_TB= (int*)_TA;_TC= *_TB;if(_TC!=7)goto _TL8F;_TD= t1;{struct Cyc_AssnDef_Update_AssnDef_Term_struct*_T19=(struct Cyc_AssnDef_Update_AssnDef_Term_struct*)_TD;_TE= _T19->f1;_T18= (void*)_TE;_TF= _T19->f2;_T17= (void*)_TF;}_T10= (void*)_T17;_T11= t2;if(_T10!=_T11)goto _TL91;{void*m=_T18;void*t=_T17;
# 771
t1= m;goto LOOP2;}_TL91: goto _LL8;_TL8F: _LL8: goto _LL5;_LL5:;}{struct Cyc_AssnDef_Update_AssnDef_Term_struct _T17;_T17.tag= 7;
# 776
_T17.f1= t1;_T17.f2= t2;_T17.f3= t3;_T12= _T17;}{struct Cyc_AssnDef_Update_AssnDef_Term_struct t=_T12;_T13= & t;_T14= (struct Cyc_AssnDef_Update_AssnDef_Term_struct*)_T13;_T15= (void*)_T14;_T16= 
Cyc_AssnDef_hash_cons_term(_T15);return _T16;}}
# 780
void*Cyc_AssnDef_aggr_update(void*t1,unsigned i,void*t2){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;void*_T5;void*_T6;unsigned _T7;void*_T8;void*_T9;void*_TA;void*_TB;intptr_t _TC;intptr_t _TD;unsigned _TE;struct Cyc_List_List*_TF;struct _fat_ptr _T10;void*_T11;void*_T12;struct Cyc_List_List*_T13;struct Cyc_List_List*_T14;struct Cyc_List_List*_T15;struct Cyc_List_List*_T16;struct Cyc_List_List*_T17;struct Cyc_List_List*_T18;void*_T19;struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct _T1A;struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*_T1B;struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*_T1C;void*_T1D;void*_T1E;
LOOP:{struct Cyc_List_List*_T1F;intptr_t _T20;void*_T21;unsigned _T22;void*_T23;_T0= t1;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 10: _T3= t1;{struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*_T24=(struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*)_T3;_T4= _T24->f1;_T23= (void*)_T4;_T22= _T24->f2;_T5= _T24->f3;_T21= (void*)_T5;}{void*t=_T23;unsigned j=_T22;void*t3=_T21;
# 784
if(i!=j)goto _TL94;
# 786
t1= t;goto LOOP;_TL94:
# 789
 if(i >= j)goto _TL96;_T6= 
# 792
Cyc_AssnDef_aggr_update(t,i,t2);_T7= j;_T8= t3;_T9= Cyc_AssnDef_aggr_update(_T6,_T7,_T8);return _T9;_TL96: goto _LL0;}case 8: _TA= t1;{struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*_T24=(struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*)_TA;_T20= _T24->f1;_T22= _T24->f2;_T1F= _T24->f3;_TB= _T24->f4;_T23= (void*)_TB;}{intptr_t is_union=_T20;unsigned tag=_T22;struct Cyc_List_List*ts=_T1F;void*tp=_T23;_TC= is_union;
# 796
if(!_TC)goto _TL98;_TD= is_union;_TE= i;{void*_T24[1];_T24[0]= t2;_T10= _tag_fat(_T24,sizeof(void*),1);_TF= Cyc_List_list(_T10);}_T11= tp;_T12= 
Cyc_AssnDef_aggr(_TD,_TE,_TF,_T11);return _T12;_TL98: {
# 799
struct Cyc_List_List*revnewts=0;
_TL9D: if(i!=0U)goto _TL9B;else{goto _TL9C;}
_TL9B: if(ts!=0)goto _TL9E;goto _LL6;_TL9E:{struct Cyc_List_List*_T24=_cycalloc(sizeof(struct Cyc_List_List));_T14= ts;
# 803
_T24->hd= _T14->hd;_T24->tl= revnewts;_T13= (struct Cyc_List_List*)_T24;}revnewts= _T13;_T15= ts;
ts= _T15->tl;
# 800
i= i + -1;goto _TL9D;_TL9C:
# 806
 if(ts!=0)goto _TLA0;goto _LL6;_TLA0: _T16= revnewts;{struct Cyc_List_List*_T24=_cycalloc(sizeof(struct Cyc_List_List));
# 808
_T24->hd= t2;_T18= ts;_T24->tl= _T18->tl;_T17= (struct Cyc_List_List*)_T24;}{struct Cyc_List_List*newts=Cyc_List_revappend(_T16,_T17);
void*res=Cyc_AssnDef_aggr(is_union,tag,newts,tp);_T19= res;
return _T19;}}}default: _LL6: goto _LL0;}_LL0:;}{struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct _T1F;_T1F.tag= 10;
# 814
_T1F.f1= t1;_T1F.f2= i;_T1F.f3= t2;_T1A= _T1F;}{struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct t=_T1A;_T1B= & t;_T1C= (struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*)_T1B;_T1D= (void*)_T1C;_T1E= 
Cyc_AssnDef_hash_cons_term(_T1D);return _T1E;}}
# 818
static intptr_t Cyc_AssnDef_address_disjoint(void*,void*);
# 821
static intptr_t Cyc_AssnDef_term_neq(void*t1,void*t2){struct _tuple17 _T0;void*_T1;int*_T2;unsigned _T3;void*_T4;int*_T5;unsigned _T6;void*_T7;void*_T8;int _T9;intptr_t _TA;void*_TB;struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_TC;enum Cyc_Absyn_Primop _TD;void*_TE;struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_TF;enum Cyc_Absyn_Primop _T10;void*_T11;struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T12;enum Cyc_Absyn_Primop _T13;void*_T14;int*_T15;int _T16;void*_T17;struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T18;enum Cyc_Absyn_Primop _T19;void*_T1A;void*_T1B;void*_T1C;void*_T1D;void*_T1E;void*_T1F;void*_T20;void*_T21;void*_T22;void*_T23;void*_T24;void*_T25;void*_T26;void*_T27;int*_T28;int _T29;void*_T2A;struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_T2B;enum Cyc_Absyn_Primop _T2C;void*_T2D;int*_T2E;unsigned _T2F;void*_T30;struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T31;enum Cyc_Absyn_Primop _T32;void*_T33;struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_T34;enum Cyc_Absyn_Primop _T35;void*_T36;int*_T37;int _T38;void*_T39;struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T3A;enum Cyc_Absyn_Primop _T3B;void*_T3C;void*_T3D;void*_T3E;void*_T3F;void*_T40;void*_T41;int*_T42;int _T43;void*_T44;struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_T45;enum Cyc_Absyn_Primop _T46;void*_T47;int*_T48;int _T49;void*_T4A;struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_T4B;enum Cyc_Absyn_Primop _T4C;void*_T4D;int*_T4E;int _T4F;void*_T50;struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_T51;enum Cyc_Absyn_Primop _T52;void*_T53;void*_T54;void*_T55;void*_T56;intptr_t _T57;void*_T58;int*_T59;int _T5A;void*_T5B;struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_T5C;enum Cyc_Absyn_Primop _T5D;void*_T5E;int*_T5F;int _T60;void*_T61;struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_T62;enum Cyc_Absyn_Primop _T63;void*_T64;int*_T65;int _T66;void*_T67;struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_T68;enum Cyc_Absyn_Primop _T69;void*_T6A;void*_T6B;void*_T6C;void*_T6D;intptr_t _T6E;intptr_t _T6F;
LOOP:{struct _tuple17 _T70;
_T70.f0= t1;_T70.f1= t2;_T0= _T70;}{struct _tuple17 _T70=_T0;void*_T71;void*_T72;void*_T73;void*_T74;unsigned _T75;unsigned _T76;_T1= _T70.f0;_T2= (int*)_T1;_T3= *_T2;switch(_T3){case 0: _T4= _T70.f1;_T5= (int*)_T4;_T6= *_T5;switch(_T6){case 0: _T7= _T70.f0;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T77=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T7;_T76= _T77->f1;}_T8= _T70.f1;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T77=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T8;_T75= _T77->f1;}{unsigned i=_T76;unsigned j=_T75;_T9= i!=j;_TA= (intptr_t)_T9;
# 825
return _TA;}case 4: _TB= _T70.f1;_TC= (struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_TB;_TD= _TC->f1;if(_TD!=Cyc_Absyn_Plus)goto _TLA4;goto _LL7;_TLA4: goto _LLD;case 3: _TE= _T70.f1;_TF= (struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_TE;_T10= _TF->f1;if(_T10!=Cyc_Absyn_Bitnot)goto _TLA6;goto _LLB;_TLA6: goto _LLD;default: goto _LLD;};case 4: _T11= _T70.f0;_T12= (struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T11;_T13= _T12->f1;if(_T13!=Cyc_Absyn_Plus)goto _TLA8;_T14= _T70.f1;_T15= (int*)_T14;_T16= *_T15;if(_T16!=4)goto _TLAA;_T17= _T70.f1;_T18= (struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T17;_T19= _T18->f1;if(_T19!=Cyc_Absyn_Plus)goto _TLAC;_T1A= _T70.f0;{struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T77=(struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T1A;_T1B= _T77->f2;_T74= (void*)_T1B;_T1C= _T77->f3;_T73= (void*)_T1C;}_T1D= _T70.f1;{struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T77=(struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T1D;_T1E= _T77->f2;_T72= (void*)_T1E;_T1F= _T77->f3;_T71= (void*)_T1F;}_T20= (void*)_T74;_T21= (void*)_T72;if(_T20!=_T21)goto _TLAE;{void*t11=_T74;void*t12=_T73;void*t21=_T72;void*t22=_T71;
# 828
t1= t12;
t2= t22;goto LOOP;}_TLAE: goto _LL5;_TLAC: goto _LL5;_TLAA: _LL5: _T22= _T70.f0;{struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T77=(struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T22;_T23= _T77->f2;_T74= (void*)_T23;_T24= _T77->f3;_T73= (void*)_T24;}_T72= _T70.f1;_T25= (void*)_T74;_T26= (void*)_T72;if(_T25!=_T26)goto _TLB0;{void*t11=_T74;void*t12=_T73;void*t21=_T72;
# 832
t1= t12;
t2= Cyc_AssnDef_zero();goto LOOP;}_TLB0: _T27= _T70.f1;_T28= (int*)_T27;_T29= *_T28;if(_T29!=3)goto _TLB2;_T2A= _T70.f1;_T2B= (struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_T2A;_T2C= _T2B->f1;if(_T2C!=Cyc_Absyn_Bitnot)goto _TLB4;goto _LLB;_TLB4: goto _LLD;_TLB2: goto _LLD;_TLA8: _T2D= _T70.f1;_T2E= (int*)_T2D;_T2F= *_T2E;switch(_T2F){case 4: _T30= _T70.f1;_T31= (struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T30;_T32= _T31->f1;if(_T32!=Cyc_Absyn_Plus)goto _TLB7;goto _LL7;_TLB7: goto _LLD;case 3: _T33= _T70.f1;_T34= (struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_T33;_T35= _T34->f1;if(_T35!=Cyc_Absyn_Bitnot)goto _TLB9;goto _LLB;_TLB9: goto _LLD;default: goto _LLD;};default: _T36= _T70.f1;_T37= (int*)_T36;_T38= *_T37;if(_T38!=4)goto _TLBB;_T39= _T70.f1;_T3A= (struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T39;_T3B= _T3A->f1;if(_T3B!=Cyc_Absyn_Plus)goto _TLBD;_LL7: _T74= _T70.f0;_T3C= _T70.f1;{struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T77=(struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T3C;_T3D= _T77->f2;_T73= (void*)_T3D;_T3E= _T77->f3;_T72= (void*)_T3E;}_T3F= (void*)_T74;_T40= (void*)_T73;if(_T3F!=_T40)goto _TLBF;{void*t11=_T74;void*t21=_T73;void*t22=_T72;
# 836
t1= Cyc_AssnDef_zero();
t2= t22;goto LOOP;}_TLBF: _T41= _T70.f0;_T42= (int*)_T41;_T43= *_T42;if(_T43!=3)goto _TLC1;_T44= _T70.f0;_T45= (struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_T44;_T46= _T45->f1;if(_T46!=Cyc_Absyn_Bitnot)goto _TLC3;goto _LL9;_TLC3: goto _LLD;_TLC1: goto _LLD;_TLBD: _T47= _T70.f0;_T48= (int*)_T47;_T49= *_T48;if(_T49!=3)goto _TLC5;_T4A= _T70.f0;_T4B= (struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_T4A;_T4C= _T4B->f1;if(_T4C!=Cyc_Absyn_Bitnot)goto _TLC7;goto _LL9;_TLC7: goto _LLD;_TLC5: goto _LLD;_TLBB: _T4D= _T70.f0;_T4E= (int*)_T4D;_T4F= *_T4E;if(_T4F!=3)goto _TLC9;_T50= _T70.f0;_T51= (struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_T50;_T52= _T51->f1;if(_T52!=Cyc_Absyn_Bitnot)goto _TLCB;_LL9: _T53= _T70.f0;{struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_T77=(struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_T53;_T54= _T77->f2;_T74= (void*)_T54;}_T73= _T70.f1;_T55= (void*)_T74;_T56= (void*)_T73;if(_T55!=_T56)goto _TLCD;{void*t1=_T74;void*t2=_T73;_T57= (intptr_t)1;
# 840
return _T57;}_TLCD: _T58= _T70.f1;_T59= (int*)_T58;_T5A= *_T59;if(_T5A!=3)goto _TLCF;_T5B= _T70.f1;_T5C= (struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_T5B;_T5D= _T5C->f1;if(_T5D!=Cyc_Absyn_Bitnot)goto _TLD1;goto _LLB;_TLD1: goto _LLD;_TLCF: goto _LLD;_TLCB: _T5E= _T70.f1;_T5F= (int*)_T5E;_T60= *_T5F;if(_T60!=3)goto _TLD3;_T61= _T70.f1;_T62= (struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_T61;_T63= _T62->f1;if(_T63!=Cyc_Absyn_Bitnot)goto _TLD5;goto _LLB;_TLD5: goto _LLD;_TLD3: goto _LLD;_TLC9: _T64= _T70.f1;_T65= (int*)_T64;_T66= *_T65;if(_T66!=3)goto _TLD7;_T67= _T70.f1;_T68= (struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_T67;_T69= _T68->f1;if(_T69!=Cyc_Absyn_Bitnot)goto _TLD9;_LLB: _T74= _T70.f0;_T6A= _T70.f1;{struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_T77=(struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_T6A;_T6B= _T77->f2;_T73= (void*)_T6B;}_T6C= (void*)_T74;_T6D= (void*)_T73;if(_T6C!=_T6D)goto _TLDB;{void*t1=_T74;void*t2=_T73;_T6E= (intptr_t)1;
# 842
return _T6E;}_TLDB: goto _LLD;_TLD9: goto _LLD;_TLD7: _LLD: _T6F= 
# 845
Cyc_AssnDef_address_disjoint(t1,t2);return _T6F;};}}
# 851
static intptr_t Cyc_AssnDef_address_disjoint(void*t1,void*t2){intptr_t _T0;struct _tuple17 _T1;void*_T2;int*_T3;unsigned _T4;void*_T5;int*_T6;unsigned _T7;void*_T8;void*_T9;void*_TA;void*_TB;int _TC;intptr_t _TD;intptr_t _TE;void*_TF;int*_T10;unsigned _T11;intptr_t _T12;void*_T13;void*_T14;void*_T15;void*_T16;void*_T17;void*_T18;int _T19;intptr_t _T1A;void*_T1B;int*_T1C;int _T1D;void*_T1E;void*_T1F;void*_T20;void*_T21;intptr_t _T22;void*_T23;void*_T24;void*_T25;int*_T26;unsigned _T27;void*_T28;void*_T29;void*_T2A;void*_T2B;void*_T2C;void*_T2D;intptr_t _T2E;intptr_t _T2F;void*_T30;void*_T31;void*_T32;int*_T33;unsigned _T34;void*_T35;void*_T36;void*_T37;void*_T38;intptr_t _T39;
LOOP:
 if(t1!=t2)goto _TLDD;_T0= (intptr_t)0;
return _T0;_TLDD:{struct _tuple17 _T3A;
# 856
_T3A.f0= t1;_T3A.f1= t2;_T1= _T3A;}{struct _tuple17 _T3A=_T1;unsigned _T3B;unsigned _T3C;void*_T3D;void*_T3E;int _T3F;int _T40;void*_T41;void*_T42;void*_T43;void*_T44;_T2= _T3A.f0;_T3= (int*)_T2;_T4= *_T3;switch(_T4){case 11: _T5= _T3A.f1;_T6= (int*)_T5;_T7= *_T6;switch(_T7){case 11: _T8= _T3A.f0;{struct Cyc_AssnDef_Addr_AssnDef_Term_struct*_T45=(struct Cyc_AssnDef_Addr_AssnDef_Term_struct*)_T8;_T44= _T45->f1;_T9= _T45->f2;_T43= (void*)_T9;}_TA= _T3A.f1;{struct Cyc_AssnDef_Addr_AssnDef_Term_struct*_T45=(struct Cyc_AssnDef_Addr_AssnDef_Term_struct*)_TA;_T42= _T45->f1;_TB= _T45->f2;_T41= (void*)_TB;}{struct Cyc_Absyn_Vardecl*x=_T44;void*nv1=_T43;struct Cyc_Absyn_Vardecl*y=_T42;void*nv2=_T41;_TC= x!=y;_TD= (intptr_t)_TC;
# 859
return _TD;}case 12: _TE= (intptr_t)1;
# 861
return _TE;case 13: goto _LLF;case 14: goto _LL13;default: goto _LL15;};case 12: _TF= _T3A.f1;_T10= (int*)_TF;_T11= *_T10;switch(_T11){case 11: _T12= (intptr_t)1;
# 863
return _T12;case 12: _T13= _T3A.f0;{struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*_T45=(struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*)_T13;_T44= _T45->f1;_T40= _T45->f2;_T14= _T45->f3;_T43= (void*)_T14;_T15= _T45->f4;_T42= (void*)_T15;}_T16= _T3A.f1;{struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*_T45=(struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*)_T16;_T41= _T45->f1;_T3F= _T45->f2;_T17= _T45->f3;_T3E= (void*)_T17;_T18= _T45->f4;_T3D= (void*)_T18;}{struct Cyc_Absyn_Exp*exp1=_T44;int i1=_T40;void*tm1=_T43;void*nv1=_T42;struct Cyc_Absyn_Exp*exp2=_T41;int i2=_T3F;void*tm2=_T3E;void*nv2=_T3D;
# 868
if(exp1==exp2)goto _TLE2;_T19= 1;goto _TLE3;_TLE2: _T19= i1!=i2;_TLE3: _T1A= (intptr_t)_T19;return _T1A;}case 13: goto _LLF;case 14: goto _LL13;default: goto _LL15;};case 13: _T1B= _T3A.f1;_T1C= (int*)_T1B;_T1D= *_T1C;if(_T1D!=13)goto _TLE4;_T1E= _T3A.f0;{struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*_T45=(struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*)_T1E;_T1F= _T45->f1;_T44= (void*)_T1F;_T3C= _T45->f2;}_T20= _T3A.f1;{struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*_T45=(struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*)_T20;_T21= _T45->f1;_T43= (void*)_T21;_T3B= _T45->f2;}{void*tm1=_T44;unsigned i=_T3C;void*tm2=_T43;unsigned j=_T3B;
# 872
if(tm1!=tm2)goto _TLE6;if(i==j)goto _TLE6;_T22= (intptr_t)1;
return _T22;_TLE6:
 t1= tm1;
t2= tm2;goto LOOP;}_TLE4: _T23= _T3A.f0;{struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*_T45=(struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*)_T23;_T24= _T45->f1;_T44= (void*)_T24;}{void*tm1=_T44;
# 886
t1= tm1;goto LOOP;}case 14: _T25= _T3A.f1;_T26= (int*)_T25;_T27= *_T26;switch(_T27){case 14: _T28= _T3A.f0;{struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*_T45=(struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*)_T28;_T29= _T45->f1;_T44= (void*)_T29;_T2A= _T45->f2;_T43= (void*)_T2A;}_T2B= _T3A.f1;{struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*_T45=(struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*)_T2B;_T2C= _T45->f1;_T42= (void*)_T2C;_T2D= _T45->f2;_T41= (void*)_T2D;}{void*tm1=_T44;void*i1=_T43;void*tm2=_T42;void*i2=_T41;
# 878
if(tm1!=tm2)goto _TLE9;_T2E= Cyc_AssnDef_term_neq(i1,i2);if(!_T2E)goto _TLE9;_T2F= (intptr_t)1;
return _T2F;_TLE9:
 t1= tm1;
t2= tm2;goto LOOP;}case 13: goto _LLF;default: _T30= _T3A.f0;{struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*_T45=(struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*)_T30;_T31= _T45->f1;_T44= (void*)_T31;}{void*tm1=_T44;
# 892
t1= tm1;goto LOOP;}};default: _T32= _T3A.f1;_T33= (int*)_T32;_T34= *_T33;switch(_T34){case 13: _LLF: _T35= _T3A.f1;{struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*_T45=(struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*)_T35;_T36= _T45->f1;_T44= (void*)_T36;}{void*tm2=_T44;
# 889
t2= tm2;goto LOOP;}case 14: _LL13: _T37= _T3A.f1;{struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*_T45=(struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*)_T37;_T38= _T45->f1;_T44= (void*)_T38;}{void*tm2=_T44;
# 895
t2= tm2;goto LOOP;}default: _LL15: _T39= (intptr_t)0;
# 898
return _T39;};};}}struct _tuple18{int f0;void*f1;};
# 902
struct _tuple11 Cyc_AssnDef_split_addr(void*a){intptr_t _T0;void*_T1;int*_T2;int _T3;void*_T4;void*_T5;void*_T6;struct Cyc_List_List*_T7;struct _tuple18*_T8;unsigned _T9;struct _tuple11 _TA;
# 904
struct Cyc_List_List*fields=0;
_TLEC: _T0= (intptr_t)1;if(_T0)goto _TLED;else{goto _TLEE;}
_TLED:{void*_TB;unsigned _TC;void*_TD;_T1= a;_T2= (int*)_T1;_T3= *_T2;if(_T3!=13)goto _TLEF;_T4= a;{struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*_TE=(struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*)_T4;_T5= _TE->f1;_TD= (void*)_T5;_TC= _TE->f2;_T6= _TE->f3;_TB= (void*)_T6;}{void*r=_TD;unsigned i=_TC;void*tp=_TB;{struct Cyc_List_List*_TE=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple18*_TF=_cycalloc(sizeof(struct _tuple18));_T9= i;
# 908
_TF->f0= (int)_T9;_TF->f1= tp;_T8= (struct _tuple18*)_TF;}_TE->hd= _T8;_TE->tl= fields;_T7= (struct Cyc_List_List*)_TE;}fields= _T7;
a= r;goto _TLEC;}_TLEF:{struct _tuple11 _TE;
# 912
_TE.f0= a;_TE.f1= fields;_TA= _TE;}return _TA;;}goto _TLEC;_TLEE:;}
# 917
void*Cyc_AssnDef_apply_aggr_update(void*a,struct Cyc_List_List*fields,void*v){void*_T0;struct Cyc_List_List*_T1;void*_T2;intptr_t _T3;void*_T4;int _T5;unsigned _T6;void*_T7;int _T8;unsigned _T9;void*_TA;void*_TB;struct Cyc_List_List*_TC;struct Cyc_List_List*_TD;void*_TE;void*_TF;void*_T10;
if(fields!=0)goto _TLF1;_T0= v;
return _T0;_TLF1: _T1= fields;_T2= _T1->hd;{
struct _tuple18*_T11=(struct _tuple18*)_T2;void*_T12;int _T13;{struct _tuple18 _T14=*_T11;_T13= _T14.f0;_T12= _T14.f1;}{int i=_T13;void*tpopt=_T12;
void*tp=0;
if(tpopt==0)goto _TLF3;_T3= Cyc_Tcutil_is_pointer_type(tpopt);if(!_T3)goto _TLF3;
tp= Cyc_Tcutil_pointer_elt_type(tpopt);goto _TLF4;_TLF3: _TLF4: _T4= a;_T5= i;_T6= (unsigned)_T5;_T7= a;_T8= i;_T9= (unsigned)_T8;_TA= tp;_TB= 
Cyc_AssnDef_proj(_T7,_T9,_TA);_TC= fields;_TD= _TC->tl;_TE= v;_TF= Cyc_AssnDef_apply_aggr_update(_TB,_TD,_TE);{void*res=Cyc_AssnDef_aggr_update(_T4,_T6,_TF);_T10= res;
return _T10;}}}}
# 928
static void*Cyc_AssnDef_proj_fields(void*v,struct Cyc_List_List*fs){struct Cyc_List_List*_T0;void*_T1;intptr_t _T2;void*_T3;int _T4;unsigned _T5;void*_T6;void*_T7;int _T8;unsigned _T9;struct Cyc_List_List*_TA;void*_TB;
_TLF8: if(fs!=0)goto _TLF6;else{goto _TLF7;}
_TLF6: _T0= fs;_T1= _T0->hd;{struct _tuple18*_TC=(struct _tuple18*)_T1;void*_TD;int _TE;{struct _tuple18 _TF=*_TC;_TE= _TF.f0;_TD= _TF.f1;}{int i=_TE;void*tpopt=_TD;
if(tpopt==0)goto _TLF9;_T2= Cyc_Tcutil_is_pointer_type(tpopt);if(!_T2)goto _TLF9;_T3= v;_T4= i;_T5= (unsigned)_T4;_T6= 
Cyc_Tcutil_pointer_elt_type(tpopt);v= Cyc_AssnDef_proj(_T3,_T5,_T6);goto _TLFA;
# 934
_TLF9: _T7= v;_T8= i;_T9= (unsigned)_T8;v= Cyc_AssnDef_proj(_T7,_T9,0);_TLFA:;}}_TA= fs;
# 929
fs= _TA->tl;goto _TLF8;_TLF7: _TB= v;
# 936
return _TB;}
# 941
static intptr_t Cyc_AssnDef_only_pointers(void*t){int*_T0;unsigned _T1;intptr_t _T2;struct Cyc_Absyn_ArrayInfo _T3;void*_T4;intptr_t _T5;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T6;void*_T7;int*_T8;int _T9;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TA;void*_TB;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_TC;union Cyc_Absyn_AggrInfo _TD;struct _union_AggrInfo_KnownAggr _TE;unsigned _TF;void*_T10;union Cyc_Absyn_AggrInfo _T11;struct _union_AggrInfo_KnownAggr _T12;struct Cyc_Absyn_Aggrdecl**_T13;struct Cyc_Absyn_Aggrdecl*_T14;struct Cyc_Absyn_AggrdeclImpl*_T15;intptr_t _T16;struct Cyc_Absyn_Aggrdecl*_T17;struct Cyc_List_List*_T18;struct Cyc_List_List*_T19;struct Cyc_Absyn_Aggrdecl*_T1A;struct Cyc_Absyn_AggrdeclImpl*_T1B;struct Cyc_Absyn_AggrdeclImpl*_T1C;struct Cyc_List_List*_T1D;struct Cyc_List_List*_T1E;void*_T1F;struct Cyc_Absyn_Aggrfield*_T20;void*_T21;intptr_t _T22;intptr_t _T23;struct Cyc_List_List*_T24;intptr_t _T25;struct Cyc_List_List*_T26;void*_T27;struct Cyc_Absyn_Aggrfield*_T28;void*_T29;intptr_t _T2A;intptr_t _T2B;struct Cyc_List_List*_T2C;intptr_t _T2D;intptr_t _T2E;
void*_T2F=Cyc_Absyn_compress(t);struct Cyc_List_List*_T30;struct Cyc_Absyn_Aggrdecl*_T31;struct Cyc_Absyn_ArrayInfo _T32;_T0= (int*)_T2F;_T1= *_T0;switch(_T1){case 4: _T2= (intptr_t)1;
# 944
return _T2;case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T33=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T2F;_T32= _T33->f1;}{struct Cyc_Absyn_ArrayInfo ai=_T32;_T3= ai;_T4= _T3.elt_type;_T5= 
# 947
Cyc_AssnDef_only_pointers(_T4);return _T5;}case 0: _T6= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2F;_T7= _T6->f1;_T8= (int*)_T7;_T9= *_T8;if(_T9!=24)goto _TLFC;_TA= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2F;_TB= _TA->f1;_TC= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_TB;_TD= _TC->f1;_TE= _TD.KnownAggr;_TF= _TE.tag;if(_TF!=2)goto _TLFE;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T33=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2F;_T10= _T33->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T34=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T10;_T11= _T34->f1;_T12= _T11.KnownAggr;_T13= _T12.val;{struct Cyc_Absyn_Aggrdecl*_T35=*_T13;_T31= _T35;}}_T30= _T33->f2;}{struct Cyc_Absyn_Aggrdecl*ad=_T31;struct Cyc_List_List*ts=_T30;_T14= ad;_T15= _T14->impl;
# 950
if(_T15!=0)goto _TL100;_T16= (intptr_t)0;
return _T16;_TL100: _T17= ad;_T18= _T17->tvs;_T19= ts;{
struct Cyc_List_List*subst=Cyc_List_zip(_T18,_T19);_T1A= ad;_T1B= _T1A->impl;_T1C= 
_check_null(_T1B);{struct Cyc_List_List*fs=_T1C->fields;_TL105: if(fs!=0)goto _TL103;else{goto _TL104;}
_TL103: _T1D= subst;_T1E= fs;_T1F= _T1E->hd;_T20= (struct Cyc_Absyn_Aggrfield*)_T1F;_T21= _T20->type;{void*t=Cyc_Tcutil_substitute(_T1D,_T21);_T22= 
Cyc_AssnDef_only_pointers(t);if(_T22)goto _TL106;else{goto _TL108;}
_TL108: _T23= (intptr_t)0;return _T23;_TL106:;}_T24= fs;
# 953
fs= _T24->tl;goto _TL105;_TL104:;}_T25= (intptr_t)1;
# 958
return _T25;}}_TLFE: goto _LL9;_TLFC: goto _LL9;case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T33=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T2F;_T30= _T33->f3;}{struct Cyc_List_List*fs=_T30;
# 961
_TL10C: if(fs!=0)goto _TL10A;else{goto _TL10B;}
_TL10A: _T26= fs;_T27= _T26->hd;_T28= (struct Cyc_Absyn_Aggrfield*)_T27;_T29= _T28->type;_T2A= Cyc_AssnDef_only_pointers(_T29);if(_T2A)goto _TL10D;else{goto _TL10F;}
_TL10F: _T2B= (intptr_t)0;return _T2B;_TL10D: _T2C= fs;
# 961
fs= _T2C->tl;goto _TL10C;_TL10B: _T2D= (intptr_t)1;
# 964
return _T2D;}default: _LL9: _T2E= (intptr_t)0;
# 967
return _T2E;};}
# 972
static intptr_t Cyc_AssnDef_only_bits(void*t){int*_T0;unsigned _T1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2;void*_T3;int*_T4;unsigned _T5;intptr_t _T6;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T7;void*_T8;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T9;union Cyc_Absyn_AggrInfo _TA;struct _union_AggrInfo_KnownAggr _TB;unsigned _TC;void*_TD;union Cyc_Absyn_AggrInfo _TE;struct _union_AggrInfo_KnownAggr _TF;struct Cyc_Absyn_Aggrdecl**_T10;struct Cyc_Absyn_Aggrdecl*_T11;struct Cyc_Absyn_AggrdeclImpl*_T12;intptr_t _T13;struct Cyc_Absyn_Aggrdecl*_T14;struct Cyc_List_List*_T15;struct Cyc_List_List*_T16;struct Cyc_Absyn_Aggrdecl*_T17;struct Cyc_Absyn_AggrdeclImpl*_T18;struct Cyc_Absyn_AggrdeclImpl*_T19;struct Cyc_List_List*_T1A;struct Cyc_List_List*_T1B;void*_T1C;struct Cyc_Absyn_Aggrfield*_T1D;void*_T1E;intptr_t _T1F;intptr_t _T20;struct Cyc_List_List*_T21;intptr_t _T22;struct Cyc_Absyn_ArrayInfo _T23;void*_T24;intptr_t _T25;struct Cyc_List_List*_T26;void*_T27;struct Cyc_Absyn_Aggrfield*_T28;void*_T29;intptr_t _T2A;intptr_t _T2B;struct Cyc_List_List*_T2C;intptr_t _T2D;intptr_t _T2E;
void*_T2F=Cyc_Absyn_compress(t);struct Cyc_Absyn_ArrayInfo _T30;struct Cyc_List_List*_T31;struct Cyc_Absyn_Aggrdecl*_T32;_T0= (int*)_T2F;_T1= *_T0;switch(_T1){case 0: _T2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2F;_T3= _T2->f1;_T4= (int*)_T3;_T5= *_T4;switch(_T5){case 0: goto _LL4;case 1: _LL4: goto _LL6;case 2: _LL6: goto _LL8;case 19: _LL8: goto _LLA;case 20: _LLA: goto _LLC;case 5: _LLC: goto _LLE;case 3: _LLE: _T6= (intptr_t)1;
# 981
return _T6;case 24: _T7= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2F;_T8= _T7->f1;_T9= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T8;_TA= _T9->f1;_TB= _TA.KnownAggr;_TC= _TB.tag;if(_TC!=2)goto _TL112;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T33=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2F;_TD= _T33->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T34=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_TD;_TE= _T34->f1;_TF= _TE.KnownAggr;_T10= _TF.val;{struct Cyc_Absyn_Aggrdecl*_T35=*_T10;_T32= _T35;}}_T31= _T33->f2;}{struct Cyc_Absyn_Aggrdecl*ad=_T32;struct Cyc_List_List*ts=_T31;_T11= ad;_T12= _T11->impl;
# 987
if(_T12!=0)goto _TL114;_T13= (intptr_t)0;
return _T13;_TL114: _T14= ad;_T15= _T14->tvs;_T16= ts;{
struct Cyc_List_List*subst=Cyc_List_zip(_T15,_T16);_T17= ad;_T18= _T17->impl;_T19= 
_check_null(_T18);{struct Cyc_List_List*fs=_T19->fields;_TL119: if(fs!=0)goto _TL117;else{goto _TL118;}
_TL117: _T1A= subst;_T1B= fs;_T1C= _T1B->hd;_T1D= (struct Cyc_Absyn_Aggrfield*)_T1C;_T1E= _T1D->type;{void*t=Cyc_Tcutil_substitute(_T1A,_T1E);_T1F= 
Cyc_AssnDef_only_bits(t);if(_T1F)goto _TL11A;else{goto _TL11C;}
_TL11C: _T20= (intptr_t)0;return _T20;_TL11A:;}_T21= fs;
# 990
fs= _T21->tl;goto _TL119;_TL118:;}_T22= (intptr_t)1;
# 995
return _T22;}}_TL112: goto _LL15;default: goto _LL15;};case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T33=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T2F;_T30= _T33->f1;}{struct Cyc_Absyn_ArrayInfo ai=_T30;_T23= ai;_T24= _T23.elt_type;_T25= 
# 984
Cyc_AssnDef_only_bits(_T24);return _T25;}case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T33=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T2F;_T31= _T33->f3;}{struct Cyc_List_List*fs=_T31;
# 998
_TL120: if(fs!=0)goto _TL11E;else{goto _TL11F;}
_TL11E: _T26= fs;_T27= _T26->hd;_T28= (struct Cyc_Absyn_Aggrfield*)_T27;_T29= _T28->type;_T2A= Cyc_AssnDef_only_bits(_T29);if(_T2A)goto _TL121;else{goto _TL123;}
_TL123: _T2B= (intptr_t)0;return _T2B;_TL121: _T2C= fs;
# 998
fs= _T2C->tl;goto _TL120;_TL11F: _T2D= (intptr_t)1;
# 1001
return _T2D;}default: _LL15: _T2E= (intptr_t)0;
# 1004
return _T2E;};}
# 1008
void*Cyc_AssnDef_select(void*t1,void*t2,void*tp){void*_T0;int*_T1;int _T2;void*_T3;void*_T4;void*_T5;void*_T6;void*_T7;intptr_t _T8;intptr_t _T9;intptr_t _TA;intptr_t _TB;intptr_t _TC;intptr_t _TD;void*_TE;struct Cyc_List_List*_TF;void*_T10;struct Cyc_AssnDef_Select_AssnDef_Term_struct _T11;struct Cyc_AssnDef_Select_AssnDef_Term_struct*_T12;struct Cyc_AssnDef_Select_AssnDef_Term_struct*_T13;void*_T14;void*_T15;
LOOP:{void*_T16;void*_T17;void*_T18;_T0= t1;_T1= (int*)_T0;_T2= *_T1;if(_T2!=7)goto _TL124;_T3= t1;{struct Cyc_AssnDef_Update_AssnDef_Term_struct*_T19=(struct Cyc_AssnDef_Update_AssnDef_Term_struct*)_T3;_T4= _T19->f1;_T18= (void*)_T4;_T5= _T19->f2;_T17= (void*)_T5;_T6= _T19->f3;_T16= (void*)_T6;}{void*m=_T18;void*a1=_T17;void*v=_T16;
# 1012
if(a1!=t2)goto _TL126;_T7= v;
return _T7;_TL126: _T8= 
Cyc_AssnDef_address_disjoint(a1,t2);if(!_T8)goto _TL128;
t1= m;goto LOOP;_TL128:
# 1025
 if(tp==0)goto _TL12A;{
void*_T19=tp;void*tp=_T19;_T9= 
Cyc_AssnDef_only_pointers(tp);if(!_T9)goto _TL12C;{
void*vtopt=Cyc_AssnDef_get_term_type(v);
if(vtopt==0)goto _TL12E;{
void*vt=vtopt;_TA= 
Cyc_AssnDef_only_bits(vt);if(!_TA)goto _TL130;
t1= m;goto LOOP;_TL130:;}goto _TL12F;_TL12E: _TL12F: {
# 1036
void*a1opt=Cyc_AssnDef_get_term_type(a1);
if(a1opt==0)goto _TL132;_TB= Cyc_Tcutil_is_pointer_type(a1opt);if(!_TB)goto _TL132;{
void*vt=Cyc_Tcutil_pointer_elt_type(a1opt);_TC= 
Cyc_AssnDef_only_bits(vt);if(!_TC)goto _TL134;
t1= m;goto LOOP;_TL134:;}goto _TL133;_TL132: _TL133:;}}goto _TL12D;_TL12C: _TL12D:;}goto _TL12B;_TL12A: _TL12B: goto _LL0;}_TL124: goto _LL0;_LL0:;}{
# 1051
struct _tuple11 _T16=Cyc_AssnDef_split_addr(t2);struct Cyc_List_List*_T17;void*_T18;_T18= _T16.f0;_T17= _T16.f1;{void*root=_T18;struct Cyc_List_List*fields=_T17;
if(fields==0)goto _TL136;{
void*topt=Cyc_AssnDef_get_term_type(t1);
if(topt==0)goto _TL138;_TD= Cyc_Tcutil_is_pointer_type(topt);if(!_TD)goto _TL138;
topt= Cyc_Tcutil_pointer_elt_type(topt);goto _TL139;_TL138: _TL139: _TE= 
Cyc_AssnDef_select(t1,root,topt);_TF= fields;_T10= Cyc_AssnDef_proj_fields(_TE,_TF);return _T10;}_TL136:{struct Cyc_AssnDef_Select_AssnDef_Term_struct _T19;_T19.tag= 6;
# 1059
_T19.f1= t1;_T19.f2= t2;_T19.f3= tp;_T11= _T19;}{struct Cyc_AssnDef_Select_AssnDef_Term_struct t=_T11;_T12= & t;_T13= (struct Cyc_AssnDef_Select_AssnDef_Term_struct*)_T12;_T14= (void*)_T13;_T15= 
# 1061
Cyc_AssnDef_hash_cons_term(_T14);return _T15;}}}}
# 1071
void*Cyc_AssnDef_proj(void*t1,unsigned i,void*tp){void*_T0;int*_T1;unsigned _T2;void*_T3;intptr_t _T4;unsigned _T5;int _T6;unsigned _T7;struct Cyc_List_List*_T8;unsigned _T9;int _TA;void*_TB;struct Cyc_List_List*_TC;void*_TD;void*_TE;void*_TF;void*_T10;void*_T11;int*_T12;unsigned _T13;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T14;void*_T15;int*_T16;int _T17;void*_T18;union Cyc_Absyn_AggrInfo _T19;struct _union_AggrInfo_KnownAggr _T1A;unsigned _T1B;union Cyc_Absyn_AggrInfo _T1C;struct _union_AggrInfo_KnownAggr _T1D;struct Cyc_Absyn_Aggrdecl**_T1E;struct Cyc_Absyn_Aggrdecl*_T1F;enum Cyc_Absyn_AggrKind _T20;int _T21;union Cyc_Absyn_AggrInfo _T22;struct _union_AggrInfo_UnknownAggr _T23;struct _tuple2 _T24;enum Cyc_Absyn_AggrKind _T25;struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T26;enum Cyc_Absyn_AggrKind _T27;struct Cyc_AssnDef_Proj_AssnDef_Term_struct _T28;struct Cyc_AssnDef_Proj_AssnDef_Term_struct*_T29;struct Cyc_AssnDef_Proj_AssnDef_Term_struct*_T2A;void*_T2B;void*_T2C;
LOOP:{void*_T2D;void*_T2E;unsigned _T2F;intptr_t _T30;_T0= t1;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 8: _T3= t1;{struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*_T31=(struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*)_T3;_T30= _T31->f1;_T2F= _T31->f2;_T2E= _T31->f3;}{intptr_t is_union=_T30;unsigned tag=_T2F;struct Cyc_List_List*ts=_T2E;
# 1075
int n=Cyc_List_length(ts);_T4= is_union;
if(_T4)goto _TL13B;else{goto _TL13D;}_TL13D: _T5= i;_T6= n;_T7= (unsigned)_T6;if(_T5 >= _T7)goto _TL13B;_T8= ts;_T9= i;_TA= (int)_T9;_TB= 
Cyc_List_nth(_T8,_TA);return _TB;
_TL13B: if(tag!=i)goto _TL13E;if(n < 1)goto _TL13E;_TC= 
_check_null(ts);_TD= _TC->hd;return _TD;
# 1081
_TL13E: goto _LL0;}case 10: _TE= t1;{struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*_T31=(struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*)_TE;_TF= _T31->f1;_T2E= (void*)_TF;_T2F= _T31->f2;_T10= _T31->f3;_T2D= (void*)_T10;}{void*t=_T2E;unsigned j=_T2F;void*t2=_T2D;
# 1083
if(i!=j)goto _TL140;_T11= t2;
return _T11;_TL140: {
# 1087
void*topt=Cyc_AssnDef_get_term_type(t1);
if(topt!=0)goto _TL142;goto NOREDUCE;_TL142:{
# 1090
void*_T31=Cyc_Absyn_compress(topt);union Cyc_Absyn_AggrInfo _T32;_T12= (int*)_T31;_T13= *_T12;switch(_T13){case 0: _T14= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T31;_T15= _T14->f1;_T16= (int*)_T15;_T17= *_T16;if(_T17!=24)goto _TL145;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T33=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T31;_T18= _T33->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T34=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T18;_T32= _T34->f1;}}{union Cyc_Absyn_AggrInfo ai=_T32;{struct Cyc_Absyn_Aggrdecl*_T33;_T19= ai;_T1A= _T19.KnownAggr;_T1B= _T1A.tag;if(_T1B!=2)goto _TL147;_T1C= ai;_T1D= _T1C.KnownAggr;_T1E= _T1D.val;{struct Cyc_Absyn_Aggrdecl*_T34=*_T1E;_T33= _T34;}{struct Cyc_Absyn_Aggrdecl*ad=_T33;_T1F= ad;_T20= _T1F->kind;_T21= (int)_T20;
# 1094
if(_T21!=1)goto _TL149;goto NOREDUCE;_TL149: goto _LLE;}_TL147: _T22= ai;_T23= _T22.UnknownAggr;_T24= _T23.val;_T25= _T24.f0;if(_T25!=Cyc_Absyn_UnionA)goto _TL14B;goto NOREDUCE;_TL14B: goto _LLE;_LLE:;}goto _LL7;}_TL145: goto _LLC;case 7: _T26= (struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T31;_T27= _T26->f1;if(_T27!=Cyc_Absyn_UnionA)goto _TL14D;goto NOREDUCE;_TL14D: goto _LLC;default: _LLC: goto _LL7;}_LL7:;}
# 1108
t1= t;goto LOOP;}}default: goto _LL0;}_LL0:;}
# 1114
NOREDUCE:{struct Cyc_AssnDef_Proj_AssnDef_Term_struct _T2D;_T2D.tag= 9;
_T2D.f1= t1;_T2D.f2= i;_T2D.f3= tp;_T28= _T2D;}{struct Cyc_AssnDef_Proj_AssnDef_Term_struct t=_T28;_T29= & t;_T2A= (struct Cyc_AssnDef_Proj_AssnDef_Term_struct*)_T29;_T2B= (void*)_T2A;_T2C= 
Cyc_AssnDef_hash_cons_term(_T2B);return _T2C;}}
# 1119
void*Cyc_AssnDef_aggr(intptr_t is_union,unsigned tag,struct Cyc_List_List*ts,void*tp){struct Cyc_AssnDef_Aggr_AssnDef_Term_struct _T0;struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*_T1;struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*_T2;void*_T3;void*_T4;{struct Cyc_AssnDef_Aggr_AssnDef_Term_struct _T5;_T5.tag= 8;
# 1122
_T5.f1= is_union;_T5.f2= tag;_T5.f3= ts;_T5.f4= tp;_T0= _T5;}{struct Cyc_AssnDef_Aggr_AssnDef_Term_struct t=_T0;_T1= & t;_T2= (struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*)_T1;_T3= (void*)_T2;_T4= 
# 1124
Cyc_AssnDef_hash_cons_term(_T3);return _T4;}}
# 1127
void*Cyc_AssnDef_struct_aggr(struct Cyc_List_List*ts,void*tp){intptr_t _T0;unsigned _T1;struct Cyc_List_List*_T2;void*_T3;void*_T4;_T0= (intptr_t)0;_T1= - 1U;_T2= ts;_T3= tp;_T4= Cyc_AssnDef_aggr(_T0,_T1,_T2,_T3);return _T4;}
# 1129
void*Cyc_AssnDef_datatype_aggr(unsigned tag,struct Cyc_List_List*ts,void*tp){intptr_t _T0;unsigned _T1;struct Cyc_List_List*_T2;void*_T3;void*_T4;_T0= (intptr_t)0;_T1= tag;_T2= ts;_T3= tp;_T4= 
Cyc_AssnDef_aggr(_T0,_T1,_T2,_T3);return _T4;}
# 1133
void*Cyc_AssnDef_union_aggr(unsigned tag,struct Cyc_List_List*ts,void*tp){intptr_t _T0;unsigned _T1;struct Cyc_List_List*_T2;void*_T3;void*_T4;_T0= (intptr_t)1;_T1= tag;_T2= ts;_T3= tp;_T4= 
Cyc_AssnDef_aggr(_T0,_T1,_T2,_T3);return _T4;}
# 1137
void*Cyc_AssnDef_tagof_tm(void*t1){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;void*_T5;void*_T6;int*_T7;unsigned _T8;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T9;void*_TA;int*_TB;int _TC;void*_TD;union Cyc_Absyn_AggrInfo _TE;struct _union_AggrInfo_KnownAggr _TF;unsigned _T10;union Cyc_Absyn_AggrInfo _T11;struct _union_AggrInfo_KnownAggr _T12;struct Cyc_Absyn_Aggrdecl**_T13;struct Cyc_Absyn_Aggrdecl*_T14;enum Cyc_Absyn_AggrKind _T15;int _T16;void*_T17;union Cyc_Absyn_AggrInfo _T18;struct _union_AggrInfo_UnknownAggr _T19;struct _tuple2 _T1A;enum Cyc_Absyn_AggrKind _T1B;void*_T1C;struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T1D;enum Cyc_Absyn_AggrKind _T1E;void*_T1F;struct Cyc_AssnDef_Tagof_AssnDef_Term_struct _T20;struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*_T21;struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*_T22;void*_T23;void*_T24;{void*_T25;unsigned _T26;_T0= t1;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 8: _T3= t1;{struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*_T27=(struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*)_T3;_T26= _T27->f2;}{unsigned tag=_T26;_T4= 
# 1140
Cyc_AssnDef_uint(tag);return _T4;}case 10: _T5= t1;{struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*_T27=(struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*)_T5;_T6= _T27->f1;_T25= (void*)_T6;_T26= _T27->f2;}{void*t=_T25;unsigned j=_T26;
# 1143
void*topt=Cyc_AssnDef_get_term_type(t1);
if(topt!=0)goto _TL150;goto _LL0;_TL150:{
# 1146
void*_T27=Cyc_Absyn_compress(topt);union Cyc_Absyn_AggrInfo _T28;_T7= (int*)_T27;_T8= *_T7;switch(_T8){case 0: _T9= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T27;_TA= _T9->f1;_TB= (int*)_TA;_TC= *_TB;if(_TC!=24)goto _TL153;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T29=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T27;_TD= _T29->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T2A=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_TD;_T28= _T2A->f1;}}{union Cyc_Absyn_AggrInfo ai=_T28;{struct Cyc_Absyn_Aggrdecl*_T29;_TE= ai;_TF= _TE.KnownAggr;_T10= _TF.tag;if(_T10!=2)goto _TL155;_T11= ai;_T12= _T11.KnownAggr;_T13= _T12.val;{struct Cyc_Absyn_Aggrdecl*_T2A=*_T13;_T29= _T2A;}{struct Cyc_Absyn_Aggrdecl*ad=_T29;_T14= ad;_T15= _T14->kind;_T16= (int)_T15;
# 1150
if(_T16!=1)goto _TL157;_T17= 
Cyc_AssnDef_uint(j);return _T17;_TL157: goto _LLE;}_TL155: _T18= ai;_T19= _T18.UnknownAggr;_T1A= _T19.val;_T1B= _T1A.f0;if(_T1B!=Cyc_Absyn_UnionA)goto _TL159;_T1C= 
# 1154
Cyc_AssnDef_uint(j);return _T1C;_TL159: goto _LLE;_LLE:;}goto _LL7;}_TL153: goto _LLC;case 7: _T1D= (struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T27;_T1E= _T1D->f1;if(_T1E!=Cyc_Absyn_UnionA)goto _TL15B;_T1F= 
# 1160
Cyc_AssnDef_uint(j);return _T1F;_TL15B: goto _LLC;default: _LLC: goto _LL7;}_LL7:;}goto _LL0;}default: goto _LL0;}_LL0:;}{struct Cyc_AssnDef_Tagof_AssnDef_Term_struct _T25;_T25.tag= 15;
# 1168
_T25.f1= t1;_T20= _T25;}{struct Cyc_AssnDef_Tagof_AssnDef_Term_struct t=_T20;_T21= & t;_T22= (struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*)_T21;_T23= (void*)_T22;_T24= 
Cyc_AssnDef_hash_cons_term(_T23);return _T24;}}
# 1172
void*Cyc_AssnDef_cast(void*tp,void*tm){struct Cyc_AssnDef_Cast_AssnDef_Term_struct _T0;struct Cyc_AssnDef_Cast_AssnDef_Term_struct*_T1;struct Cyc_AssnDef_Cast_AssnDef_Term_struct*_T2;void*_T3;void*_T4;{struct Cyc_AssnDef_Cast_AssnDef_Term_struct _T5;_T5.tag= 5;
_T5.f1= tp;_T5.f2= tm;_T0= _T5;}{struct Cyc_AssnDef_Cast_AssnDef_Term_struct t=_T0;_T1= & t;_T2= (struct Cyc_AssnDef_Cast_AssnDef_Term_struct*)_T1;_T3= (void*)_T2;_T4= 
# 1175
Cyc_AssnDef_hash_cons_term(_T3);return _T4;}}
# 1178
void*Cyc_AssnDef_raw_alloc(struct Cyc_Absyn_Exp*e,int id,void*nelts,void*invok,void*tp){struct Cyc_AssnDef_Alloc_AssnDef_Term_struct _T0;struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*_T1;struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*_T2;void*_T3;void*_T4;{struct Cyc_AssnDef_Alloc_AssnDef_Term_struct _T5;_T5.tag= 12;
_T5.f1= e;_T5.f2= id;_T5.f3= nelts;_T5.f4= invok;_T5.f5= tp;_T0= _T5;}{struct Cyc_AssnDef_Alloc_AssnDef_Term_struct t=_T0;_T1= & t;_T2= (struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*)_T1;_T3= (void*)_T2;_T4= 
# 1181
Cyc_AssnDef_hash_cons_term(_T3);return _T4;}}
# 1184
void*Cyc_AssnDef_alloc(struct Cyc_Absyn_Exp*e,void*nelts,void*invok,void*tp){struct Cyc_Absyn_Exp*_T0;int _T1;int _T2;void*_T3;void*_T4;void*_T5;void*_T6;
static int counter=0;_T0= e;_T1= counter;
# 1187
counter= _T1 + 1;_T2= _T1;_T3= nelts;_T4= invok;_T5= tp;_T6= Cyc_AssnDef_raw_alloc(_T0,_T2,_T3,_T4,_T5);return _T6;}
# 1190
void*Cyc_AssnDef_offsetf(void*tm,unsigned i,void*tp){struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct _T0;struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*_T1;struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*_T2;void*_T3;void*_T4;{struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct _T5;_T5.tag= 13;
_T5.f1= tm;_T5.f2= i;_T5.f3= tp;_T0= _T5;}{struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct t=_T0;_T1= & t;_T2= (struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*)_T1;_T3= (void*)_T2;_T4= 
# 1193
Cyc_AssnDef_hash_cons_term(_T3);return _T4;}}
# 1196
void*Cyc_AssnDef_offseti(void*tm,void*i,void*tp){struct _tuple17 _T0;void*_T1;int*_T2;int _T3;void*_T4;struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T5;unsigned _T6;void*_T7;void*_T8;int*_T9;int _TA;void*_TB;int*_TC;int _TD;void*_TE;void*_TF;void*_T10;void*_T11;intptr_t _T12;void*_T13;void*_T14;void*_T15;void*_T16;struct Cyc_AssnDef_Offseti_AssnDef_Term_struct _T17;struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*_T18;struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*_T19;void*_T1A;void*_T1B;{struct _tuple17 _T1C;
_T1C.f0= tm;_T1C.f1= i;_T0= _T1C;}{struct _tuple17 _T1C=_T0;void*_T1D;void*_T1E;void*_T1F;_T1= _T1C.f1;_T2= (int*)_T1;_T3= *_T2;if(_T3!=0)goto _TL15D;_T4= _T1C.f1;_T5= (struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T4;_T6= _T5->f1;if(_T6!=0)goto _TL15F;_T7= tm;
# 1199
return _T7;_TL15F: _T8= _T1C.f0;_T9= (int*)_T8;_TA= *_T9;if(_TA!=14)goto _TL161;goto _LL3;_TL161: goto _LL5;_TL15D: _TB= _T1C.f0;_TC= (int*)_TB;_TD= *_TC;if(_TD!=14)goto _TL163;_LL3: _TE= _T1C.f0;{struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*_T20=(struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*)_TE;_TF= _T20->f1;_T1F= (void*)_TF;_T10= _T20->f2;_T1E= (void*)_T10;_T11= _T20->f3;_T1D= (void*)_T11;}{void*t=_T1F;void*j=_T1E;void*tp2=_T1D;
# 1201
if(tp==0)goto _TL165;if(tp2==0)goto _TL165;_T12= Cyc_Unify_unify(tp,tp2);if(!_T12)goto _TL165;_T13= t;_T14= 
Cyc_AssnDef_plus(i,j,Cyc_Absyn_sint_type);_T15= tp;_T16= Cyc_AssnDef_offseti(_T13,_T14,_T15);return _T16;_TL165: goto _LL6;}_TL163: _LL5: _LL6:{struct Cyc_AssnDef_Offseti_AssnDef_Term_struct _T20;_T20.tag= 14;
# 1205
_T20.f1= tm;_T20.f2= i;_T20.f3= tp;_T17= _T20;}{struct Cyc_AssnDef_Offseti_AssnDef_Term_struct t=_T17;_T18= & t;_T19= (struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*)_T18;_T1A= (void*)_T19;_T1B= 
Cyc_AssnDef_hash_cons_term(_T1A);return _T1B;};}}
# 1210
void*Cyc_AssnDef_fresh_var(struct Cyc_Absyn_Vardecl*vd,void*tp){void*_T0;
static int counter=0;
void*t=Cyc_AssnDef_logicvar(vd,counter,tp);
# 1214
counter= counter + 1;_T0= t;
return _T0;}
# 1218
void*Cyc_AssnDef_plus(void*t1,void*t2,void*tp){void*_T0;_T0= Cyc_AssnDef_binop(0U,t1,t2,tp);return _T0;}
void*Cyc_AssnDef_minus(void*t1,void*t2,void*tp){void*_T0;_T0= Cyc_AssnDef_binop(2U,t1,t2,tp);return _T0;}
# 1221
void*Cyc_AssnDef_unop(enum Cyc_Absyn_Primop p,void*t,void*tp){enum Cyc_Absyn_Primop _T0;int _T1;void*_T2;enum Cyc_Absyn_Primop _T3;int _T4;void*_T5;unsigned _T6;void*_T7;void*_T8;void*_T9;struct Cyc_AssnDef_Unop_AssnDef_Term_struct _TA;struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_TB;struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_TC;void*_TD;void*_TE;_T0= p;_T1= (int)_T0;
# 1223
if(_T1!=0)goto _TL167;_T2= t;
return _T2;_TL167: _T3= p;_T4= (int)_T3;
# 1226
if(_T4!=2)goto _TL169;_T5= t;_T6= - 1U;_T7= 
Cyc_AssnDef_uint(_T6);_T8= tp;_T9= Cyc_AssnDef_binop(1U,_T5,_T7,_T8);return _T9;_TL169:{struct Cyc_AssnDef_Unop_AssnDef_Term_struct _TF;_TF.tag= 3;
_TF.f1= p;_TF.f2= t;_TF.f3= tp;_TA= _TF;}{struct Cyc_AssnDef_Unop_AssnDef_Term_struct ptr=_TA;_TB= & ptr;_TC= (struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_TB;_TD= (void*)_TC;_TE= 
Cyc_AssnDef_hash_cons_term(_TD);return _TE;}}
# 1232
void*Cyc_AssnDef_numelts_term(void*t){void*_T0;_T0= Cyc_AssnDef_unop(18U,t,Cyc_Absyn_uint_type);return _T0;}static char _TmpG3[5U]="#Mem";
# 1236
static struct _fat_ptr Cyc_AssnDef_memory_var={(unsigned char*)_TmpG3,(unsigned char*)_TmpG3,(unsigned char*)_TmpG3 + 5U};static char _TmpG4[9U]="#Pre_Mem";
static struct _fat_ptr Cyc_AssnDef_pre_memory_var={(unsigned char*)_TmpG4,(unsigned char*)_TmpG4,(unsigned char*)_TmpG4 + 9U};
static struct _tuple0 Cyc_AssnDef_memvar={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_AssnDef_memory_var};
static struct _tuple0 Cyc_AssnDef_pre_memvar={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_AssnDef_pre_memory_var};
static struct Cyc_Absyn_VoidCon_Absyn_TyCon_struct Cyc_AssnDef_void_con={0};
static struct Cyc_Absyn_AppType_Absyn_Type_struct Cyc_AssnDef_vd_type={0,(void*)((struct Cyc_Absyn_VoidCon_Absyn_TyCon_struct*)& Cyc_AssnDef_void_con),0};
# 1243
struct Cyc_Absyn_Vardecl Cyc_AssnDef_memory_struct={Cyc_Absyn_Public,& Cyc_AssnDef_memvar,(uintptr_t)0U,{(intptr_t)0,(intptr_t)0,(intptr_t)0,(intptr_t)0,(uintptr_t)0U},(void*)((struct Cyc_Absyn_AppType_Absyn_Type_struct*)& Cyc_AssnDef_vd_type),0,0,0,(intptr_t)0,(intptr_t)0,0};
# 1254
struct Cyc_Absyn_Vardecl*Cyc_AssnDef_memory=(struct Cyc_Absyn_Vardecl*)& Cyc_AssnDef_memory_struct;
# 1256
struct Cyc_Absyn_Vardecl Cyc_AssnDef_pre_memory_struct={Cyc_Absyn_Public,& Cyc_AssnDef_pre_memvar,(uintptr_t)0U,{(intptr_t)0,(intptr_t)0,(intptr_t)0,(intptr_t)0,(uintptr_t)0U},(void*)((struct Cyc_Absyn_AppType_Absyn_Type_struct*)& Cyc_AssnDef_vd_type),0,0,0,(intptr_t)0,(intptr_t)0,0};
# 1267
struct Cyc_Absyn_Vardecl*Cyc_AssnDef_pre_memory=(struct Cyc_Absyn_Vardecl*)& Cyc_AssnDef_pre_memory_struct;static char _TmpG5[5U]="#Exn";
# 1269
static struct _fat_ptr Cyc_AssnDef_exception_var={(unsigned char*)_TmpG5,(unsigned char*)_TmpG5,(unsigned char*)_TmpG5 + 5U};
static struct _tuple0 Cyc_AssnDef_exnvar={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_AssnDef_exception_var};
# 1272
struct Cyc_Absyn_Vardecl Cyc_AssnDef_exception_struct={Cyc_Absyn_Public,& Cyc_AssnDef_exnvar,(uintptr_t)0U,{(intptr_t)0,(intptr_t)0,(intptr_t)0,(intptr_t)0,(uintptr_t)0U},(void*)((struct Cyc_Absyn_AppType_Absyn_Type_struct*)& Cyc_AssnDef_vd_type),0,0,0,(intptr_t)0,(intptr_t)0,0};
# 1284
struct Cyc_Absyn_Vardecl*Cyc_AssnDef_exception_vardecl (void){struct Cyc_Absyn_Vardecl*_T0;struct Cyc_Absyn_Vardecl*_T1;struct Cyc_Absyn_Vardecl*_T2;_T0= & Cyc_AssnDef_exception_struct;{
struct Cyc_Absyn_Vardecl*vd=(struct Cyc_Absyn_Vardecl*)_T0;_T1= vd;
# 1287
({__typeof__(Cyc_Absyn_exn_type())_T3=Cyc_Absyn_exn_type();_T1->type= _T3;});_T2= vd;
return _T2;}}struct _tuple19{struct Cyc_List_List*f0;int f1;};
# 1301
struct _tuple19 Cyc_AssnDef_get_coefficient_term_list(void*t){void*_T0;int*_T1;unsigned _T2;void*_T3;unsigned _T4;void*_T5;struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T6;enum Cyc_Absyn_Primop _T7;void*_T8;struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T9;void*_TA;int*_TB;int _TC;void*_TD;void*_TE;void*_TF;unsigned _T10;void*_T11;void*_T12;void*_T13;void*_T14;int*_T15;int _T16;void*_T17;struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T18;enum Cyc_Absyn_Primop _T19;int _T1A;void*_T1B;struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T1C;void*_T1D;int*_T1E;int _T1F;void*_T20;void*_T21;void*_T22;struct Cyc_List_List*_T23;struct _tuple18*_T24;unsigned _T25;struct _fat_ptr _T26;struct _fat_ptr _T27;struct Cyc_List_List*_T28;struct _tuple18*_T29;void*_T2A;int*_T2B;int _T2C;void*_T2D;struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T2E;enum Cyc_Absyn_Primop _T2F;void*_T30;struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T31;void*_T32;int*_T33;int _T34;void*_T35;void*_T36;void*_T37;struct Cyc_List_List*_T38;struct _tuple18*_T39;unsigned _T3A;struct Cyc_List_List*_T3B;struct _tuple18*_T3C;struct _tuple19 _T3D;
# 1303
struct Cyc_List_List*coefficient_term_list=0;
int res=0;
# 1306
LOOP:{void*_T3E;void*_T3F;unsigned _T40;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= t;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T41=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T3;_T40= _T41->f1;}{unsigned i=_T40;_T4= i;
# 1309
res= (int)_T4;goto _LL0;}case 4: _T5= t;_T6= (struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T5;_T7= _T6->f1;if(_T7!=Cyc_Absyn_Plus)goto _TL16C;_T8= t;_T9= (struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T8;_TA= _T9->f3;_TB= (int*)_TA;_TC= *_TB;if(_TC!=0)goto _TL16E;_TD= t;{struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T41=(struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_TD;_TE= _T41->f2;_T3F= (void*)_TE;_TF= _T41->f3;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T42=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_TF;_T40= _T42->f1;}}{void*t1=_T3F;unsigned i=_T40;_T10= i;
# 1312
res= (int)_T10;
t= t1;goto LOOP;}_TL16E: _T11= t;{struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T41=(struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T11;_T12= _T41->f2;_T3F= (void*)_T12;_T13= _T41->f3;_T3E= (void*)_T13;}{void*t1=_T3F;void*t2=_T3E;{unsigned _T41;void*_T42;_T14= t2;_T15= (int*)_T14;_T16= *_T15;if(_T16!=4)goto _TL170;_T17= t2;_T18= (struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T17;_T19= _T18->f1;_T1A= (int)_T19;switch(_T1A){case Cyc_Absyn_Times: _T1B= t2;_T1C= (struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T1B;_T1D= _T1C->f3;_T1E= (int*)_T1D;_T1F= *_T1E;if(_T1F!=0)goto _TL173;_T20= t2;{struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T43=(struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T20;_T21= _T43->f2;_T42= (void*)_T21;_T22= _T43->f3;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T44=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T22;_T41= _T44->f1;}}{void*t21=_T42;unsigned c2=_T41;{struct Cyc_List_List*_T43=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple18*_T44=_cycalloc(sizeof(struct _tuple18));_T25= c2;
# 1318
_T44->f0= (int)_T25;_T44->f1= t21;_T24= (struct _tuple18*)_T44;}_T43->hd= _T24;_T43->tl= coefficient_term_list;_T23= (struct Cyc_List_List*)_T43;}coefficient_term_list= _T23;goto _LL9;}_TL173: goto _LLE;case Cyc_Absyn_Plus: _T26= 
# 1321
_tag_fat("Plus in the right branch, not a normal form",sizeof(char),44U);_T27= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T26,_T27);goto _LL9;default: goto _LLE;}goto _TL171;_TL170: _LLE:{struct Cyc_List_List*_T43=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple18*_T44=_cycalloc(sizeof(struct _tuple18));
# 1324
_T44->f0= 1;_T44->f1= t2;_T29= (struct _tuple18*)_T44;}_T43->hd= _T29;_T43->tl= coefficient_term_list;_T28= (struct Cyc_List_List*)_T43;}coefficient_term_list= _T28;goto _LL9;_TL171: _LL9:;}
# 1327
t= t1;goto LOOP;}_TL16C: goto _LL7;default: _LL7:{unsigned _T41;void*_T42;_T2A= t;_T2B= (int*)_T2A;_T2C= *_T2B;if(_T2C!=4)goto _TL175;_T2D= t;_T2E= (struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T2D;_T2F= _T2E->f1;if(_T2F!=Cyc_Absyn_Times)goto _TL177;_T30= t;_T31= (struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T30;_T32= _T31->f3;_T33= (int*)_T32;_T34= *_T33;if(_T34!=0)goto _TL179;_T35= t;{struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T43=(struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T35;_T36= _T43->f2;_T42= (void*)_T36;_T37= _T43->f3;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T44=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T37;_T41= _T44->f1;}}{void*t21=_T42;unsigned c2=_T41;{struct Cyc_List_List*_T43=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple18*_T44=_cycalloc(sizeof(struct _tuple18));_T3A= c2;
# 1332
_T44->f0= (int)_T3A;_T44->f1= t21;_T39= (struct _tuple18*)_T44;}_T43->hd= _T39;_T43->tl= coefficient_term_list;_T38= (struct Cyc_List_List*)_T43;}coefficient_term_list= _T38;goto _LL10;}_TL179: goto _LL13;_TL177: goto _LL13;_TL175: _LL13:{struct Cyc_List_List*_T43=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple18*_T44=_cycalloc(sizeof(struct _tuple18));
# 1335
_T44->f0= 1;_T44->f1= t;_T3C= (struct _tuple18*)_T44;}_T43->hd= _T3C;_T43->tl= coefficient_term_list;_T3B= (struct Cyc_List_List*)_T43;}coefficient_term_list= _T3B;goto _LL10;_LL10:;}goto _LL0;}_LL0:;}{struct _tuple19 _T3E;
# 1341
_T3E.f0= coefficient_term_list;_T3E.f1= res;_T3D= _T3E;}return _T3D;}
# 1351
static struct Cyc_List_List*Cyc_AssnDef_imp_merge_coefficient_term_list(const struct _CycFn*less_eq,struct Cyc_List_List*termlist1,struct Cyc_List_List*termlist2){struct Cyc_List_List*_T0;struct Cyc_List_List*_T1;int _T2;void(*_T3)(void);int(*_T4)(const struct _CycFn*self,void*,void*);struct Cyc_List_List*_T5;void*_T6;struct _tuple18*_T7;void*_T8;struct Cyc_List_List*_T9;void*_TA;struct _tuple18*_TB;void*_TC;int _TD;void(*_TE)(void);int(*_TF)(const struct _CycFn*self,void*,void*);struct Cyc_List_List*_T10;void*_T11;struct _tuple18*_T12;void*_T13;struct Cyc_List_List*_T14;void*_T15;struct _tuple18*_T16;void*_T17;struct Cyc_List_List*_T18;struct Cyc_List_List*_T19;struct Cyc_List_List*_T1A;struct Cyc_List_List*_T1B;struct Cyc_List_List*_T1C;struct Cyc_List_List*_T1D;struct Cyc_List_List*_T1E;void*_T1F;struct _tuple18*_T20;int _T21;struct Cyc_List_List*_T22;void*_T23;struct _tuple18*_T24;int _T25;struct Cyc_List_List*_T26;void*_T27;struct _tuple18*_T28;struct Cyc_List_List*_T29;struct Cyc_List_List*_T2A;struct Cyc_List_List*_T2B;struct Cyc_List_List*_T2C;struct Cyc_List_List*_T2D;struct Cyc_List_List*_T2E;struct Cyc_List_List*_T2F;
# 1354
struct Cyc_List_List*res_tail=0;
struct Cyc_List_List*res=0;
# 1357
if(termlist1!=0)goto _TL17B;_T0= termlist2;
return _T0;_TL17B:
 if(termlist2!=0)goto _TL17D;_T1= termlist1;
return _T1;_TL17D:{const struct _CycFn*_T30=less_eq;_T3= _T30->call;_T4= (int(*)(const struct _CycFn*self,void*,void*))_T3;_T5= termlist1;_T6= _T5->hd;_T7= (struct _tuple18*)_T6;_T8= _T7->f1;_T9= termlist2;_TA= _T9->hd;_TB= (struct _tuple18*)_TA;_TC= _TB->f1;_T2= _T4(_T30,_T8,_TC);}{
# 1362
int cmp_result=_T2;
# 1364
_TL17F: if(termlist1!=0)goto _TL182;else{goto _TL181;}_TL182: if(termlist2!=0)goto _TL180;else{goto _TL181;}
_TL180:{const struct _CycFn*_T30=less_eq;_TE= _T30->call;_TF= (int(*)(const struct _CycFn*self,void*,void*))_TE;_T10= termlist1;_T11= _T10->hd;_T12= (struct _tuple18*)_T11;_T13= _T12->f1;_T14= termlist2;_T15= _T14->hd;_T16= (struct _tuple18*)_T15;_T17= _T16->f1;_TD= _TF(_T30,_T13,_T17);}{int cmp_result=_TD;
if(cmp_result >= 0)goto _TL183;
# 1368
if(res_tail!=0)goto _TL185;
res_tail= termlist1;_T18= termlist1;
termlist1= _T18->tl;
res= res_tail;goto _TL186;
# 1373
_TL185: _T19= res_tail;_T19->tl= termlist1;
res_tail= termlist1;_T1A= termlist1;
termlist1= _T1A->tl;_TL186: goto _TL184;
# 1377
_TL183: if(cmp_result <= 0)goto _TL187;
# 1379
if(res_tail!=0)goto _TL189;
res_tail= termlist2;_T1B= termlist2;
termlist2= _T1B->tl;
res= res_tail;goto _TL18A;
# 1384
_TL189: _T1C= res_tail;_T1C->tl= termlist2;
res_tail= termlist2;_T1D= termlist2;
termlist2= _T1D->tl;_TL18A: goto _TL188;
# 1391
_TL187: _T1E= termlist1;_T1F= _T1E->hd;_T20= (struct _tuple18*)_T1F;_T21= _T20->f0;_T22= termlist2;_T23= _T22->hd;_T24= (struct _tuple18*)_T23;_T25= _T24->f0;{int i=_T21 + _T25;
if(i==0)goto _TL18B;_T26= termlist1;_T27= _T26->hd;_T28= (struct _tuple18*)_T27;
_T28->f0= i;
if(res_tail!=0)goto _TL18D;
res_tail= termlist1;
res= res_tail;goto _TL18E;
# 1398
_TL18D: _T29= res_tail;_T29->tl= termlist1;
res_tail= termlist1;_TL18E: goto _TL18C;_TL18B: _TL18C: _T2A= termlist1;
# 1402
termlist1= _T2A->tl;_T2B= termlist2;
termlist2= _T2B->tl;}_TL188: _TL184:;}goto _TL17F;_TL181:
# 1407
 if(res_tail!=0)goto _TL18F;
if(termlist1!=0)goto _TL191;_T2C= termlist2;goto _TL192;_TL191: _T2C= termlist1;_TL192: res_tail= _T2C;
res= res_tail;goto _TL190;
# 1411
_TL18F: _T2D= res_tail;if(termlist1!=0)goto _TL193;_T2E= termlist2;goto _TL194;_TL193: _T2E= termlist1;_TL194: _T2D->tl= _T2E;_TL190: _T2F= res;
# 1413
return _T2F;}}
# 1419
inline static unsigned Cyc_AssnDef_id_of_primop(enum Cyc_Absyn_Primop p){enum Cyc_Absyn_Primop _T0;int _T1;struct Cyc_String_pa_PrintArg_struct _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;_T0= p;_T1= (int)_T0;switch(_T1){case Cyc_Absyn_Plus:
# 1422
 return 0U;case Cyc_Absyn_Times:
# 1424
 return 1U;case Cyc_Absyn_Bitand:
# 1426
 return 4294967295U;case Cyc_Absyn_Bitor:
# 1428
 return 0U;case Cyc_Absyn_Bitxor:
# 1430
 return 0U;default:{struct Cyc_String_pa_PrintArg_struct _T5;_T5.tag= 0;
# 1432
({__typeof__(Cyc_Absynpp_prim2string(p))_T6=Cyc_Absynpp_prim2string(p);_T5.f1= _T6;});_T2= _T5;}{struct Cyc_String_pa_PrintArg_struct _T5=_T2;void*_T6[1];_T6[0]= & _T5;_T3= _tag_fat("no id for primop %s",sizeof(char),20U);_T4= _tag_fat(_T6,sizeof(void*),1);Cyc_Warn_impos(_T3,_T4);}};}
# 1438
static void*Cyc_AssnDef_termlist2term(struct Cyc_List_List*termlist,int newc,enum Cyc_Absyn_Primop p,void*tp){int _T0;unsigned _T1;void*_T2;struct Cyc_List_List*_T3;struct Cyc_List_List*_T4;struct Cyc_AssnDef_Binop_AssnDef_Term_struct _T5;struct Cyc_List_List*_T6;struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T7;struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T8;void*_T9;struct Cyc_List_List*_TA;unsigned _TB;int _TC;unsigned _TD;void*_TE;struct Cyc_AssnDef_Binop_AssnDef_Term_struct _TF;int _T10;unsigned _T11;struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T12;struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T13;void*_T14;void*_T15;
unsigned id=Cyc_AssnDef_id_of_primop(p);
# 1441
if(termlist!=0)goto _TL196;_T0= newc;_T1= (unsigned)_T0;_T2= 
Cyc_AssnDef_uint(_T1);return _T2;_TL196: _T3= termlist;{
# 1444
void*t=_T3->hd;_T4= termlist;
termlist= _T4->tl;
_TL198: if(termlist!=0)goto _TL199;else{goto _TL19A;}
_TL199:{struct Cyc_AssnDef_Binop_AssnDef_Term_struct _T16;_T16.tag= 4;_T16.f1= p;_T16.f2= t;_T6= termlist;_T16.f3= _T6->hd;_T16.f4= tp;_T5= _T16;}{struct Cyc_AssnDef_Binop_AssnDef_Term_struct newterm=_T5;_T7= & newterm;_T8= (struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T7;_T9= (void*)_T8;
t= Cyc_AssnDef_hash_cons_term(_T9);_TA= termlist;
termlist= _TA->tl;}goto _TL198;_TL19A: _TB= id;_TC= newc;_TD= (unsigned)_TC;
# 1452
if(_TB!=_TD)goto _TL19B;_TE= t;
return _TE;
# 1472 "cyclone/library/compiler/assndef.cyc"
_TL19B:{struct Cyc_AssnDef_Binop_AssnDef_Term_struct _T16;_T16.tag= 4;_T16.f1= p;_T16.f2= t;_T10= newc;_T11= (unsigned)_T10;({__typeof__(Cyc_AssnDef_uint(_T11))_T17=Cyc_AssnDef_uint(_T11);_T16.f3= _T17;});_T16.f4= tp;_TF= _T16;}{struct Cyc_AssnDef_Binop_AssnDef_Term_struct newterm=_TF;_T12= & newterm;_T13= (struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T12;_T14= (void*)_T13;_T15= 
Cyc_AssnDef_hash_cons_term(_T14);return _T15;}}}
# 1479
static void*Cyc_AssnDef_compute_factor(void*tp,struct _tuple18*coefficient_term){struct _tuple18*_T0;void*_T1;struct Cyc_AssnDef_Binop_AssnDef_Term_struct _T2;int _T3;unsigned _T4;struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T5;struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T6;void*_T7;void*_T8;void*_T9;int _TA;_T0= coefficient_term;{struct _tuple18 _TB=*_T0;_TA= _TB.f0;_T9= _TB.f1;}{int c=_TA;void*t=_T9;
# 1481
if(c!=1)goto _TL19D;_T1= t;
return _T1;
# 1484
_TL19D:{struct Cyc_AssnDef_Binop_AssnDef_Term_struct _TB;_TB.tag= 4;_TB.f1= 1U;_TB.f2= t;_T3= c;_T4= (unsigned)_T3;({__typeof__(Cyc_AssnDef_uint(_T4))_TC=Cyc_AssnDef_uint(_T4);_TB.f3= _TC;});_TB.f4= tp;_T2= _TB;}{struct Cyc_AssnDef_Binop_AssnDef_Term_struct newfactor=_T2;_T5= & newfactor;_T6= (struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T5;_T7= (void*)_T6;_T8= 
Cyc_AssnDef_hash_cons_term(_T7);return _T8;}}}
# 1489
static int Cyc_AssnDef_inv_termcmp(void*t1,void*t2){int _T0;int _T1;_T0= Cyc_AssnDef_termcmp(t1,t2);_T1= - _T0;return _T1;}static void*Cyc_AssnDef_compute_factor(void*,struct _tuple18*);static void*Cyc_AssnDef_compute_factor__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_AssnDef_compute_factor(a0,(struct _tuple18*)a1);}static const struct _CycFn Cyc_AssnDef_compute_factor__fn={(void(*)(void))Cyc_AssnDef_compute_factor__entry,(void(*)(void))Cyc_AssnDef_compute_factor};static int Cyc_AssnDef_inv_termcmp(void*,void*);static int Cyc_AssnDef_inv_termcmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_AssnDef_inv_termcmp(a0,a1);}static const struct _CycFn Cyc_AssnDef_inv_termcmp__fn={(void(*)(void))Cyc_AssnDef_inv_termcmp__entry,(void(*)(void))Cyc_AssnDef_inv_termcmp};
# 1498
static void*Cyc_AssnDef_normalize_plus(void*t1,void*t2,void*tp){const struct _CycFn*_T0;struct Cyc_List_List*_T1;struct Cyc_List_List*_T2;const struct _CycFn*_T3;void*_T4;struct Cyc_List_List*_T5;struct Cyc_List_List*_T6;int _T7;void*_T8;void*_T9;
struct _tuple19 _TA=Cyc_AssnDef_get_coefficient_term_list(t1);int _TB;struct Cyc_List_List*_TC;_TC= _TA.f0;_TB= _TA.f1;{struct Cyc_List_List*coefficient_term_list1=_TC;int i1=_TB;
struct _tuple19 _TD=Cyc_AssnDef_get_coefficient_term_list(t2);int _TE;struct Cyc_List_List*_TF;_TF= _TD.f0;_TE= _TD.f1;{struct Cyc_List_List*coefficient_term_list2=_TF;int i2=_TE;_T0= & Cyc_AssnDef_inv_termcmp__fn;_T1= coefficient_term_list1;_T2= coefficient_term_list2;{
struct Cyc_List_List*coefficient_term_list=
Cyc_AssnDef_imp_merge_coefficient_term_list(_T0,_T1,_T2);_T3= & Cyc_AssnDef_compute_factor__fn;_T4= tp;_T5= coefficient_term_list;{
# 1504
struct Cyc_List_List*term_list=Cyc_List_map_c(_T3,_T4,_T5);_T6= term_list;_T7= i1 + i2;_T8= tp;{
void*res=Cyc_AssnDef_termlist2term(_T6,_T7,0U,_T8);_T9= res;
return _T9;}}}}}}
# 1513
static struct _tuple19 Cyc_AssnDef_term2termlist(enum Cyc_Absyn_Primop p,void*t){unsigned _T0;void*_T1;int*_T2;unsigned _T3;void*_T4;unsigned _T5;void*_T6;struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T7;void*_T8;int*_T9;int _TA;void*_TB;void*_TC;void*_TD;enum Cyc_Absyn_Primop _TE;int _TF;enum Cyc_Absyn_Primop _T10;int _T11;unsigned _T12;void*_T13;void*_T14;void*_T15;enum Cyc_Absyn_Primop _T16;int _T17;enum Cyc_Absyn_Primop _T18;int _T19;struct Cyc_List_List*_T1A;struct Cyc_List_List*_T1B;struct _tuple19 _T1C;
struct Cyc_List_List*termlist=0;_T0= 
Cyc_AssnDef_id_of_primop(p);{int res=(int)_T0;
LOOP:{void*_T1D;void*_T1E;enum Cyc_Absyn_Primop _T1F;unsigned _T20;_T1= t;_T2= (int*)_T1;_T3= *_T2;switch(_T3){case 0: _T4= t;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T21=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T4;_T20= _T21->f1;}{unsigned i=_T20;_T5= i;
# 1519
res= (int)_T5;goto _LL0;}case 4: _T6= t;_T7= (struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T6;_T8= _T7->f3;_T9= (int*)_T8;_TA= *_T9;if(_TA!=0)goto _TL1A0;_TB= t;{struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T21=(struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_TB;_T1F= _T21->f1;_TC= _T21->f2;_T1E= (void*)_TC;_TD= _T21->f3;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T22=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_TD;_T20= _T22->f1;}}_TE= (enum Cyc_Absyn_Primop)_T1F;_TF= (int)_TE;_T10= p;_T11= (int)_T10;if(_TF!=_T11)goto _TL1A2;{enum Cyc_Absyn_Primop p1=_T1F;void*t1=_T1E;unsigned i=_T20;_T12= i;
# 1522
res= (int)_T12;
t= t1;goto LOOP;}_TL1A2: goto _LL5;_TL1A0: _LL5: _T13= t;{struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T21=(struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T13;_T1F= _T21->f1;_T14= _T21->f2;_T1E= (void*)_T14;_T15= _T21->f3;_T1D= (void*)_T15;}_T16= (enum Cyc_Absyn_Primop)_T1F;_T17= (int)_T16;_T18= p;_T19= (int)_T18;if(_T17!=_T19)goto _TL1A4;{enum Cyc_Absyn_Primop p1=_T1F;void*t1=_T1E;void*t2=_T1D;{struct Cyc_List_List*_T21=_cycalloc(sizeof(struct Cyc_List_List));
# 1526
_T21->hd= t2;_T21->tl= termlist;_T1A= (struct Cyc_List_List*)_T21;}termlist= _T1A;
t= t1;goto LOOP;}_TL1A4: goto _LL7;default: _LL7:{struct Cyc_List_List*_T21=_cycalloc(sizeof(struct Cyc_List_List));
# 1530
_T21->hd= t;_T21->tl= termlist;_T1B= (struct Cyc_List_List*)_T21;}termlist= _T1B;goto _LL0;}_LL0:;}{struct _tuple19 _T1D;
# 1533
_T1D.f0= termlist;_T1D.f1= res;_T1C= _T1D;}return _T1C;}}
# 1537
inline static unsigned Cyc_AssnDef_eval_binop(enum Cyc_Absyn_Primop p,unsigned i,unsigned j){enum Cyc_Absyn_Primop _T0;int _T1;unsigned _T2;unsigned _T3;unsigned _T4;unsigned _T5;unsigned _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;_T0= p;_T1= (int)_T0;switch(_T1){case Cyc_Absyn_Plus: _T2= i + j;
# 1540
return _T2;case Cyc_Absyn_Times: _T3= i * j;
# 1542
return _T3;case Cyc_Absyn_Bitand: _T4= i & j;
# 1544
return _T4;case Cyc_Absyn_Bitor: _T5= i | j;
# 1546
return _T5;case Cyc_Absyn_Bitxor: _T6= i ^ j;
# 1548
return _T6;default: _T7= 
# 1550
_tag_fat("Error in evaluating binop",sizeof(char),26U);_T8= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T7,_T8);};}
# 1554
static void*Cyc_AssnDef_normalize_assoc_commu(enum Cyc_Absyn_Primop p,void*t1,void*t2,void*tp){const struct _CycFn*_T0;struct Cyc_List_List*_T1;struct Cyc_List_List*_T2;enum Cyc_Absyn_Primop _T3;int _T4;unsigned _T5;int _T6;unsigned _T7;struct Cyc_List_List*_T8;unsigned _T9;int _TA;enum Cyc_Absyn_Primop _TB;void*_TC;void*_TD;
struct _tuple19 _TE=Cyc_AssnDef_term2termlist(p,t1);int _TF;struct Cyc_List_List*_T10;_T10= _TE.f0;_TF= _TE.f1;{struct Cyc_List_List*term_list1=_T10;int c1=_TF;
struct _tuple19 _T11=Cyc_AssnDef_term2termlist(p,t2);int _T12;struct Cyc_List_List*_T13;_T13= _T11.f0;_T12= _T11.f1;{struct Cyc_List_List*term_list2=_T13;int c2=_T12;_T0= & Cyc_AssnDef_inv_termcmp__fn;_T1= term_list1;_T2= term_list2;{
struct Cyc_List_List*term_list=Cyc_List_imp_merge(_T0,_T1,_T2);_T3= p;_T4= c1;_T5= (unsigned)_T4;_T6= c2;_T7= (unsigned)_T6;{
unsigned c=Cyc_AssnDef_eval_binop(_T3,_T5,_T7);_T8= term_list;_T9= c;_TA= (int)_T9;_TB= p;_TC= tp;_TD= 
Cyc_AssnDef_termlist2term(_T8,_TA,_TB,_TC);return _TD;}}}}}
# 1562
inline static intptr_t Cyc_AssnDef_is_nonassociative_commutative(enum Cyc_Absyn_Primop p,void*tp){enum Cyc_Absyn_Primop _T0;int _T1;int*_T2;int _T3;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4;void*_T5;int*_T6;int _T7;intptr_t _T8;intptr_t _T9;intptr_t _TA;intptr_t _TB;intptr_t _TC;_T0= p;_T1= (int)_T0;switch(_T1){case Cyc_Absyn_Plus: goto _LL4;case Cyc_Absyn_Times: _LL4:
# 1566
 if(tp==0)goto _TL1A8;{
void*_TD=Cyc_Absyn_compress(tp);_T2= (int*)_TD;_T3= *_T2;if(_T3!=0)goto _TL1AA;_T4= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TD;_T5= _T4->f1;_T6= (int*)_T5;_T7= *_T6;if(_T7!=2)goto _TL1AC;_T8= (intptr_t)1;
# 1569
return _T8;_TL1AC: goto _LLE;_TL1AA: _LLE: _T9= (intptr_t)0;
# 1571
return _T9;;}goto _TL1A9;_TL1A8: _TL1A9: _TA= (intptr_t)0;
# 1574
return _TA;case Cyc_Absyn_Eq: goto _LL8;case Cyc_Absyn_Neq: _LL8: _TB= (intptr_t)1;
# 1577
return _TB;default: _TC= (intptr_t)0;
# 1579
return _TC;};}
# 1583
inline static intptr_t Cyc_AssnDef_is_associative_commutative(enum Cyc_Absyn_Primop p,void*tp){enum Cyc_Absyn_Primop _T0;int _T1;int*_T2;int _T3;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4;void*_T5;int*_T6;int _T7;intptr_t _T8;intptr_t _T9;intptr_t _TA;intptr_t _TB;intptr_t _TC;_T0= p;_T1= (int)_T0;switch(_T1){case Cyc_Absyn_Plus: goto _LL4;case Cyc_Absyn_Times: _LL4:
# 1587
 if(tp==0)goto _TL1AF;{
void*_TD=Cyc_Absyn_compress(tp);_T2= (int*)_TD;_T3= *_T2;if(_T3!=0)goto _TL1B1;_T4= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TD;_T5= _T4->f1;_T6= (int*)_T5;_T7= *_T6;if(_T7!=1)goto _TL1B3;_T8= (intptr_t)1;
# 1591
return _T8;_TL1B3: goto _LL10;_TL1B1: _LL10: _T9= (intptr_t)0;
# 1593
return _T9;;}goto _TL1B0;_TL1AF: _TL1B0: _TA= (intptr_t)0;
# 1596
return _TA;case Cyc_Absyn_Bitand: goto _LL8;case Cyc_Absyn_Bitor: _LL8: goto _LLA;case Cyc_Absyn_Bitxor: _LLA: _TB= (intptr_t)1;
# 1600
return _TB;default: _TC= (intptr_t)0;
# 1602
return _TC;};}
# 1608
static intptr_t Cyc_AssnDef_folds_in_32_bits(void*tp){intptr_t _T0;int*_T1;int _T2;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3;void*_T4;int*_T5;int _T6;void*_T7;int _T8;enum Cyc_Absyn_Size_of _T9;int _TA;enum Cyc_Absyn_Size_of _TB;int _TC;enum Cyc_Absyn_Size_of _TD;int _TE;intptr_t _TF;intptr_t _T10;
if(tp!=0)goto _TL1B5;_T0= (intptr_t)1;
return _T0;_TL1B5: {
void*_T11=Cyc_Absyn_compress(tp);enum Cyc_Absyn_Size_of _T12;_T1= (int*)_T11;_T2= *_T1;if(_T2!=0)goto _TL1B7;_T3= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T11;_T4= _T3->f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=1)goto _TL1B9;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T13=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T11;_T7= _T13->f1;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T14=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T7;_T12= _T14->f2;}}{enum Cyc_Absyn_Size_of sz=_T12;_T9= sz;_TA= (int)_T9;
# 1613
if(_TA==0)goto _TL1BD;else{goto _TL1BE;}_TL1BE: _TB= sz;_TC= (int)_TB;if(_TC==1)goto _TL1BD;else{goto _TL1BB;}_TL1BD: _T8= 1;goto _TL1BC;_TL1BB: _TD= sz;_TE= (int)_TD;_T8= _TE==2;_TL1BC: _TF= (intptr_t)_T8;return _TF;}_TL1B9: goto _LL3;_TL1B7: _LL3: _T10= (intptr_t)1;
# 1615
return _T10;;}}struct _tuple20{enum Cyc_Absyn_Primop f0;void*f1;void*f2;};
# 1619
void*Cyc_AssnDef_binop(enum Cyc_Absyn_Primop p,void*t1,void*t2,void*tp){struct _tuple20 _T0;void*_T1;int*_T2;int _T3;void*_T4;int*_T5;int _T6;void*_T7;void*_T8;intptr_t _T9;enum Cyc_Absyn_Primop _TA;int _TB;unsigned _TC;void*_TD;unsigned _TE;void*_TF;unsigned _T10;void*_T11;unsigned _T12;void*_T13;unsigned _T14;void*_T15;unsigned _T16;void*_T17;unsigned _T18;void*_T19;unsigned _T1A;int _T1B;unsigned _T1C;int _T1D;int _T1E;unsigned _T1F;void*_T20;unsigned _T21;void*_T22;unsigned _T23;int _T24;unsigned _T25;int _T26;int _T27;unsigned _T28;void*_T29;unsigned _T2A;void*_T2B;unsigned _T2C;void*_T2D;enum Cyc_Absyn_Primop _T2E;enum Cyc_Absyn_Primop _T2F;enum Cyc_Absyn_Primop _T30;void*_T31;int*_T32;int _T33;void*_T34;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T35;void*_T36;int*_T37;int _T38;int _T39;void*_T3A;void*_T3B;unsigned _T3C;void*_T3D;void*_T3E;void*_T3F;intptr_t _T40;enum Cyc_Absyn_Primop _T41;int _T42;void*_T43;void*_T44;intptr_t _T45;int _T46;enum Cyc_Absyn_Primop _T47;int _T48;struct _tuple17 _T49;void*_T4A;int*_T4B;int _T4C;void*_T4D;struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T4E;enum Cyc_Absyn_Primop _T4F;void*_T50;struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T51;void*_T52;int*_T53;int _T54;void*_T55;int*_T56;int _T57;void*_T58;void*_T59;void*_T5A;void*_T5B;void*_T5C;intptr_t _T5D;void*_T5E;unsigned _T5F;void*_T60;void*_T61;void*_T62;struct Cyc_AssnDef_Binop_AssnDef_Term_struct _T63;struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T64;struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T65;void*_T66;void*_T67;
intptr_t fold=Cyc_AssnDef_folds_in_32_bits(tp);{struct _tuple20 _T68;
_T68.f0= p;_T68.f1= t1;_T68.f2= t2;_T0= _T68;}{struct _tuple20 _T68=_T0;void*_T69;void*_T6A;unsigned _T6B;unsigned _T6C;_T1= _T68.f1;_T2= (int*)_T1;_T3= *_T2;if(_T3!=0)goto _TL1BF;_T4= _T68.f2;_T5= (int*)_T4;_T6= *_T5;if(_T6!=0)goto _TL1C1;_T7= _T68.f1;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T6D=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T7;_T6C= _T6D->f1;}_T8= _T68.f2;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T6D=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T8;_T6B= _T6D->f1;}_T9= fold;if(!_T9)goto _TL1C3;{unsigned i=_T6C;unsigned j=_T6B;_TA= p;_TB= (int)_TA;switch(_TB){case Cyc_Absyn_Plus: _TC= i + j;_TD= 
# 1626
Cyc_AssnDef_uint(_TC);return _TD;case Cyc_Absyn_Minus: _TE= i - j;_TF= 
# 1628
Cyc_AssnDef_uint(_TE);return _TF;case Cyc_Absyn_Bitand: _T10= i & j;_T11= 
# 1630
Cyc_AssnDef_uint(_T10);return _T11;case Cyc_Absyn_Bitor: _T12= i | j;_T13= 
# 1632
Cyc_AssnDef_uint(_T12);return _T13;case Cyc_Absyn_Bitxor: _T14= i ^ j;_T15= 
# 1634
Cyc_AssnDef_uint(_T14);return _T15;case Cyc_Absyn_Bitlshift: _T16= i << j;_T17= 
# 1636
Cyc_AssnDef_uint(_T16);return _T17;case Cyc_Absyn_Bitlrshift: _T18= i >> j;_T19= 
# 1638
Cyc_AssnDef_uint(_T18);return _T19;case Cyc_Absyn_Div:
# 1640
 if(j==0U)goto _TL1C6;_T1A= i;_T1B= (int)_T1A;_T1C= j;_T1D= (int)_T1C;_T1E= _T1B / _T1D;_T1F= (unsigned)_T1E;_T20= 
Cyc_AssnDef_uint(_T1F);return _T20;_TL1C6: goto _LL7;case Cyc_Absyn_UDiv:
# 1644
 if(j==0U)goto _TL1C8;_T21= i / j;_T22= 
Cyc_AssnDef_uint(_T21);return _T22;_TL1C8: goto _LL7;case Cyc_Absyn_Mod:
# 1648
 if(j==0U)goto _TL1CA;_T23= i;_T24= (int)_T23;_T25= j;_T26= (int)_T25;_T27= _T24 % _T26;_T28= (unsigned)_T27;_T29= 
Cyc_AssnDef_uint(_T28);return _T29;_TL1CA: goto _LL7;case Cyc_Absyn_UMod:
# 1652
 if(j==0U)goto _TL1CC;_T2A= i % j;_T2B= 
Cyc_AssnDef_uint(_T2A);return _T2B;_TL1CC: goto _LL7;case Cyc_Absyn_Times: _T2C= i * j;_T2D= 
# 1656
Cyc_AssnDef_uint(_T2C);return _T2D;default: goto _LL7;}_LL7: goto _LL0;}_TL1C3: _T2E= _T68.f0;if(_T2E!=Cyc_Absyn_Minus)goto _TL1CE;goto _LL3;_TL1CE: goto _LL5;_TL1C1: _T2F= _T68.f0;if(_T2F!=Cyc_Absyn_Minus)goto _TL1D0;goto _LL3;_TL1D0: goto _LL5;_TL1BF: _T30= _T68.f0;if(_T30!=Cyc_Absyn_Minus)goto _TL1D2;_LL3: _T6A= _T68.f1;_T69= _T68.f2;{void*t1=_T6A;void*t2=_T69;if(tp==0)goto _TL1D4;_T31= tp;_T32= (int*)_T31;_T33= *_T32;if(_T33!=0)goto _TL1D6;_T34= tp;_T35= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T34;_T36= _T35->f1;_T37= (int*)_T36;_T38= *_T37;if(_T38!=1)goto _TL1D8;_T39= 
# 1666
Cyc_AssnDef_termcmp(t1,t2);if(_T39!=0)goto _TL1DA;_T3A= 
Cyc_AssnDef_uint(0U);return _T3A;_TL1DA: _T3B= t2;_T3C= - 1U;_T3D= 
# 1669
Cyc_AssnDef_uint(_T3C);_T3E= tp;t2= Cyc_AssnDef_binop(1U,_T3B,_T3D,_T3E);_T3F= 
Cyc_AssnDef_binop(0U,t1,t2,tp);return _T3F;_TL1D8: goto _LL25;_TL1D6: goto _LL25;_TL1D4: _LL25: goto _LL22;_LL22: goto _LL0;}_TL1D2: _LL5: _T40= 
# 1680
Cyc_AssnDef_is_associative_commutative(p,tp);if(!_T40)goto _TL1DC;_T41= p;_T42= (int)_T41;
# 1685
if(_T42!=0)goto _TL1DE;_T43= 
Cyc_AssnDef_normalize_plus(t1,t2,tp);return _T43;
# 1688
_TL1DE: _T44= Cyc_AssnDef_normalize_assoc_commu(p,t1,t2,tp);return _T44;_TL1DC: _T45= 
# 1690
Cyc_AssnDef_is_nonassociative_commutative(p,tp);if(!_T45)goto _TL1E0;_T46= 
Cyc_AssnDef_termcmp(t1,t2);if(_T46 <= 0)goto _TL1E2;{
void*tmpt=t1;
t1= t2;
t2= tmpt;}goto _TL1E3;_TL1E2: _TL1E3: goto _TL1E1;
# 1696
_TL1E0: _T47= p;_T48= (int)_T47;if(_T48!=0)goto _TL1E4;{struct _tuple17 _T6D;
# 1698
_T6D.f0= t1;_T6D.f1= t2;_T49= _T6D;}{struct _tuple17 _T6D=_T49;unsigned _T6E;void*_T6F;unsigned _T70;void*_T71;_T4A= _T6D.f0;_T4B= (int*)_T4A;_T4C= *_T4B;if(_T4C!=4)goto _TL1E6;_T4D= _T6D.f0;_T4E= (struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T4D;_T4F= _T4E->f1;if(_T4F!=Cyc_Absyn_Plus)goto _TL1E8;_T50= _T6D.f0;_T51= (struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T50;_T52= _T51->f3;_T53= (int*)_T52;_T54= *_T53;if(_T54!=0)goto _TL1EA;_T55= _T6D.f1;_T56= (int*)_T55;_T57= *_T56;if(_T57!=0)goto _TL1EC;_T58= _T6D.f0;{struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T72=(struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T58;_T59= _T72->f2;_T71= (void*)_T59;_T5A= _T72->f3;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T73=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T5A;_T70= _T73->f1;}_T5B= _T72->f4;_T6F= (void*)_T5B;}_T5C= _T6D.f1;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T72=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T5C;_T6E= _T72->f1;}{void*t1=_T71;unsigned i=_T70;void*tp2=_T6F;unsigned j=_T6E;
# 1700
if(tp==0)goto _TL1EE;if(tp2==0)goto _TL1EE;_T5D= Cyc_Unify_unify(tp,tp2);if(!_T5D)goto _TL1EE;_T5E= t1;_T5F= i + j;_T60= 
Cyc_AssnDef_uint(_T5F);_T61= tp;_T62= Cyc_AssnDef_plus(_T5E,_T60,_T61);return _T62;_TL1EE: goto _LL27;}_TL1EC: goto _LL2A;_TL1EA: goto _LL2A;_TL1E8: goto _LL2A;_TL1E6: _LL2A: goto _LL27;_LL27:;}goto _TL1E5;_TL1E4: _TL1E5: _TL1E1: goto _LL0;_LL0:;}{struct Cyc_AssnDef_Binop_AssnDef_Term_struct _T68;_T68.tag= 4;
# 1710
_T68.f1= p;_T68.f2= t1;_T68.f3= t2;_T68.f4= tp;_T63= _T68;}{struct Cyc_AssnDef_Binop_AssnDef_Term_struct _T68=_T63;struct Cyc_AssnDef_Binop_AssnDef_Term_struct p=_T68;_T64= & p;_T65= (struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T64;_T66= (void*)_T65;_T67= 
# 1712
Cyc_AssnDef_hash_cons_term(_T66);return _T67;}}
# 1715
void*Cyc_AssnDef_get_term_type(void*t){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;void*_T5;void*_T6;struct Cyc_Absyn_Exp*_T7;void*_T8;void*_T9;void*_TA;void*_TB;void*_TC;void*_TD;void*_TE;void*_TF;void*_T10;void*_T11;void*_T12;void*_T13;void*_T14;void*_T15;void*_T16;void*_T17;void*_T18;void*_T19;void*_T1A;void*_T1B;void*_T1C;void*_T1D;void*_T1E;void*_T1F;void*_T20;void*_T21;void*_T22;void*_T23;void*_T24;void*_T25;void*_T26;void*_T27;void*_T28;void*_T29;void*_T2A;void*_T2B;void*_T2C;void*_T2D;
LOOP: {void*_T2E;unsigned _T2F;void*_T30;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= t;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T31=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T3;_T4= _T31->f2;_T30= (void*)_T4;}{void*tp=_T30;_T5= tp;
# 1719
return _T5;}case 1: _T6= t;{struct Cyc_AssnDef_Const_AssnDef_Term_struct*_T31=(struct Cyc_AssnDef_Const_AssnDef_Term_struct*)_T6;_T30= _T31->f1;}{struct Cyc_Absyn_Exp*e=_T30;_T7= e;_T8= _T7->topt;
# 1721
return _T8;}case 2: _T9= t;{struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct*_T31=(struct Cyc_AssnDef_LogicVar_AssnDef_Term_struct*)_T9;_TA= _T31->f3;_T30= (void*)_TA;}{void*topt=_T30;_TB= topt;
# 1723
return _TB;}case 4: _TC= t;{struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T31=(struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_TC;_TD= _T31->f4;_T30= (void*)_TD;}{void*tp=_T30;_TE= tp;
# 1725
return _TE;}case 3: _TF= t;{struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_T31=(struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_TF;_T10= _T31->f3;_T30= (void*)_T10;}{void*tp=_T30;_T11= tp;
# 1727
return _T11;}case 5: _T12= t;{struct Cyc_AssnDef_Cast_AssnDef_Term_struct*_T31=(struct Cyc_AssnDef_Cast_AssnDef_Term_struct*)_T12;_T13= _T31->f1;_T30= (void*)_T13;}{void*tp=_T30;_T14= tp;
# 1729
return _T14;}case 6: _T15= t;{struct Cyc_AssnDef_Select_AssnDef_Term_struct*_T31=(struct Cyc_AssnDef_Select_AssnDef_Term_struct*)_T15;_T16= _T31->f3;_T30= (void*)_T16;}{void*tp=_T30;_T17= tp;
# 1731
return _T17;}case 8: _T18= t;{struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*_T31=(struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*)_T18;_T19= _T31->f4;_T30= (void*)_T19;}{void*tp=_T30;_T1A= tp;
# 1733
return _T1A;}case 9: _T1B= t;{struct Cyc_AssnDef_Proj_AssnDef_Term_struct*_T31=(struct Cyc_AssnDef_Proj_AssnDef_Term_struct*)_T1B;_T1C= _T31->f1;_T30= (void*)_T1C;_T2F= _T31->f2;_T1D= _T31->f3;_T2E= (void*)_T1D;}{void*t1=_T30;unsigned i=_T2F;void*tp=_T2E;_T1E= tp;
# 1735
return _T1E;}case 10: _T1F= t;{struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*_T31=(struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*)_T1F;_T20= _T31->f1;_T30= (void*)_T20;}{void*t1=_T30;
# 1737
t= t1;goto LOOP;}case 11: _T21= t;{struct Cyc_AssnDef_Addr_AssnDef_Term_struct*_T31=(struct Cyc_AssnDef_Addr_AssnDef_Term_struct*)_T21;_T30= _T31->f1;_T22= _T31->f3;_T2E= (void*)_T22;}{struct Cyc_Absyn_Vardecl*vd=_T30;void*tp=_T2E;_T23= tp;
# 1740
return _T23;}case 7:
# 1742
 return 0;case 12: _T24= t;{struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*_T31=(struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*)_T24;_T25= _T31->f5;_T30= (void*)_T25;}{void*tp=_T30;_T26= tp;
# 1744
return _T26;}case 13: _T27= t;{struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*_T31=(struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*)_T27;_T28= _T31->f3;_T30= (void*)_T28;}{void*tp=_T30;_T29= tp;
# 1746
return _T29;}case 14: _T2A= t;{struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*_T31=(struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*)_T2A;_T2B= _T31->f3;_T30= (void*)_T2B;}{void*tp=_T30;_T2C= tp;
# 1748
return _T2C;}default: _T2D= Cyc_Absyn_uint_type;
# 1750
return _T2D;};}}
# 1754
static void*Cyc_AssnDef_subst_term(struct Cyc_Dict_Dict dict,void*t,struct Cyc_Hashtable_Table*term_h){void**_T0;void*_T1;void*_T2;int*_T3;unsigned _T4;void*_T5;void*_T6;void*_T7;struct Cyc_AssnDef_Addr_AssnDef_Term_struct _T8;struct Cyc_AssnDef_Addr_AssnDef_Term_struct*_T9;struct Cyc_AssnDef_Addr_AssnDef_Term_struct*_TA;void*_TB;void*_TC;void*_TD;void*_TE;void*_TF;struct Cyc_AssnDef_Alloc_AssnDef_Term_struct _T10;struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*_T11;struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*_T12;void*_T13;void*_T14;void*_T15;void*_T16;void*_T17;void*_T18;void*_T19;void*_T1A;void*_T1B;void**_T1C;void*_T1D;void*_T1E;void*_T1F;void*_T20;void*_T21;void*_T22;void*_T23;void*_T24;void*_T25;void*_T26;void*_T27;void*_T28;struct Cyc_List_List*_T29;struct Cyc_Dict_Dict _T2A;struct Cyc_List_List*_T2B;void*_T2C;struct Cyc_Hashtable_Table*_T2D;struct Cyc_List_List*_T2E;void*_T2F;void*_T30;void*_T31;void*_T32;void*_T33;void*_T34;void*_T35;void*_T36;void*_T37;void*_T38;void*_T39;void*_T3A;void*_T3B;void*_T3C;void*_T3D;void*_T3E;void*_T3F;
void**t1=Cyc_Hashtable_lookup_opt(term_h,t);
# 1757
if(t1==0)goto _TL1F1;_T0= t1;_T1= *_T0;
# 1761
return _T1;_TL1F1: {
# 1763
void*res;{unsigned _T40;intptr_t _T41;enum Cyc_Absyn_Primop _T42;void*_T43;int _T44;void*_T45;void*_T46;void*_T47;_T2= t;_T3= (int*)_T2;_T4= *_T3;switch(_T4){case 0: goto _LL4;case 1: _LL4:
# 1767
 res= t;goto _LL0;case 11: _T5= t;{struct Cyc_AssnDef_Addr_AssnDef_Term_struct*_T48=(struct Cyc_AssnDef_Addr_AssnDef_Term_struct*)_T5;_T47= _T48->f1;_T6= _T48->f2;_T46= (void*)_T6;_T7= _T48->f3;_T45= (void*)_T7;}{struct Cyc_Absyn_Vardecl*vd=_T47;void*t1=_T46;void*tp=_T45;
# 1771
void*s1=Cyc_AssnDef_subst_term(dict,t1,term_h);{struct Cyc_AssnDef_Addr_AssnDef_Term_struct _T48;_T48.tag= 11;
_T48.f1= vd;_T48.f2= s1;_T48.f3= tp;_T8= _T48;}{struct Cyc_AssnDef_Addr_AssnDef_Term_struct addr_term=_T8;_T9= & addr_term;_TA= (struct Cyc_AssnDef_Addr_AssnDef_Term_struct*)_T9;_TB= (void*)_TA;
res= Cyc_AssnDef_hash_cons_term(_TB);goto _LL0;}}case 12: _TC= t;{struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*_T48=(struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*)_TC;_T47= _T48->f1;_T44= _T48->f2;_TD= _T48->f3;_T46= (void*)_TD;_TE= _T48->f4;_T45= (void*)_TE;_TF= _T48->f5;_T43= (void*)_TF;}{struct Cyc_Absyn_Exp*e1=_T47;int i=_T44;void*t1=_T46;void*t2=_T45;void*tp=_T43;
# 1777
void*s1=Cyc_AssnDef_subst_term(dict,t1,term_h);
void*s2=Cyc_AssnDef_subst_term(dict,t2,term_h);{struct Cyc_AssnDef_Alloc_AssnDef_Term_struct _T48;_T48.tag= 12;
_T48.f1= e1;_T48.f2= i;_T48.f3= s1;_T48.f4= s2;_T48.f5= tp;_T10= _T48;}{struct Cyc_AssnDef_Alloc_AssnDef_Term_struct alloc_term=_T10;_T11= & alloc_term;_T12= (struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*)_T11;_T13= (void*)_T12;
res= Cyc_AssnDef_hash_cons_term(_T13);goto _LL0;}}case 6: _T14= t;{struct Cyc_AssnDef_Select_AssnDef_Term_struct*_T48=(struct Cyc_AssnDef_Select_AssnDef_Term_struct*)_T14;_T15= _T48->f1;_T47= (void*)_T15;_T16= _T48->f2;_T46= (void*)_T16;_T17= _T48->f3;_T45= (void*)_T17;}{void*t1=_T47;void*t2=_T46;void*tp=_T45;
# 1784
void*s1=Cyc_AssnDef_subst_term(dict,t1,term_h);
void*s2=Cyc_AssnDef_subst_term(dict,t2,term_h);
res= Cyc_AssnDef_select(s1,s2,tp);goto _LL0;}case 7: _T18= t;{struct Cyc_AssnDef_Update_AssnDef_Term_struct*_T48=(struct Cyc_AssnDef_Update_AssnDef_Term_struct*)_T18;_T19= _T48->f1;_T47= (void*)_T19;_T1A= _T48->f2;_T46= (void*)_T1A;_T1B= _T48->f3;_T45= (void*)_T1B;}{void*t1=_T47;void*t2=_T46;void*t3=_T45;
# 1790
void*s1=Cyc_AssnDef_subst_term(dict,t1,term_h);
void*s2=Cyc_AssnDef_subst_term(dict,t2,term_h);
void*s3=Cyc_AssnDef_subst_term(dict,t3,term_h);
res= Cyc_AssnDef_update(s1,s2,s3);goto _LL0;}case 2:  {
# 1797
void**t1=Cyc_Dict_lookup_opt(dict,t);
if(t1==0)goto _TL1F4;_T1C= t1;
res= *_T1C;goto _TL1F5;
# 1801
_TL1F4: res= t;_TL1F5: goto _LL0;}case 3: _T1D= t;{struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_T48=(struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_T1D;_T42= _T48->f1;_T1E= _T48->f2;_T47= (void*)_T1E;_T1F= _T48->f3;_T46= (void*)_T1F;}{enum Cyc_Absyn_Primop p=_T42;void*t1=_T47;void*tp=_T46;
# 1805
void*s1=Cyc_AssnDef_subst_term(dict,t1,term_h);
res= Cyc_AssnDef_unop(p,s1,tp);goto _LL0;}case 4: _T20= t;{struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T48=(struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T20;_T42= _T48->f1;_T21= _T48->f2;_T47= (void*)_T21;_T22= _T48->f3;_T46= (void*)_T22;_T23= _T48->f4;_T45= (void*)_T23;}{enum Cyc_Absyn_Primop p=_T42;void*t1=_T47;void*t2=_T46;void*tp=_T45;
# 1810
void*s1=Cyc_AssnDef_subst_term(dict,t1,term_h);
void*s2=Cyc_AssnDef_subst_term(dict,t2,term_h);
res= Cyc_AssnDef_binop(p,s1,s2,tp);goto _LL0;}case 5: _T24= t;{struct Cyc_AssnDef_Cast_AssnDef_Term_struct*_T48=(struct Cyc_AssnDef_Cast_AssnDef_Term_struct*)_T24;_T25= _T48->f1;_T47= (void*)_T25;_T26= _T48->f2;_T46= (void*)_T26;}{void*tp=_T47;void*t1=_T46;
# 1816
void*s1=Cyc_AssnDef_subst_term(dict,t1,term_h);
res= Cyc_AssnDef_cast(tp,s1);goto _LL0;}case 8: _T27= t;{struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*_T48=(struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*)_T27;_T41= _T48->f1;_T40= _T48->f2;_T47= _T48->f3;_T28= _T48->f4;_T46= (void*)_T28;}{intptr_t b=_T41;unsigned tag=_T40;struct Cyc_List_List*tlist=_T47;void*tp=_T46;
# 1821
struct Cyc_List_List*slist=0;
_TL1F9: if(tlist!=0)goto _TL1F7;else{goto _TL1F8;}
_TL1F7:{struct Cyc_List_List*_T48=_cycalloc(sizeof(struct Cyc_List_List));_T2A= dict;_T2B= tlist;_T2C= _T2B->hd;_T2D= term_h;({__typeof__(Cyc_AssnDef_subst_term(_T2A,_T2C,_T2D))_T49=Cyc_AssnDef_subst_term(_T2A,_T2C,_T2D);_T48->hd= _T49;});_T48->tl= slist;_T29= (struct Cyc_List_List*)_T48;}slist= _T29;_T2E= tlist;
# 1822
tlist= _T2E->tl;goto _TL1F9;_TL1F8:
# 1824
 Cyc_List_imp_rev(slist);
res= Cyc_AssnDef_aggr(b,tag,slist,tp);goto _LL0;}case 9: _T2F= t;{struct Cyc_AssnDef_Proj_AssnDef_Term_struct*_T48=(struct Cyc_AssnDef_Proj_AssnDef_Term_struct*)_T2F;_T30= _T48->f1;_T47= (void*)_T30;_T40= _T48->f2;_T31= _T48->f3;_T46= (void*)_T31;}{void*t1=_T47;unsigned i=_T40;void*tp=_T46;
# 1829
void*s1=Cyc_AssnDef_subst_term(dict,t1,term_h);
res= Cyc_AssnDef_proj(s1,i,tp);goto _LL0;}case 10: _T32= t;{struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*_T48=(struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*)_T32;_T33= _T48->f1;_T47= (void*)_T33;_T40= _T48->f2;_T34= _T48->f3;_T46= (void*)_T34;}{void*t1=_T47;unsigned i=_T40;void*t2=_T46;
# 1834
void*s1=Cyc_AssnDef_subst_term(dict,t1,term_h);
void*s2=Cyc_AssnDef_subst_term(dict,t2,term_h);
res= Cyc_AssnDef_aggr_update(s1,i,s2);goto _LL0;}case 13: _T35= t;{struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*_T48=(struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*)_T35;_T36= _T48->f1;_T47= (void*)_T36;_T40= _T48->f2;_T37= _T48->f3;_T46= (void*)_T37;}{void*t1=_T47;unsigned i=_T40;void*tp=_T46;
# 1840
void*s1=Cyc_AssnDef_subst_term(dict,t1,term_h);
res= Cyc_AssnDef_offsetf(s1,i,tp);goto _LL0;}case 14: _T38= t;{struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*_T48=(struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*)_T38;_T39= _T48->f1;_T47= (void*)_T39;_T3A= _T48->f2;_T46= (void*)_T3A;_T3B= _T48->f3;_T45= (void*)_T3B;}{void*t1=_T47;void*t2=_T46;void*tp=_T45;
# 1845
void*s1=Cyc_AssnDef_subst_term(dict,t1,term_h);
void*s2=Cyc_AssnDef_subst_term(dict,t2,term_h);
res= Cyc_AssnDef_offseti(s1,s2,tp);goto _LL0;}default: _T3C= t;{struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*_T48=(struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*)_T3C;_T3D= _T48->f1;_T47= (void*)_T3D;}{void*t1=_T47;_T3E= 
# 1851
Cyc_AssnDef_subst_term(dict,t1,term_h);res= Cyc_AssnDef_tagof_tm(_T3E);goto _LL0;}}_LL0:;}
# 1855
Cyc_Hashtable_insert(term_h,t,res);_T3F= res;
# 1857
return _T3F;}}
# 1860
static int Cyc_AssnDef_hash_ptr(void*s){void*_T0;int _T1;_T0= s;_T1= (int)_T0;return _T1;}extern int Cyc_Core_ptrcmp(void*,void*);int  __attribute__((weak )) Cyc_Core_ptrcmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Core_ptrcmp(a0,a1);}const struct _CycFn Cyc_Core_ptrcmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Core_ptrcmp__entry,(void(*)(void))Cyc_Core_ptrcmp};static int Cyc_AssnDef_hash_ptr(void*);static int Cyc_AssnDef_hash_ptr__entry(const struct _CycFn*self,void*a0){return Cyc_AssnDef_hash_ptr(a0);}static const struct _CycFn Cyc_AssnDef_hash_ptr__fn={(void(*)(void))Cyc_AssnDef_hash_ptr__entry,(void(*)(void))Cyc_AssnDef_hash_ptr};
# 1862
void*Cyc_AssnDef_subst_t(struct Cyc_Dict_Dict dict,void*t){const struct _CycFn*_T0;const struct _CycFn*_T1;void*_T2;_T0= & Cyc_Core_ptrcmp__fn;_T1= & Cyc_AssnDef_hash_ptr__fn;{
struct Cyc_Hashtable_Table*term_h=Cyc_Hashtable_create(137,_T0,_T1);_T2= 
Cyc_AssnDef_subst_term(dict,t,term_h);return _T2;}}struct _tuple21{struct _fat_ptr f0;unsigned f1;};
# 1869
static struct _tuple21 Cyc_AssnDef_a2dag(struct _RegionHandle*r,void*a,int*ctr,struct Cyc_Hashtable_Table*t,struct Cyc_List_List**decls){void**_T0;struct _tuple21**_T1;struct _tuple21*_T2;struct _tuple21 _T3;int*_T4;int*_T5;struct _fat_ptr _T6;struct Cyc_Int_pa_PrintArg_struct _T7;struct _RegionHandle*_T8;struct _fat_ptr _T9;struct _fat_ptr _TA;void*_TB;int*_TC;unsigned _TD;struct _RegionHandle*_TE;struct _fat_ptr _TF;struct _RegionHandle*_T10;struct _fat_ptr _T11;void*_T12;void*_T13;void*_T14;enum Cyc_AssnDef_Primreln _T15;int _T16;struct _fat_ptr _T17;struct _fat_ptr _T18;struct _fat_ptr _T19;struct Cyc_String_pa_PrintArg_struct _T1A;struct Cyc_String_pa_PrintArg_struct _T1B;struct Cyc_String_pa_PrintArg_struct _T1C;struct _RegionHandle*_T1D;struct _fat_ptr _T1E;struct _fat_ptr _T1F;void*_T20;void*_T21;void*_T22;struct _fat_ptr _T23;struct Cyc_String_pa_PrintArg_struct _T24;struct Cyc_String_pa_PrintArg_struct _T25;struct _RegionHandle*_T26;struct _fat_ptr _T27;struct _fat_ptr _T28;unsigned _T29;void*_T2A;void*_T2B;void*_T2C;struct _fat_ptr _T2D;struct Cyc_String_pa_PrintArg_struct _T2E;struct Cyc_String_pa_PrintArg_struct _T2F;struct _RegionHandle*_T30;struct _fat_ptr _T31;struct _fat_ptr _T32;unsigned _T33;struct Cyc_List_List**_T34;struct Cyc_List_List*_T35;struct _RegionHandle*_T36;struct _fat_ptr*_T37;struct _RegionHandle*_T38;struct _fat_ptr _T39;struct Cyc_String_pa_PrintArg_struct _T3A;struct Cyc_String_pa_PrintArg_struct _T3B;struct _RegionHandle*_T3C;struct _fat_ptr _T3D;struct _fat_ptr _T3E;struct Cyc_List_List**_T3F;struct Cyc_Hashtable_Table*_T40;void*_T41;struct _tuple21*_T42;struct _RegionHandle*_T43;void*_T44;struct _tuple21 _T45;_T0= Cyc_Hashtable_lookup_opt(t,a);{
# 1877
struct _tuple21**resopt=(struct _tuple21**)_T0;
if(resopt==0)goto _TL1FA;_T1= resopt;_T2= *_T1;_T3= *_T2;
return _T3;_TL1FA: _T4= ctr;{
# 1881
int c=*_T4;_T5= ctr;
*_T5= c + 1;{struct Cyc_Int_pa_PrintArg_struct _T46;_T46.tag= 1;
_T46.f1= c;_T7= _T46;}{struct Cyc_Int_pa_PrintArg_struct _T46=_T7;void*_T47[1];_T47[0]= & _T46;_T8= r;_T9= _tag_fat("A%d",sizeof(char),4U);_TA= _tag_fat(_T47,sizeof(void*),1);_T6= Cyc_rprintf(_T8,_T9,_TA);}{struct _fat_ptr name=_T6;
struct _fat_ptr s;
unsigned size=1U;{void*_T46;enum Cyc_AssnDef_Primreln _T47;void*_T48;_TB= a;_TC= (int*)_TB;_TD= *_TC;switch(_TD){case 0: _TE= r;_TF= 
# 1889
_tag_fat("true",sizeof(char),5U);s= Cyc_rstrdup(_TE,_TF);goto _LL0;case 1: _T10= r;_T11= 
# 1892
_tag_fat("false",sizeof(char),6U);s= Cyc_rstrdup(_T10,_T11);goto _LL0;case 2: _T12= a;{struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T49=(struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T12;_T13= _T49->f1;_T48= (void*)_T13;_T47= _T49->f2;_T14= _T49->f3;_T46= (void*)_T14;}{void*t1=_T48;enum Cyc_AssnDef_Primreln p=_T47;void*t2=_T46;
# 1896
struct _fat_ptr ps;_T15= p;_T16= (int)_T15;switch(_T16){case Cyc_AssnDef_Eq:
# 1899
 ps= _tag_fat("==",sizeof(char),3U);goto _LLB;case Cyc_AssnDef_Neq:
# 1902
 ps= _tag_fat("!=",sizeof(char),3U);goto _LLB;case Cyc_AssnDef_SLt:
# 1905
 ps= _tag_fat(" S< ",sizeof(char),5U);goto _LLB;case Cyc_AssnDef_SLte:
# 1908
 ps= _tag_fat(" S<= ",sizeof(char),6U);goto _LLB;case Cyc_AssnDef_ULt:
# 1911
 ps= _tag_fat(" U< ",sizeof(char),5U);goto _LLB;case Cyc_AssnDef_ULte:
# 1914
 ps= _tag_fat(" U<= ",sizeof(char),6U);goto _LLB;default: _T17= 
# 1917
_tag_fat("assn2string primop",sizeof(char),19U);_T18= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T17,_T18);}_LLB:{struct Cyc_String_pa_PrintArg_struct _T49;_T49.tag= 0;
# 1919
({__typeof__(Cyc_AssnDef_term2string(t1))_T4A=Cyc_AssnDef_term2string(t1);_T49.f1= _T4A;});_T1A= _T49;}{struct Cyc_String_pa_PrintArg_struct _T49=_T1A;{struct Cyc_String_pa_PrintArg_struct _T4A;_T4A.tag= 0;_T4A.f1= ps;_T1B= _T4A;}{struct Cyc_String_pa_PrintArg_struct _T4A=_T1B;{struct Cyc_String_pa_PrintArg_struct _T4B;_T4B.tag= 0;({__typeof__(Cyc_AssnDef_term2string(t2))_T4C=Cyc_AssnDef_term2string(t2);_T4B.f1= _T4C;});_T1C= _T4B;}{struct Cyc_String_pa_PrintArg_struct _T4B=_T1C;void*_T4C[3];_T4C[0]= & _T49;_T4C[1]= & _T4A;_T4C[2]= & _T4B;_T1D= r;_T1E= _tag_fat("%s%s%s",sizeof(char),7U);_T1F= _tag_fat(_T4C,sizeof(void*),3);_T19= Cyc_rprintf(_T1D,_T1E,_T1F);}}}s= _T19;goto _LL0;}case 4: _T20= a;{struct Cyc_AssnDef_Or_AssnDef_Assn_struct*_T49=(struct Cyc_AssnDef_Or_AssnDef_Assn_struct*)_T20;_T21= _T49->f1;_T48= (void*)_T21;_T22= _T49->f2;_T46= (void*)_T22;}{void*a1=_T48;void*a2=_T46;
# 1923
struct _tuple21 _T49=Cyc_AssnDef_a2dag(r,a1,ctr,t,decls);unsigned _T4A;struct _fat_ptr _T4B;_T4B= _T49.f0;_T4A= _T49.f1;{struct _fat_ptr s1=_T4B;unsigned n1=_T4A;
struct _tuple21 _T4C=Cyc_AssnDef_a2dag(r,a2,ctr,t,decls);unsigned _T4D;struct _fat_ptr _T4E;_T4E= _T4C.f0;_T4D= _T4C.f1;{struct _fat_ptr s2=_T4E;unsigned n2=_T4D;{struct Cyc_String_pa_PrintArg_struct _T4F;_T4F.tag= 0;
_T4F.f1= s1;_T24= _T4F;}{struct Cyc_String_pa_PrintArg_struct _T4F=_T24;{struct Cyc_String_pa_PrintArg_struct _T50;_T50.tag= 0;_T50.f1= s2;_T25= _T50;}{struct Cyc_String_pa_PrintArg_struct _T50=_T25;void*_T51[2];_T51[0]= & _T4F;_T51[1]= & _T50;_T26= r;_T27= _tag_fat("%s || %s",sizeof(char),9U);_T28= _tag_fat(_T51,sizeof(void*),2);_T23= Cyc_rprintf(_T26,_T27,_T28);}}s= _T23;_T29= n1 + n2;
size= size + _T29;goto _LL0;}}}default: _T2A= a;{struct Cyc_AssnDef_And_AssnDef_Assn_struct*_T49=(struct Cyc_AssnDef_And_AssnDef_Assn_struct*)_T2A;_T2B= _T49->f1;_T48= (void*)_T2B;_T2C= _T49->f2;_T46= (void*)_T2C;}{void*a1=_T48;void*a2=_T46;
# 1930
struct _tuple21 _T49=Cyc_AssnDef_a2dag(r,a1,ctr,t,decls);unsigned _T4A;struct _fat_ptr _T4B;_T4B= _T49.f0;_T4A= _T49.f1;{struct _fat_ptr s1=_T4B;unsigned n1=_T4A;
struct _tuple21 _T4C=Cyc_AssnDef_a2dag(r,a2,ctr,t,decls);unsigned _T4D;struct _fat_ptr _T4E;_T4E= _T4C.f0;_T4D= _T4C.f1;{struct _fat_ptr s2=_T4E;unsigned n2=_T4D;{struct Cyc_String_pa_PrintArg_struct _T4F;_T4F.tag= 0;
_T4F.f1= s1;_T2E= _T4F;}{struct Cyc_String_pa_PrintArg_struct _T4F=_T2E;{struct Cyc_String_pa_PrintArg_struct _T50;_T50.tag= 0;_T50.f1= s2;_T2F= _T50;}{struct Cyc_String_pa_PrintArg_struct _T50=_T2F;void*_T51[2];_T51[0]= & _T4F;_T51[1]= & _T50;_T30= r;_T31= _tag_fat("%s && %s",sizeof(char),9U);_T32= _tag_fat(_T51,sizeof(void*),2);_T2D= Cyc_rprintf(_T30,_T31,_T32);}}s= _T2D;_T33= n1 + n2;
size= size + _T33;goto _LL0;}}}}_LL0:;}_T34= decls;_T36= r;{struct Cyc_List_List*_T46=_region_malloc(_T36,0U,sizeof(struct Cyc_List_List));_T38= r;{struct _fat_ptr*_T47=_region_malloc(_T38,0U,sizeof(struct _fat_ptr));{struct Cyc_String_pa_PrintArg_struct _T48;_T48.tag= 0;
# 1938
_T48.f1= name;_T3A= _T48;}{struct Cyc_String_pa_PrintArg_struct _T48=_T3A;{struct Cyc_String_pa_PrintArg_struct _T49;_T49.tag= 0;_T49.f1= s;_T3B= _T49;}{struct Cyc_String_pa_PrintArg_struct _T49=_T3B;void*_T4A[2];_T4A[0]= & _T48;_T4A[1]= & _T49;_T3C= r;_T3D= _tag_fat("%s = %s\n",sizeof(char),9U);_T3E= _tag_fat(_T4A,sizeof(void*),2);_T39= Cyc_rprintf(_T3C,_T3D,_T3E);}}*_T47= _T39;_T37= (struct _fat_ptr*)_T47;}_T46->hd= _T37;_T3F= decls;
_T46->tl= *_T3F;_T35= (struct Cyc_List_List*)_T46;}
# 1937
*_T34= _T35;_T40= t;_T41= a;_T43= r;{struct _tuple21*_T46=_region_malloc(_T43,0U,sizeof(struct _tuple21));
# 1941
_T46->f0= name;_T46->f1= size;_T42= (struct _tuple21*)_T46;}_T44= (void*)_T42;Cyc_Hashtable_insert(_T40,_T41,_T44);{struct _tuple21 _T46;
# 1943
_T46.f0= name;_T46.f1= size;_T45= _T46;}return _T45;}}}}
# 1946
static int Cyc_AssnDef_assnhash(void*);extern int Cyc_AssnDef_assncmp(void*,void*);int  __attribute__((weak )) Cyc_AssnDef_assncmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_AssnDef_assncmp(a0,a1);}const struct _CycFn Cyc_AssnDef_assncmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_AssnDef_assncmp__entry,(void(*)(void))Cyc_AssnDef_assncmp};static int Cyc_AssnDef_assnhash(void*);static int Cyc_AssnDef_assnhash__entry(const struct _CycFn*self,void*a0){return Cyc_AssnDef_assnhash(a0);}static const struct _CycFn Cyc_AssnDef_assnhash__fn={(void(*)(void))Cyc_AssnDef_assnhash__entry,(void(*)(void))Cyc_AssnDef_assnhash};
# 1948
struct _fat_ptr Cyc_AssnDef_assn2dag(void*a){struct _RegionHandle*_T0;const struct _CycFn*_T1;const struct _CycFn*_T2;struct _RegionHandle*_T3;void*_T4;int*_T5;struct Cyc_Hashtable_Table*_T6;struct Cyc_List_List**_T7;struct Cyc_List_List*_T8;struct _RegionHandle*_T9;struct _fat_ptr*_TA;struct _RegionHandle*_TB;struct _fat_ptr _TC;struct Cyc_String_pa_PrintArg_struct _TD;struct Cyc_Int_pa_PrintArg_struct _TE;unsigned _TF;struct _RegionHandle*_T10;struct _fat_ptr _T11;struct _fat_ptr _T12;struct _RegionHandle _T13=_new_region(0U,"r");struct _RegionHandle*r=& _T13;_push_region(r);{
# 1951
struct Cyc_List_List*decls=0;_T0= r;_T1= & Cyc_AssnDef_assncmp__fn;_T2= & Cyc_AssnDef_assnhash__fn;{
struct Cyc_Hashtable_Table*t=Cyc_Hashtable_rcreate(_T0,221,_T1,_T2);
int ctr=0;_T3= r;_T4= a;_T5= & ctr;_T6= t;_T7= & decls;{
# 1955
struct _tuple21 _T14=Cyc_AssnDef_a2dag(_T3,_T4,_T5,_T6,_T7);unsigned _T15;struct _fat_ptr _T16;_T16= _T14.f0;_T15= _T14.f1;{struct _fat_ptr s=_T16;unsigned n=_T15;_T9= r;{struct Cyc_List_List*_T17=_region_malloc(_T9,0U,sizeof(struct Cyc_List_List));_TB= r;{struct _fat_ptr*_T18=_region_malloc(_TB,0U,sizeof(struct _fat_ptr));{struct Cyc_String_pa_PrintArg_struct _T19;_T19.tag= 0;
# 1958
_T19.f1= s;_TD= _T19;}{struct Cyc_String_pa_PrintArg_struct _T19=_TD;{struct Cyc_Int_pa_PrintArg_struct _T1A;_T1A.tag= 1;_TF= n;_T1A.f1= (int)_TF;_TE= _T1A;}{struct Cyc_Int_pa_PrintArg_struct _T1A=_TE;void*_T1B[2];_T1B[0]= & _T19;_T1B[1]= & _T1A;_T10= r;_T11= _tag_fat("in %s (%d nodes as tree)\n",sizeof(char),26U);_T12= _tag_fat(_T1B,sizeof(void*),2);_TC= Cyc_rprintf(_T10,_T11,_T12);}}*_T18= _TC;_TA= (struct _fat_ptr*)_T18;}_T17->hd= _TA;
_T17->tl= decls;_T8= (struct Cyc_List_List*)_T17;}
# 1957
decls= _T8;
# 1961
decls= Cyc_List_imp_rev(decls);{struct _fat_ptr _T17=
# 1963
Cyc_strconcat_l(decls);_npop_handler(0);return _T17;}}}}}_pop_region();}
# 1968
static struct _fat_ptr Cyc_AssnDef_a2string(struct _RegionHandle*r,void*a,int inprec){void*_T0;int*_T1;unsigned _T2;struct _RegionHandle*_T3;struct _fat_ptr _T4;struct _RegionHandle*_T5;struct _fat_ptr _T6;void*_T7;void*_T8;void*_T9;enum Cyc_AssnDef_Primreln _TA;int _TB;struct _fat_ptr _TC;struct _fat_ptr _TD;struct _fat_ptr _TE;struct Cyc_String_pa_PrintArg_struct _TF;struct Cyc_String_pa_PrintArg_struct _T10;struct Cyc_String_pa_PrintArg_struct _T11;struct _RegionHandle*_T12;struct _fat_ptr _T13;struct _fat_ptr _T14;void*_T15;void*_T16;void*_T17;struct _fat_ptr _T18;struct Cyc_String_pa_PrintArg_struct _T19;struct Cyc_String_pa_PrintArg_struct _T1A;struct _RegionHandle*_T1B;struct _fat_ptr _T1C;struct _fat_ptr _T1D;void*_T1E;void*_T1F;void*_T20;struct _fat_ptr _T21;struct Cyc_String_pa_PrintArg_struct _T22;struct Cyc_String_pa_PrintArg_struct _T23;struct _RegionHandle*_T24;struct _fat_ptr _T25;struct _fat_ptr _T26;struct _fat_ptr _T27;struct Cyc_String_pa_PrintArg_struct _T28;struct _RegionHandle*_T29;struct _fat_ptr _T2A;struct _fat_ptr _T2B;struct _fat_ptr _T2C;
int myprec=10;
struct _fat_ptr s;{void*_T2D;enum Cyc_AssnDef_Primreln _T2E;void*_T2F;_T0= a;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= r;_T4= 
# 1974
_tag_fat("true",sizeof(char),5U);s= Cyc_rstrdup(_T3,_T4);goto _LL0;case 1: _T5= r;_T6= 
# 1977
_tag_fat("false",sizeof(char),6U);s= Cyc_rstrdup(_T5,_T6);goto _LL0;case 2: _T7= a;{struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T30=(struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T7;_T8= _T30->f1;_T2F= (void*)_T8;_T2E= _T30->f2;_T9= _T30->f3;_T2D= (void*)_T9;}{void*t1=_T2F;enum Cyc_AssnDef_Primreln p=_T2E;void*t2=_T2D;
# 1981
struct _fat_ptr ps;_TA= p;_TB= (int)_TA;switch(_TB){case Cyc_AssnDef_Eq:
# 1984
 ps= _tag_fat("==",sizeof(char),3U);goto _LLB;case Cyc_AssnDef_Neq:
# 1987
 ps= _tag_fat("!=",sizeof(char),3U);goto _LLB;case Cyc_AssnDef_SLt:
# 1990
 ps= _tag_fat(" S< ",sizeof(char),5U);goto _LLB;case Cyc_AssnDef_SLte:
# 1993
 ps= _tag_fat(" S<= ",sizeof(char),6U);goto _LLB;case Cyc_AssnDef_ULt:
# 1996
 ps= _tag_fat(" U< ",sizeof(char),5U);goto _LLB;case Cyc_AssnDef_ULte:
# 1999
 ps= _tag_fat(" U<= ",sizeof(char),6U);goto _LLB;default: _TC= 
# 2002
_tag_fat("assn2string primop",sizeof(char),19U);_TD= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TC,_TD);}_LLB:{struct Cyc_String_pa_PrintArg_struct _T30;_T30.tag= 0;
# 2004
({__typeof__(Cyc_AssnDef_term2string(t1))_T31=Cyc_AssnDef_term2string(t1);_T30.f1= _T31;});_TF= _T30;}{struct Cyc_String_pa_PrintArg_struct _T30=_TF;{struct Cyc_String_pa_PrintArg_struct _T31;_T31.tag= 0;_T31.f1= ps;_T10= _T31;}{struct Cyc_String_pa_PrintArg_struct _T31=_T10;{struct Cyc_String_pa_PrintArg_struct _T32;_T32.tag= 0;({__typeof__(Cyc_AssnDef_term2string(t2))_T33=Cyc_AssnDef_term2string(t2);_T32.f1= _T33;});_T11= _T32;}{struct Cyc_String_pa_PrintArg_struct _T32=_T11;void*_T33[3];_T33[0]= & _T30;_T33[1]= & _T31;_T33[2]= & _T32;_T12= r;_T13= _tag_fat("%s%s%s",sizeof(char),7U);_T14= _tag_fat(_T33,sizeof(void*),3);_TE= Cyc_rprintf(_T12,_T13,_T14);}}}s= _TE;goto _LL0;}case 4: _T15= a;{struct Cyc_AssnDef_Or_AssnDef_Assn_struct*_T30=(struct Cyc_AssnDef_Or_AssnDef_Assn_struct*)_T15;_T16= _T30->f1;_T2F= (void*)_T16;_T17= _T30->f2;_T2D= (void*)_T17;}{void*a1=_T2F;void*a2=_T2D;
# 2008
myprec= 5;{struct Cyc_String_pa_PrintArg_struct _T30;_T30.tag= 0;
({__typeof__(Cyc_AssnDef_a2string(r,a1,myprec))_T31=Cyc_AssnDef_a2string(r,a1,myprec);_T30.f1= _T31;});_T19= _T30;}{struct Cyc_String_pa_PrintArg_struct _T30=_T19;{struct Cyc_String_pa_PrintArg_struct _T31;_T31.tag= 0;({__typeof__(Cyc_AssnDef_a2string(r,a2,myprec))_T32=Cyc_AssnDef_a2string(r,a2,myprec);_T31.f1= _T32;});_T1A= _T31;}{struct Cyc_String_pa_PrintArg_struct _T31=_T1A;void*_T32[2];_T32[0]= & _T30;_T32[1]= & _T31;_T1B= r;_T1C= _tag_fat("%s || %s",sizeof(char),9U);_T1D= _tag_fat(_T32,sizeof(void*),2);_T18= Cyc_rprintf(_T1B,_T1C,_T1D);}}s= _T18;goto _LL0;}default: _T1E= a;{struct Cyc_AssnDef_And_AssnDef_Assn_struct*_T30=(struct Cyc_AssnDef_And_AssnDef_Assn_struct*)_T1E;_T1F= _T30->f1;_T2F= (void*)_T1F;_T20= _T30->f2;_T2D= (void*)_T20;}{void*a1=_T2F;void*a2=_T2D;
# 2013
myprec= 10;{struct Cyc_String_pa_PrintArg_struct _T30;_T30.tag= 0;
({__typeof__(Cyc_AssnDef_a2string(r,a1,10))_T31=Cyc_AssnDef_a2string(r,a1,10);_T30.f1= _T31;});_T22= _T30;}{struct Cyc_String_pa_PrintArg_struct _T30=_T22;{struct Cyc_String_pa_PrintArg_struct _T31;_T31.tag= 0;({__typeof__(Cyc_AssnDef_a2string(r,a2,10))_T32=Cyc_AssnDef_a2string(r,a2,10);_T31.f1= _T32;});_T23= _T31;}{struct Cyc_String_pa_PrintArg_struct _T31=_T23;void*_T32[2];_T32[0]= & _T30;_T32[1]= & _T31;_T24= r;_T25= _tag_fat("%s && %s",sizeof(char),9U);_T26= _tag_fat(_T32,sizeof(void*),2);_T21= Cyc_rprintf(_T24,_T25,_T26);}}s= _T21;goto _LL0;}}_LL0:;}
# 2018
if(myprec >= inprec)goto _TL200;{struct Cyc_String_pa_PrintArg_struct _T2D;_T2D.tag= 0;
_T2D.f1= s;_T28= _T2D;}{struct Cyc_String_pa_PrintArg_struct _T2D=_T28;void*_T2E[1];_T2E[0]= & _T2D;_T29= r;_T2A= _tag_fat("(%s)",sizeof(char),5U);_T2B= _tag_fat(_T2E,sizeof(void*),1);_T27= Cyc_rprintf(_T29,_T2A,_T2B);}s= _T27;goto _TL201;_TL200: _TL201: _T2C= s;
# 2021
return _T2C;}
# 2025
struct _fat_ptr Cyc_AssnDef_assn2string(void*a){struct _fat_ptr _T0;struct _RegionHandle _T1=_new_region(0U,"r");struct _RegionHandle*r=& _T1;_push_region(r);_T0= 
# 2027
Cyc_AssnDef_a2string(r,a,10);{struct _fat_ptr _T2=Cyc_strdup(_T0);_npop_handler(0);return _T2;}_pop_region();}
# 2037
static int Cyc_AssnDef_assnhash(void*a){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;void*_T5;unsigned _T6;enum Cyc_AssnDef_Primreln _T7;unsigned _T8;unsigned _T9;int _TA;unsigned _TB;unsigned _TC;int _TD;unsigned _TE;unsigned _TF;int _T10;void*_T11;void*_T12;void*_T13;void*_T14;unsigned _T15;void*_T16;unsigned _T17;unsigned _T18;unsigned _T19;int _T1A;void*_T1B;void*_T1C;void*_T1D;void*_T1E;unsigned _T1F;void*_T20;unsigned _T21;unsigned _T22;int _T23;
unsigned h=0U;void*_T24;enum Cyc_AssnDef_Primreln _T25;void*_T26;_T0= a;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 1:
# 2042
 return 0;case 0:
# 2044
 return 1;case 2: _T3= a;{struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T27=(struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T3;_T4= _T27->f1;_T26= (void*)_T4;_T25= _T27->f2;_T5= _T27->f3;_T24= (void*)_T5;}{void*t1=_T26;enum Cyc_AssnDef_Primreln p=_T25;void*t2=_T24;_T6= h;_T7= p;_T8= (unsigned)_T7;
# 2047
h= _T6 + _T8;_T9= h;_TA= 
Cyc_AssnDef_termhash(t2);_TB= (unsigned)_TA;h= Cyc_AssnDef_combine(_T9,_TB);_TC= h;_TD= 
Cyc_AssnDef_termhash(t1);_TE= (unsigned)_TD;h= Cyc_AssnDef_combine(_TC,_TE);_TF= h;_T10= (int)_TF;
return _T10;}case 3: _T11= a;{struct Cyc_AssnDef_And_AssnDef_Assn_struct*_T27=(struct Cyc_AssnDef_And_AssnDef_Assn_struct*)_T11;_T12= _T27->f1;_T26= (void*)_T12;_T13= _T27->f2;_T24= (void*)_T13;}{void*a1=_T26;void*a2=_T24;_T14= a1;_T15= (unsigned)_T14;_T16= a2;_T17= (unsigned)_T16;_T18= _T17 + 1U;_T19= 
# 2053
Cyc_AssnDef_combine(_T15,_T18);_T1A= (int)_T19;return _T1A;}default: _T1B= a;{struct Cyc_AssnDef_Or_AssnDef_Assn_struct*_T27=(struct Cyc_AssnDef_Or_AssnDef_Assn_struct*)_T1B;_T1C= _T27->f1;_T26= (void*)_T1C;_T1D= _T27->f2;_T24= (void*)_T1D;}{void*a1=_T26;void*a2=_T24;_T1E= a1;_T1F= (unsigned)_T1E;_T20= a2;_T21= (unsigned)_T20;_T22= 
# 2055
Cyc_AssnDef_combine(_T1F,_T21);_T23= (int)_T22;return _T23;}};}
# 2061
int Cyc_AssnDef_assncmp(void*_a1,void*_a2){void*_T0;const unsigned*_T1;unsigned _T2;void*_T3;const unsigned*_T4;unsigned _T5;unsigned _T6;int _T7;struct _tuple17 _T8;void*_T9;int*_TA;unsigned _TB;void*_TC;int*_TD;int _TE;void*_TF;void*_T10;void*_T11;void*_T12;void*_T13;void*_T14;void*_T15;int*_T16;int _T17;void*_T18;void*_T19;void*_T1A;void*_T1B;void*_T1C;void*_T1D;int _T1E;void*_T1F;int*_T20;int _T21;void*_T22;void*_T23;void*_T24;void*_T25;void*_T26;void*_T27;enum Cyc_AssnDef_Primreln _T28;int _T29;enum Cyc_AssnDef_Primreln _T2A;int _T2B;int _T2C;int _T2D;int _T2E;struct _fat_ptr _T2F;struct _fat_ptr _T30;
void*a1=_a1;
void*a2=_a2;
# 2065
LOOP:
 if(a1!=a2)goto _TL203;
return 0;_TL203: _T0= a2;_T1= (const unsigned*)_T0;_T2= *_T1;_T3= a1;_T4= (const unsigned*)_T3;_T5= *_T4;_T6= _T2 - _T5;{
# 2069
int c=(int)_T6;
if(c==0)goto _TL205;_T7= c;
return _T7;_TL205:{struct _tuple17 _T31;
# 2073
_T31.f0= a1;_T31.f1= a2;_T8= _T31;}{struct _tuple17 _T31=_T8;enum Cyc_AssnDef_Primreln _T32;enum Cyc_AssnDef_Primreln _T33;void*_T34;void*_T35;void*_T36;void*_T37;_T9= _T31.f0;_TA= (int*)_T9;_TB= *_TA;switch(_TB){case 3: _TC= _T31.f1;_TD= (int*)_TC;_TE= *_TD;if(_TE!=3)goto _TL208;_TF= _T31.f0;{struct Cyc_AssnDef_And_AssnDef_Assn_struct*_T38=(struct Cyc_AssnDef_And_AssnDef_Assn_struct*)_TF;_T10= _T38->f1;_T37= (void*)_T10;_T11= _T38->f2;_T36= (void*)_T11;}_T12= _T31.f1;{struct Cyc_AssnDef_And_AssnDef_Assn_struct*_T38=(struct Cyc_AssnDef_And_AssnDef_Assn_struct*)_T12;_T13= _T38->f1;_T35= (void*)_T13;_T14= _T38->f2;_T34= (void*)_T14;}{void*a11=_T37;void*a12=_T36;void*a21=_T35;void*a22=_T34;_T37= a11;_T36= a12;_T35= a21;_T34= a22;goto _LL4;}_TL208: goto _LL7;case 4: _T15= _T31.f1;_T16= (int*)_T15;_T17= *_T16;if(_T17!=4)goto _TL20A;_T18= _T31.f0;{struct Cyc_AssnDef_Or_AssnDef_Assn_struct*_T38=(struct Cyc_AssnDef_Or_AssnDef_Assn_struct*)_T18;_T19= _T38->f1;_T37= (void*)_T19;_T1A= _T38->f2;_T36= (void*)_T1A;}_T1B= _T31.f1;{struct Cyc_AssnDef_Or_AssnDef_Assn_struct*_T38=(struct Cyc_AssnDef_Or_AssnDef_Assn_struct*)_T1B;_T1C= _T38->f1;_T35= (void*)_T1C;_T1D= _T38->f2;_T34= (void*)_T1D;}_LL4:{void*a11=_T37;void*a12=_T36;void*a21=_T35;void*a22=_T34;
# 2077
int c=Cyc_AssnDef_assncmp(a11,a21);
if(c==0)goto _TL20C;_T1E= c;
return _T1E;_TL20C:
 a1= a12;
a2= a22;goto LOOP;}_TL20A: goto _LL7;case 2: _T1F= _T31.f1;_T20= (int*)_T1F;_T21= *_T20;if(_T21!=2)goto _TL20E;_T22= _T31.f0;{struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T38=(struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T22;_T23= _T38->f1;_T37= (void*)_T23;_T33= _T38->f2;_T24= _T38->f3;_T36= (void*)_T24;}_T25= _T31.f1;{struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T38=(struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T25;_T26= _T38->f1;_T35= (void*)_T26;_T32= _T38->f2;_T27= _T38->f3;_T34= (void*)_T27;}{void*t11=_T37;enum Cyc_AssnDef_Primreln p1=_T33;void*t12=_T36;void*t21=_T35;enum Cyc_AssnDef_Primreln p2=_T32;void*t22=_T34;_T28= p1;_T29= (int)_T28;_T2A= p2;_T2B= (int)_T2A;{
# 2085
int c=_T29 - _T2B;
if(c==0)goto _TL210;_T2C= c;
return _T2C;_TL210:
 c= Cyc_AssnDef_termcmp(t11,t21);
if(c==0)goto _TL212;_T2D= c;
return _T2D;_TL212: _T2E= 
Cyc_AssnDef_termcmp(t12,t22);return _T2E;}}_TL20E: goto _LL7;default: _LL7: _T2F= 
# 2094
_tag_fat("assncmp:  tagof failure",sizeof(char),24U);_T30= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T2F,_T30);};}}}
# 2101
static void*Cyc_AssnDef_copy_assn(void*a){void*_T0;int*_T1;unsigned _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;void*_T7;void*_T8;void*_T9;struct Cyc_AssnDef_And_AssnDef_Assn_struct*_TA;void*_TB;void*_TC;void*_TD;void*_TE;struct Cyc_AssnDef_Or_AssnDef_Assn_struct*_TF;void*_T10;void*_T11;void*_T12;void*_T13;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T14;void*_T15;enum Cyc_AssnDef_Primreln _T16;void*_T17;void*_T18;_T0= a;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= 
# 2104
_tag_fat("True assertion should be in the table",sizeof(char),38U);_T4= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T3,_T4);case 1: _T5= 
# 2106
_tag_fat("False assertion should be in the table",sizeof(char),39U);_T6= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T5,_T6);case 3: _T7= a;{struct Cyc_AssnDef_And_AssnDef_Assn_struct*_T19=(struct Cyc_AssnDef_And_AssnDef_Assn_struct*)_T7;_T8= _T19->f1;_T18= (void*)_T8;_T9= _T19->f2;_T17= (void*)_T9;}{void*a1=_T18;void*a2=_T17;{struct Cyc_AssnDef_And_AssnDef_Assn_struct*_T19=_cycalloc(sizeof(struct Cyc_AssnDef_And_AssnDef_Assn_struct));_T19->tag= 3;
# 2108
_T19->f1= a1;_T19->f2= a2;_TA= (struct Cyc_AssnDef_And_AssnDef_Assn_struct*)_T19;}_TB= (void*)_TA;return _TB;}case 4: _TC= a;{struct Cyc_AssnDef_Or_AssnDef_Assn_struct*_T19=(struct Cyc_AssnDef_Or_AssnDef_Assn_struct*)_TC;_TD= _T19->f1;_T18= (void*)_TD;_TE= _T19->f2;_T17= (void*)_TE;}{void*a1=_T18;void*a2=_T17;{struct Cyc_AssnDef_Or_AssnDef_Assn_struct*_T19=_cycalloc(sizeof(struct Cyc_AssnDef_Or_AssnDef_Assn_struct));_T19->tag= 4;
# 2110
_T19->f1= a1;_T19->f2= a2;_TF= (struct Cyc_AssnDef_Or_AssnDef_Assn_struct*)_T19;}_T10= (void*)_TF;return _T10;}default: _T11= a;{struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T19=(struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T11;_T12= _T19->f1;_T18= (void*)_T12;_T16= _T19->f2;_T13= _T19->f3;_T17= (void*)_T13;}{void*t1=_T18;enum Cyc_AssnDef_Primreln p=_T16;void*t2=_T17;{struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T19=_cycalloc(sizeof(struct Cyc_AssnDef_Prim_AssnDef_Assn_struct));_T19->tag= 2;
# 2112
_T19->f1= t1;_T19->f2= p;_T19->f3= t2;_T14= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T19;}_T15= (void*)_T14;return _T15;}};}
# 2117
struct Cyc_AssnDef_True_AssnDef_Assn_struct Cyc_AssnDef_true_assn={0};
struct Cyc_AssnDef_False_AssnDef_Assn_struct Cyc_AssnDef_false_assn={1};
# 2125
static void*Cyc_AssnDef_neg_assn(void*a){void*_T0;int*_T1;unsigned _T2;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T3;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T4;void*_T5;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T6;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T7;void*_T8;void*_T9;void*_TA;void*_TB;struct Cyc_AssnDef_Or_AssnDef_Assn_struct*_TC;void*_TD;void*_TE;void*_TF;void*_T10;struct Cyc_AssnDef_And_AssnDef_Assn_struct*_T11;void*_T12;void*_T13;void*_T14;void*_T15;enum Cyc_AssnDef_Primreln _T16;int _T17;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T18;void*_T19;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T1A;void*_T1B;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T1C;void*_T1D;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T1E;void*_T1F;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T20;void*_T21;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T22;void*_T23;struct _fat_ptr _T24;struct _fat_ptr _T25;enum Cyc_AssnDef_Primreln _T26;void*_T27;void*_T28;_T0= a;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= & Cyc_AssnDef_false_assn;_T4= (struct Cyc_AssnDef_False_AssnDef_Assn_struct*)_T3;_T5= (void*)_T4;
# 2128
return _T5;case 1: _T6= & Cyc_AssnDef_true_assn;_T7= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T6;_T8= (void*)_T7;
# 2130
return _T8;case 3: _T9= a;{struct Cyc_AssnDef_And_AssnDef_Assn_struct*_T29=(struct Cyc_AssnDef_And_AssnDef_Assn_struct*)_T9;_TA= _T29->f1;_T28= (void*)_TA;_TB= _T29->f2;_T27= (void*)_TB;}{void*a1=_T28;void*a2=_T27;{struct Cyc_AssnDef_Or_AssnDef_Assn_struct*_T29=_cycalloc(sizeof(struct Cyc_AssnDef_Or_AssnDef_Assn_struct));_T29->tag= 4;
# 2132
({__typeof__(Cyc_AssnDef_not(a1))_T2A=Cyc_AssnDef_not(a1);_T29->f1= _T2A;});({__typeof__(Cyc_AssnDef_not(a2))_T2A=Cyc_AssnDef_not(a2);_T29->f2= _T2A;});_TC= (struct Cyc_AssnDef_Or_AssnDef_Assn_struct*)_T29;}_TD= (void*)_TC;return _TD;}case 4: _TE= a;{struct Cyc_AssnDef_Or_AssnDef_Assn_struct*_T29=(struct Cyc_AssnDef_Or_AssnDef_Assn_struct*)_TE;_TF= _T29->f1;_T28= (void*)_TF;_T10= _T29->f2;_T27= (void*)_T10;}{void*a1=_T28;void*a2=_T27;{struct Cyc_AssnDef_And_AssnDef_Assn_struct*_T29=_cycalloc(sizeof(struct Cyc_AssnDef_And_AssnDef_Assn_struct));_T29->tag= 3;
# 2134
({__typeof__(Cyc_AssnDef_not(a1))_T2A=Cyc_AssnDef_not(a1);_T29->f1= _T2A;});({__typeof__(Cyc_AssnDef_not(a2))_T2A=Cyc_AssnDef_not(a2);_T29->f2= _T2A;});_T11= (struct Cyc_AssnDef_And_AssnDef_Assn_struct*)_T29;}_T12= (void*)_T11;return _T12;}default: _T13= a;{struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T29=(struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T13;_T14= _T29->f1;_T28= (void*)_T14;_T26= _T29->f2;_T15= _T29->f3;_T27= (void*)_T15;}{void*t1=_T28;enum Cyc_AssnDef_Primreln p=_T26;void*t2=_T27;_T16= p;_T17= (int)_T16;switch(_T17){case Cyc_AssnDef_Eq:{struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T29=_cycalloc(sizeof(struct Cyc_AssnDef_Prim_AssnDef_Assn_struct));_T29->tag= 2;
# 2138
_T29->f1= t1;_T29->f2= 1U;_T29->f3= t2;_T18= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T29;}_T19= (void*)_T18;return _T19;case Cyc_AssnDef_Neq:{struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T29=_cycalloc(sizeof(struct Cyc_AssnDef_Prim_AssnDef_Assn_struct));_T29->tag= 2;
# 2140
_T29->f1= t1;_T29->f2= 0U;_T29->f3= t2;_T1A= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T29;}_T1B= (void*)_T1A;return _T1B;case Cyc_AssnDef_SLt:{struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T29=_cycalloc(sizeof(struct Cyc_AssnDef_Prim_AssnDef_Assn_struct));_T29->tag= 2;
# 2142
_T29->f1= t2;_T29->f2= 3U;_T29->f3= t1;_T1C= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T29;}_T1D= (void*)_T1C;return _T1D;case Cyc_AssnDef_SLte:{struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T29=_cycalloc(sizeof(struct Cyc_AssnDef_Prim_AssnDef_Assn_struct));_T29->tag= 2;
# 2144
_T29->f1= t2;_T29->f2= 2U;_T29->f3= t1;_T1E= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T29;}_T1F= (void*)_T1E;return _T1F;case Cyc_AssnDef_ULt:{struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T29=_cycalloc(sizeof(struct Cyc_AssnDef_Prim_AssnDef_Assn_struct));_T29->tag= 2;
# 2146
_T29->f1= t2;_T29->f2= 5U;_T29->f3= t1;_T20= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T29;}_T21= (void*)_T20;return _T21;case Cyc_AssnDef_ULte:{struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T29=_cycalloc(sizeof(struct Cyc_AssnDef_Prim_AssnDef_Assn_struct));_T29->tag= 2;
# 2148
_T29->f1= t2;_T29->f2= 4U;_T29->f3= t1;_T22= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T29;}_T23= (void*)_T22;return _T23;default: _T24= 
# 2150
_tag_fat("undefined prim relation",sizeof(char),24U);_T25= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T24,_T25);};}};}struct Cyc_AssnDef_AssnHashedInfo{void*assn;void*negation;struct Cyc_Set_Set**widened_set;struct Cyc_Set_Set**free_logicvar_set;};
# 2166
static struct Cyc_Hashtable_Table*Cyc_AssnDef_assn_hash_cons_table;
# 2168
static struct Cyc_Hashtable_Table*Cyc_AssnDef_get_assn_hash_cons_table (void){const struct _CycFn*_T0;const struct _CycFn*_T1;const struct _CycFn*_T2;struct Cyc_Hashtable_Table*_T3;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T4;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T5;void*_T6;struct Cyc_AssnDef_AssnHashedInfo*_T7;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T8;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T9;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_TA;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_TB;struct Cyc_Set_Set**_TC;struct Cyc_Set_Set**_TD;void*_TE;struct Cyc_Hashtable_Table*_TF;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T10;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T11;void*_T12;struct Cyc_AssnDef_AssnHashedInfo*_T13;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T14;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T15;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T16;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T17;struct Cyc_Set_Set**_T18;struct Cyc_Set_Set**_T19;void*_T1A;struct Cyc_Hashtable_Table*_T1B;
struct Cyc_Hashtable_Table*h;
# 2171
if(Cyc_AssnDef_assn_hash_cons_table!=0)goto _TL217;_T0= & Cyc_AssnDef_assncmp__fn;_T1= & Cyc_AssnDef_assnhash__fn;
h= Cyc_Hashtable_create(221,_T0,_T1);
Cyc_AssnDef_assn_hash_cons_table= h;_T2= & Cyc_AssnDef_assncmp__fn;{
struct Cyc_Set_Set*ast=Cyc_Set_empty(_T2);
struct Cyc_Set_Set*tst=Cyc_AssnDef_empty_term_set();_T3= h;_T4= & Cyc_AssnDef_true_assn;_T5= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T4;_T6= (void*)_T5;{struct Cyc_AssnDef_AssnHashedInfo*_T1C=_cycalloc(sizeof(struct Cyc_AssnDef_AssnHashedInfo));_T8= & Cyc_AssnDef_true_assn;_T9= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T8;
_T1C->assn= (void*)_T9;_TA= & Cyc_AssnDef_false_assn;_TB= (struct Cyc_AssnDef_False_AssnDef_Assn_struct*)_TA;_T1C->negation= (void*)_TB;{struct Cyc_Set_Set**_T1D=_cycalloc(sizeof(struct Cyc_Set_Set*));*_T1D= ast;_TC= (struct Cyc_Set_Set**)_T1D;}_T1C->widened_set= _TC;{struct Cyc_Set_Set**_T1D=_cycalloc(sizeof(struct Cyc_Set_Set*));*_T1D= tst;_TD= (struct Cyc_Set_Set**)_T1D;}_T1C->free_logicvar_set= _TD;_T7= (struct Cyc_AssnDef_AssnHashedInfo*)_T1C;}_TE= (void*)_T7;Cyc_Hashtable_insert(_T3,_T6,_TE);_TF= h;_T10= & Cyc_AssnDef_false_assn;_T11= (struct Cyc_AssnDef_False_AssnDef_Assn_struct*)_T10;_T12= (void*)_T11;{struct Cyc_AssnDef_AssnHashedInfo*_T1C=_cycalloc(sizeof(struct Cyc_AssnDef_AssnHashedInfo));_T14= & Cyc_AssnDef_false_assn;_T15= (struct Cyc_AssnDef_False_AssnDef_Assn_struct*)_T14;
# 2178
_T1C->assn= (void*)_T15;_T16= & Cyc_AssnDef_true_assn;_T17= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T16;_T1C->negation= (void*)_T17;{struct Cyc_Set_Set**_T1D=_cycalloc(sizeof(struct Cyc_Set_Set*));*_T1D= 0;_T18= (struct Cyc_Set_Set**)_T1D;}_T1C->widened_set= _T18;{struct Cyc_Set_Set**_T1D=_cycalloc(sizeof(struct Cyc_Set_Set*));*_T1D= tst;_T19= (struct Cyc_Set_Set**)_T1D;}_T1C->free_logicvar_set= _T19;_T13= (struct Cyc_AssnDef_AssnHashedInfo*)_T1C;}_T1A= (void*)_T13;
# 2177
Cyc_Hashtable_insert(_TF,_T12,_T1A);}goto _TL218;
# 2180
_TL217: h= Cyc_AssnDef_assn_hash_cons_table;_TL218: _T1B= h;
# 2182
return _T1B;}
# 2185
static void*Cyc_AssnDef_hash_cons_assn(void*a){struct Cyc_Hashtable_Table*_T0;void*_T1;const struct _CycFn*_T2;const struct _CycFn*_T3;void**_T4;struct Cyc_Hashtable_Table*_T5;void*_T6;struct Cyc_AssnDef_AssnHashedInfo*_T7;void*_T8;struct Cyc_Hashtable_Table*_T9;void*_TA;struct Cyc_AssnDef_AssnHashedInfo*_TB;void*_TC;void*_TD;struct Cyc_AssnDef_AssnHashedInfo**_TE;struct Cyc_AssnDef_AssnHashedInfo*_TF;void*_T10;
struct Cyc_Hashtable_Table*h=Cyc_AssnDef_get_assn_hash_cons_table();_T0= h;_T1= a;_T2= & Cyc_AssnDef_assncmp__fn;_T3= & Cyc_AssnDef_assnhash__fn;_T4= Cyc_Hashtable_lookup_other_opt(_T0,_T1,_T2,_T3);{
struct Cyc_AssnDef_AssnHashedInfo**resopt=(struct Cyc_AssnDef_AssnHashedInfo**)_T4;
# 2189
if(resopt!=0)goto _TL219;{
# 2192
void*a2=Cyc_AssnDef_copy_assn(a);
void*nega2=Cyc_AssnDef_neg_assn(a);_T5= h;_T6= a2;{struct Cyc_AssnDef_AssnHashedInfo*_T11=_cycalloc(sizeof(struct Cyc_AssnDef_AssnHashedInfo));
# 2197
_T11->assn= a2;_T11->negation= nega2;_T11->widened_set= 0;_T11->free_logicvar_set= 0;_T7= (struct Cyc_AssnDef_AssnHashedInfo*)_T11;}_T8= (void*)_T7;Cyc_Hashtable_insert(_T5,_T6,_T8);_T9= h;_TA= nega2;{struct Cyc_AssnDef_AssnHashedInfo*_T11=_cycalloc(sizeof(struct Cyc_AssnDef_AssnHashedInfo));
_T11->assn= nega2;_T11->negation= a2;_T11->widened_set= 0;_T11->free_logicvar_set= 0;_TB= (struct Cyc_AssnDef_AssnHashedInfo*)_T11;}_TC= (void*)_TB;Cyc_Hashtable_insert(_T9,_TA,_TC);_TD= a2;
# 2203
return _TD;}
# 2205
_TL219: _TE= resopt;_TF= *_TE;_T10= _TF->assn;return _T10;}}
# 2208
void*Cyc_AssnDef_and(void*a1,void*a2){void*_T0;struct _tuple17 _T1;void*_T2;int*_T3;int _T4;void*_T5;void*_T6;int*_T7;int _T8;void*_T9;void*_TA;int*_TB;int _TC;void*_TD;void*_TE;int*_TF;int _T10;void*_T11;struct Cyc_AssnDef_And_AssnDef_Assn_struct _T12;struct Cyc_AssnDef_And_AssnDef_Assn_struct*_T13;struct Cyc_AssnDef_And_AssnDef_Assn_struct*_T14;void*_T15;void*_T16;
if(a1!=a2)goto _TL21B;_T0= a1;
return _T0;_TL21B:{struct _tuple17 _T17;
_T17.f0= a1;_T17.f1= a2;_T1= _T17;}{struct _tuple17 _T17=_T1;_T2= _T17.f0;_T3= (int*)_T2;_T4= *_T3;if(_T4!=0)goto _TL21D;_T5= a2;
# 2213
return _T5;_TL21D: _T6= _T17.f1;_T7= (int*)_T6;_T8= *_T7;if(_T8!=0)goto _TL21F;_T9= a1;
# 2215
return _T9;_TL21F: _TA= _T17.f0;_TB= (int*)_TA;_TC= *_TB;if(_TC!=1)goto _TL221;_TD= a1;
# 2217
return _TD;_TL221: _TE= _T17.f1;_TF= (int*)_TE;_T10= *_TF;if(_T10!=1)goto _TL223;_T11= a2;
# 2219
return _T11;_TL223:{struct Cyc_AssnDef_And_AssnDef_Assn_struct _T18;_T18.tag= 3;
# 2223
_T18.f1= a1;_T18.f2= a2;_T12= _T18;}{struct Cyc_AssnDef_And_AssnDef_Assn_struct a=_T12;_T13= & a;_T14= (struct Cyc_AssnDef_And_AssnDef_Assn_struct*)_T13;_T15= (void*)_T14;_T16= 
Cyc_AssnDef_hash_cons_assn(_T15);return _T16;};}}
# 2228
void*Cyc_AssnDef_or(void*a1,void*a2){void*_T0;struct _tuple17 _T1;void*_T2;int*_T3;int _T4;void*_T5;void*_T6;int*_T7;int _T8;void*_T9;void*_TA;int*_TB;int _TC;void*_TD;void*_TE;int*_TF;int _T10;void*_T11;struct Cyc_AssnDef_Or_AssnDef_Assn_struct _T12;struct Cyc_AssnDef_Or_AssnDef_Assn_struct*_T13;struct Cyc_AssnDef_Or_AssnDef_Assn_struct*_T14;void*_T15;void*_T16;
if(a1!=a2)goto _TL225;_T0= a1;
return _T0;_TL225:{struct _tuple17 _T17;
# 2235
_T17.f0= a1;_T17.f1= a2;_T1= _T17;}{struct _tuple17 _T17=_T1;_T2= _T17.f0;_T3= (int*)_T2;_T4= *_T3;if(_T4!=0)goto _TL227;_T5= a1;
# 2237
return _T5;_TL227: _T6= _T17.f1;_T7= (int*)_T6;_T8= *_T7;if(_T8!=0)goto _TL229;_T9= a2;
# 2239
return _T9;_TL229: _TA= _T17.f0;_TB= (int*)_TA;_TC= *_TB;if(_TC!=1)goto _TL22B;_TD= a2;
# 2241
return _TD;_TL22B: _TE= _T17.f1;_TF= (int*)_TE;_T10= *_TF;if(_T10!=1)goto _TL22D;_T11= a1;
# 2243
return _T11;_TL22D:{struct Cyc_AssnDef_Or_AssnDef_Assn_struct _T18;_T18.tag= 4;
# 2247
_T18.f1= a1;_T18.f2= a2;_T12= _T18;}{struct Cyc_AssnDef_Or_AssnDef_Assn_struct a=_T12;_T13= & a;_T14= (struct Cyc_AssnDef_Or_AssnDef_Assn_struct*)_T13;_T15= (void*)_T14;_T16= 
Cyc_AssnDef_hash_cons_assn(_T15);return _T16;};}}
# 2261
static void*Cyc_AssnDef_reinsert(void*a){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;void*_T5;void*_T6;void**_T7;struct Cyc_AssnDef_AssnHashedInfo**_T8;void**_T9;struct Cyc_AssnDef_AssnHashedInfo**_TA;struct Cyc_AssnDef_And_AssnDef_Assn_struct _TB;struct Cyc_AssnDef_And_AssnDef_Assn_struct*_TC;struct Cyc_AssnDef_And_AssnDef_Assn_struct*_TD;void*_TE;void*_TF;void*_T10;void*_T11;void*_T12;void**_T13;struct Cyc_AssnDef_AssnHashedInfo**_T14;void**_T15;struct Cyc_AssnDef_AssnHashedInfo**_T16;struct Cyc_AssnDef_Or_AssnDef_Assn_struct _T17;struct Cyc_AssnDef_Or_AssnDef_Assn_struct*_T18;struct Cyc_AssnDef_Or_AssnDef_Assn_struct*_T19;void*_T1A;void*_T1B;void*_T1C;
struct Cyc_Hashtable_Table*h=Cyc_AssnDef_get_assn_hash_cons_table();void*_T1D;void*_T1E;_T0= a;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: goto _LL4;case 1: _LL4: _T3= a;
# 2267
return _T3;case 3: _T4= a;{struct Cyc_AssnDef_And_AssnDef_Assn_struct*_T1F=(struct Cyc_AssnDef_And_AssnDef_Assn_struct*)_T4;_T5= _T1F->f1;_T1E= (void*)_T5;_T6= _T1F->f2;_T1D= (void*)_T6;}{void*a1=_T1E;void*a2=_T1D;_T7= Cyc_Hashtable_lookup_opt(h,a1);_T8= (struct Cyc_AssnDef_AssnHashedInfo**)_T7;
# 2269
if(_T8!=0)goto _TL230;
a1= Cyc_AssnDef_reinsert(a1);goto _TL231;_TL230: _TL231: _T9= Cyc_Hashtable_lookup_opt(h,a2);_TA= (struct Cyc_AssnDef_AssnHashedInfo**)_T9;
if(_TA!=0)goto _TL232;
a2= Cyc_AssnDef_reinsert(a2);goto _TL233;_TL232: _TL233:{struct Cyc_AssnDef_And_AssnDef_Assn_struct _T1F;_T1F.tag= 3;
_T1F.f1= a1;_T1F.f2= a2;_TB= _T1F;}{struct Cyc_AssnDef_And_AssnDef_Assn_struct a=_TB;_TC= & a;_TD= (struct Cyc_AssnDef_And_AssnDef_Assn_struct*)_TC;_TE= (void*)_TD;_TF= 
Cyc_AssnDef_hash_cons_assn(_TE);return _TF;}}case 4: _T10= a;{struct Cyc_AssnDef_Or_AssnDef_Assn_struct*_T1F=(struct Cyc_AssnDef_Or_AssnDef_Assn_struct*)_T10;_T11= _T1F->f1;_T1E= (void*)_T11;_T12= _T1F->f2;_T1D= (void*)_T12;}{void*a1=_T1E;void*a2=_T1D;_T13= Cyc_Hashtable_lookup_opt(h,a1);_T14= (struct Cyc_AssnDef_AssnHashedInfo**)_T13;
# 2276
if(_T14!=0)goto _TL234;
a1= Cyc_AssnDef_reinsert(a1);goto _TL235;_TL234: _TL235: _T15= Cyc_Hashtable_lookup_opt(h,a2);_T16= (struct Cyc_AssnDef_AssnHashedInfo**)_T15;
if(_T16!=0)goto _TL236;
a2= Cyc_AssnDef_reinsert(a2);goto _TL237;_TL236: _TL237:{struct Cyc_AssnDef_Or_AssnDef_Assn_struct _T1F;_T1F.tag= 4;
_T1F.f1= a1;_T1F.f2= a2;_T17= _T1F;}{struct Cyc_AssnDef_Or_AssnDef_Assn_struct a=_T17;_T18= & a;_T19= (struct Cyc_AssnDef_Or_AssnDef_Assn_struct*)_T18;_T1A= (void*)_T19;_T1B= 
Cyc_AssnDef_hash_cons_assn(_T1A);return _T1B;}}default: _T1C= 
# 2283
Cyc_AssnDef_hash_cons_assn(a);return _T1C;};}
# 2289
struct Cyc_Set_Set*Cyc_AssnDef_assn_fr_logicvar(void*a){void**_T0;void**_T1;struct Cyc_AssnDef_AssnHashedInfo**_T2;struct Cyc_AssnDef_AssnHashedInfo*_T3;struct Cyc_Set_Set**_T4;struct Cyc_AssnDef_AssnHashedInfo**_T5;struct Cyc_AssnDef_AssnHashedInfo*_T6;struct Cyc_Set_Set**_T7;struct Cyc_Set_Set*_T8;void*_T9;int*_TA;unsigned _TB;void*_TC;void*_TD;void*_TE;void*_TF;void*_T10;void*_T11;struct Cyc_Set_Set*_T12;struct Cyc_Set_Set*_T13;void*_T14;void*_T15;void*_T16;struct Cyc_Set_Set*_T17;struct Cyc_Set_Set*_T18;struct Cyc_AssnDef_AssnHashedInfo**_T19;struct Cyc_AssnDef_AssnHashedInfo*_T1A;struct Cyc_Set_Set**_T1B;struct Cyc_Set_Set*_T1C;
struct Cyc_Hashtable_Table*h=Cyc_AssnDef_get_assn_hash_cons_table();_T0= Cyc_Hashtable_lookup_opt(h,a);{
struct Cyc_AssnDef_AssnHashedInfo**ahinfo=(struct Cyc_AssnDef_AssnHashedInfo**)_T0;
# 2293
if(ahinfo!=0)goto _TL238;
a= Cyc_AssnDef_reinsert(a);_T1= Cyc_Hashtable_lookup_opt(h,a);
ahinfo= (struct Cyc_AssnDef_AssnHashedInfo**)_T1;goto _TL239;_TL238: _TL239: _T2= 
# 2298
_check_null(ahinfo);_T3= *_T2;_T4= _T3->free_logicvar_set;if(_T4==0)goto _TL23A;_T5= ahinfo;_T6= *_T5;_T7= _T6->free_logicvar_set;_T8= *_T7;
return _T8;_TL23A: {
# 2301
struct Cyc_Set_Set*res;{void*_T1D;void*_T1E;_T9= a;_TA= (int*)_T9;_TB= *_TA;switch(_TB){case 0: goto _LL4;case 1: _LL4:
# 2305
 res= Cyc_AssnDef_empty_term_set();goto _LL0;case 3: _TC= a;{struct Cyc_AssnDef_And_AssnDef_Assn_struct*_T1F=(struct Cyc_AssnDef_And_AssnDef_Assn_struct*)_TC;_TD= _T1F->f1;_T1E= (void*)_TD;_TE= _T1F->f2;_T1D= (void*)_TE;}{void*a1=_T1E;void*a2=_T1D;_T1E= a1;_T1D= a2;goto _LL8;}case 4: _TF= a;{struct Cyc_AssnDef_Or_AssnDef_Assn_struct*_T1F=(struct Cyc_AssnDef_Or_AssnDef_Assn_struct*)_TF;_T10= _T1F->f1;_T1E= (void*)_T10;_T11= _T1F->f2;_T1D= (void*)_T11;}_LL8: {void*a1=_T1E;void*a2=_T1D;_T12= 
# 2310
Cyc_AssnDef_assn_fr_logicvar(a1);_T13= Cyc_AssnDef_assn_fr_logicvar(a2);res= Cyc_Set_union_two(_T12,_T13);goto _LL0;}default: _T14= a;{struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T1F=(struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T14;_T15= _T1F->f1;_T1E= (void*)_T15;_T16= _T1F->f3;_T1D= (void*)_T16;}{void*t1=_T1E;void*t2=_T1D;_T17= 
# 2313
Cyc_AssnDef_term_fr_logicvar(t1);_T18= Cyc_AssnDef_term_fr_logicvar(t2);res= Cyc_Set_union_two(_T17,_T18);goto _LL0;}}_LL0:;}_T19= ahinfo;_T1A= *_T19;{struct Cyc_Set_Set**_T1D=_cycalloc(sizeof(struct Cyc_Set_Set*));
# 2317
*_T1D= res;_T1B= (struct Cyc_Set_Set**)_T1D;}_T1A->free_logicvar_set= _T1B;_T1C= res;
# 2319
return _T1C;}}}
# 2323
static intptr_t Cyc_AssnDef_logicvar_in_assn(void*lvar,void*a){intptr_t _T0;
struct Cyc_Set_Set*lvset=Cyc_AssnDef_assn_fr_logicvar(a);_T0= 
# 2326
Cyc_Set_member(lvset,lvar);return _T0;}
# 2331
void*Cyc_AssnDef_not(void*a){void**_T0;void**_T1;struct Cyc_AssnDef_AssnHashedInfo**_T2;struct Cyc_AssnDef_AssnHashedInfo*_T3;void*_T4;
struct Cyc_Hashtable_Table*h=Cyc_AssnDef_get_assn_hash_cons_table();_T0= Cyc_Hashtable_lookup_opt(h,a);{
struct Cyc_AssnDef_AssnHashedInfo**ahinfo=(struct Cyc_AssnDef_AssnHashedInfo**)_T0;
if(ahinfo!=0)goto _TL23D;
a= Cyc_AssnDef_reinsert(a);_T1= Cyc_Hashtable_lookup_opt(h,a);
ahinfo= (struct Cyc_AssnDef_AssnHashedInfo**)_T1;goto _TL23E;_TL23D: _TL23E: _T2= 
# 2338
_check_null(ahinfo);_T3= *_T2;_T4= _T3->negation;return _T4;}}
# 2341
void*Cyc_AssnDef_prim(void*t1,enum Cyc_AssnDef_Primreln p,void*t2){struct Cyc_AssnDef_Prim_AssnDef_Assn_struct _T0;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T1;struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T2;void*_T3;void*_T4;{struct Cyc_AssnDef_Prim_AssnDef_Assn_struct _T5;_T5.tag= 2;
_T5.f1= t1;_T5.f2= p;_T5.f3= t2;_T0= _T5;}{struct Cyc_AssnDef_Prim_AssnDef_Assn_struct ptr=_T0;_T1= & ptr;_T2= (struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T1;_T3= (void*)_T2;_T4= 
# 2344
Cyc_AssnDef_hash_cons_assn(_T3);return _T4;}}
# 2347
void*Cyc_AssnDef_eq(void*t1,void*t2){struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T0;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T1;void*_T2;intptr_t _T3;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T4;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T5;void*_T6;int _T7;void*_T8;
if(t1!=t2)goto _TL23F;_T0= & Cyc_AssnDef_true_assn;_T1= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T0;_T2= (void*)_T1;
return _T2;_TL23F: _T3= 
Cyc_AssnDef_term_neq(t1,t2);if(!_T3)goto _TL241;_T4= & Cyc_AssnDef_false_assn;_T5= (struct Cyc_AssnDef_False_AssnDef_Assn_struct*)_T4;_T6= (void*)_T5;
return _T6;_TL241: _T7= 
Cyc_AssnDef_termcmp(t1,t2);if(_T7 <= 0)goto _TL243;{
void*_T9=t1;void*_TA=t2;t1= _TA;t2= _T9;}goto _TL244;_TL243: _TL244: _T8= 
Cyc_AssnDef_prim(t1,0U,t2);return _T8;}
# 2357
void*Cyc_AssnDef_slt(void*t1,void*t2){struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T0;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T1;void*_T2;struct _tuple17 _T3;void*_T4;int*_T5;int _T6;void*_T7;int*_T8;int _T9;void*_TA;void*_TB;unsigned _TC;int _TD;unsigned _TE;int _TF;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T10;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T11;void*_T12;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T13;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T14;void*_T15;void*_T16;
if(t1!=t2)goto _TL245;_T0= & Cyc_AssnDef_false_assn;_T1= (struct Cyc_AssnDef_False_AssnDef_Assn_struct*)_T0;_T2= (void*)_T1;
return _T2;_TL245:{struct _tuple17 _T17;
_T17.f0= t1;_T17.f1= t2;_T3= _T17;}{struct _tuple17 _T17=_T3;unsigned _T18;unsigned _T19;_T4= _T17.f0;_T5= (int*)_T4;_T6= *_T5;if(_T6!=0)goto _TL247;_T7= _T17.f1;_T8= (int*)_T7;_T9= *_T8;if(_T9!=0)goto _TL249;_TA= _T17.f0;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T1A=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_TA;_T19= _T1A->f1;}_TB= _T17.f1;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T1A=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_TB;_T18= _T1A->f1;}{unsigned i=_T19;unsigned j=_T18;_TC= i;_TD= (int)_TC;_TE= j;_TF= (int)_TE;
# 2362
if(_TD >= _TF)goto _TL24B;_T10= & Cyc_AssnDef_true_assn;_T11= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T10;_T12= (void*)_T11;
return _T12;
# 2365
_TL24B: _T13= & Cyc_AssnDef_false_assn;_T14= (struct Cyc_AssnDef_False_AssnDef_Assn_struct*)_T13;_T15= (void*)_T14;return _T15;}_TL249: goto _LL3;_TL247: _LL3: _T16= 
# 2367
Cyc_AssnDef_prim(t1,2U,t2);return _T16;;}}
# 2371
void*Cyc_AssnDef_slte(void*t1,void*t2){struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T0;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T1;void*_T2;struct _tuple17 _T3;void*_T4;int*_T5;int _T6;void*_T7;int*_T8;int _T9;void*_TA;void*_TB;unsigned _TC;int _TD;unsigned _TE;int _TF;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T10;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T11;void*_T12;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T13;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T14;void*_T15;void*_T16;
if(t1!=t2)goto _TL24D;_T0= & Cyc_AssnDef_true_assn;_T1= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T0;_T2= (void*)_T1;
return _T2;_TL24D:{struct _tuple17 _T17;
# 2375
_T17.f0= t1;_T17.f1= t2;_T3= _T17;}{struct _tuple17 _T17=_T3;unsigned _T18;unsigned _T19;_T4= _T17.f0;_T5= (int*)_T4;_T6= *_T5;if(_T6!=0)goto _TL24F;_T7= _T17.f1;_T8= (int*)_T7;_T9= *_T8;if(_T9!=0)goto _TL251;_TA= _T17.f0;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T1A=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_TA;_T19= _T1A->f1;}_TB= _T17.f1;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T1A=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_TB;_T18= _T1A->f1;}{unsigned i=_T19;unsigned j=_T18;_TC= i;_TD= (int)_TC;_TE= j;_TF= (int)_TE;
# 2377
if(_TD > _TF)goto _TL253;_T10= & Cyc_AssnDef_true_assn;_T11= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T10;_T12= (void*)_T11;
return _T12;
# 2380
_TL253: _T13= & Cyc_AssnDef_false_assn;_T14= (struct Cyc_AssnDef_False_AssnDef_Assn_struct*)_T13;_T15= (void*)_T14;return _T15;}_TL251: goto _LL3;_TL24F: _LL3: _T16= 
# 2382
Cyc_AssnDef_prim(t1,3U,t2);return _T16;;}}
# 2386
void*Cyc_AssnDef_ult(void*t1,void*t2){struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T0;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T1;void*_T2;struct _tuple17 _T3;void*_T4;int*_T5;int _T6;void*_T7;int*_T8;int _T9;void*_TA;void*_TB;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_TC;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_TD;void*_TE;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_TF;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T10;void*_T11;void*_T12;
if(t1!=t2)goto _TL255;_T0= & Cyc_AssnDef_false_assn;_T1= (struct Cyc_AssnDef_False_AssnDef_Assn_struct*)_T0;_T2= (void*)_T1;
return _T2;_TL255:{struct _tuple17 _T13;
# 2390
_T13.f0= t1;_T13.f1= t2;_T3= _T13;}{struct _tuple17 _T13=_T3;unsigned _T14;unsigned _T15;_T4= _T13.f0;_T5= (int*)_T4;_T6= *_T5;if(_T6!=0)goto _TL257;_T7= _T13.f1;_T8= (int*)_T7;_T9= *_T8;if(_T9!=0)goto _TL259;_TA= _T13.f0;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T16=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_TA;_T15= _T16->f1;}_TB= _T13.f1;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T16=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_TB;_T14= _T16->f1;}{unsigned i=_T15;unsigned j=_T14;
# 2392
if(i >= j)goto _TL25B;_TC= & Cyc_AssnDef_true_assn;_TD= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_TC;_TE= (void*)_TD;
return _TE;
# 2395
_TL25B: _TF= & Cyc_AssnDef_false_assn;_T10= (struct Cyc_AssnDef_False_AssnDef_Assn_struct*)_TF;_T11= (void*)_T10;return _T11;}_TL259: goto _LL3;_TL257: _LL3: _T12= 
# 2397
Cyc_AssnDef_prim(t1,4U,t2);return _T12;;}}
# 2401
void*Cyc_AssnDef_ulte(void*t1,void*t2){struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T0;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T1;void*_T2;struct _tuple17 _T3;void*_T4;int*_T5;int _T6;void*_T7;int*_T8;int _T9;void*_TA;void*_TB;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_TC;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_TD;void*_TE;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_TF;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T10;void*_T11;void*_T12;
if(t1!=t2)goto _TL25D;_T0= & Cyc_AssnDef_true_assn;_T1= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T0;_T2= (void*)_T1;
return _T2;_TL25D:{struct _tuple17 _T13;
# 2405
_T13.f0= t1;_T13.f1= t2;_T3= _T13;}{struct _tuple17 _T13=_T3;unsigned _T14;unsigned _T15;_T4= _T13.f0;_T5= (int*)_T4;_T6= *_T5;if(_T6!=0)goto _TL25F;_T7= _T13.f1;_T8= (int*)_T7;_T9= *_T8;if(_T9!=0)goto _TL261;_TA= _T13.f0;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T16=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_TA;_T15= _T16->f1;}_TB= _T13.f1;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T16=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_TB;_T14= _T16->f1;}{unsigned i=_T15;unsigned j=_T14;
# 2407
if(i > j)goto _TL263;_TC= & Cyc_AssnDef_true_assn;_TD= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_TC;_TE= (void*)_TD;
return _TE;
# 2410
_TL263: _TF= & Cyc_AssnDef_false_assn;_T10= (struct Cyc_AssnDef_False_AssnDef_Assn_struct*)_TF;_T11= (void*)_T10;return _T11;}_TL261: goto _LL3;_TL25F: _LL3: _T12= 
# 2412
Cyc_AssnDef_prim(t1,5U,t2);return _T12;;}}
# 2416
void*Cyc_AssnDef_neq(void*t1,void*t2){struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T0;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T1;void*_T2;intptr_t _T3;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T4;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T5;void*_T6;struct _tuple17 _T7;void*_T8;int*_T9;int _TA;void*_TB;unsigned _TC;void*_TD;void*_TE;void*_TF;void*_T10;int*_T11;int _T12;void*_T13;int*_T14;int _T15;void*_T16;unsigned _T17;void*_T18;void*_T19;void*_T1A;int _T1B;void*_T1C;
if(t1!=t2)goto _TL265;_T0= & Cyc_AssnDef_false_assn;_T1= (struct Cyc_AssnDef_False_AssnDef_Assn_struct*)_T0;_T2= (void*)_T1;
return _T2;_TL265: _T3= 
Cyc_AssnDef_term_neq(t1,t2);if(!_T3)goto _TL267;_T4= & Cyc_AssnDef_true_assn;_T5= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T4;_T6= (void*)_T5;
return _T6;_TL267:{struct _tuple17 _T1D;
# 2422
_T1D.f0= t1;_T1D.f1= t2;_T7= _T1D;}{struct _tuple17 _T1D=_T7;unsigned _T1E;_T8= _T1D.f0;_T9= (int*)_T8;_TA= *_T9;if(_TA!=0)goto _TL269;_TB= _T1D.f0;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T1F=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_TB;_T1E= _T1F->f1;}_TC= (unsigned)_T1E;if(_TC!=0U)goto _TL26B;{unsigned i=_T1E;_TD= 
# 2424
Cyc_AssnDef_zero();_TE= t2;_TF= Cyc_AssnDef_ult(_TD,_TE);return _TF;}_TL26B: _T10= _T1D.f1;_T11= (int*)_T10;_T12= *_T11;if(_T12!=0)goto _TL26D;goto _LL3;_TL26D: goto _LL5;_TL269: _T13= _T1D.f1;_T14= (int*)_T13;_T15= *_T14;if(_T15!=0)goto _TL26F;_LL3: _T16= _T1D.f1;{struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T1F=(struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T16;_T1E= _T1F->f1;}_T17= (unsigned)_T1E;if(_T17!=0U)goto _TL271;{unsigned j=_T1E;_T18= 
# 2426
Cyc_AssnDef_zero();_T19= t1;_T1A= Cyc_AssnDef_ult(_T18,_T19);return _T1A;}_TL271: goto _LL5;_TL26F: _LL5: _T1B= 
# 2428
Cyc_AssnDef_termcmp(t1,t2);if(_T1B <= 0)goto _TL273;{
void*_T1F=t1;void*_T20=t2;t1= _T20;t2= _T1F;}goto _TL274;_TL273: _TL274: _T1C= 
Cyc_AssnDef_prim(t1,1U,t2);return _T1C;;}}
# 2434
struct Cyc_Set_Set*Cyc_AssnDef_widen_it(void*a){void**_T0;void**_T1;struct Cyc_AssnDef_AssnHashedInfo**_T2;struct Cyc_AssnDef_AssnHashedInfo*_T3;struct Cyc_Set_Set**_T4;struct Cyc_AssnDef_AssnHashedInfo**_T5;struct Cyc_AssnDef_AssnHashedInfo*_T6;struct Cyc_Set_Set**_T7;struct Cyc_Set_Set*_T8;void*_T9;int*_TA;unsigned _TB;struct _fat_ptr _TC;struct _fat_ptr _TD;void*_TE;void*_TF;void*_T10;void*_T11;void*_T12;void*_T13;intptr_t _T14;intptr_t _T15;void*_T16;struct Cyc_AssnDef_AssnHashedInfo*_T17;struct Cyc_Set_Set**_T18;struct Cyc_Set_Set**_T19;void*_T1A;void*_T1B;void*_T1C;const struct _CycFn*_T1D;void*_T1E;enum Cyc_AssnDef_Primreln _T1F;int _T20;intptr_t _T21;intptr_t _T22;struct Cyc_Set_Set*_T23;void*_T24;struct Cyc_Set_Set*_T25;void*_T26;struct Cyc_Set_Set*_T27;void*_T28;struct Cyc_Set_Set*_T29;void*_T2A;struct Cyc_Set_Set*_T2B;void*_T2C;struct Cyc_Set_Set*_T2D;void*_T2E;struct Cyc_AssnDef_AssnHashedInfo**_T2F;struct Cyc_AssnDef_AssnHashedInfo*_T30;struct Cyc_Set_Set**_T31;struct Cyc_Set_Set*_T32;
struct Cyc_Hashtable_Table*h=Cyc_AssnDef_get_assn_hash_cons_table();_T0= Cyc_Hashtable_lookup_opt(h,a);{
struct Cyc_AssnDef_AssnHashedInfo**ahinfo=(struct Cyc_AssnDef_AssnHashedInfo**)_T0;
# 2438
if(ahinfo!=0)goto _TL275;
a= Cyc_AssnDef_reinsert(a);_T1= Cyc_Hashtable_lookup_opt(h,a);
ahinfo= (struct Cyc_AssnDef_AssnHashedInfo**)_T1;goto _TL276;_TL275: _TL276: _T2= 
# 2443
_check_null(ahinfo);_T3= *_T2;_T4= _T3->widened_set;if(_T4==0)goto _TL277;_T5= ahinfo;_T6= *_T5;_T7= _T6->widened_set;_T8= *_T7;
return _T8;_TL277: {
# 2446
struct Cyc_Set_Set*s;{enum Cyc_AssnDef_Primreln _T33;void*_T34;void*_T35;_T9= a;_TA= (int*)_T9;_TB= *_TA;switch(_TB){case 0: goto _LL4;case 1: _LL4: _TC= 
# 2450
_tag_fat("true and false should have widened_set",sizeof(char),39U);_TD= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TC,_TD);case 3: _TE= a;{struct Cyc_AssnDef_And_AssnDef_Assn_struct*_T36=(struct Cyc_AssnDef_And_AssnDef_Assn_struct*)_TE;_TF= _T36->f1;_T35= (void*)_TF;_T10= _T36->f2;_T34= (void*)_T10;}{void*a1=_T35;void*a2=_T34;
# 2453
struct Cyc_Set_Set*s1=Cyc_AssnDef_widen_it(a1);
struct Cyc_Set_Set*s2=Cyc_AssnDef_widen_it(a2);
if(s1==0)goto _TL27C;else{goto _TL27D;}_TL27D: if(s2==0)goto _TL27C;else{goto _TL27A;}
_TL27C: s= 0;goto _TL27B;
# 2458
_TL27A: s= Cyc_Set_union_two(s1,s2);_TL27B: goto _LL0;}case 4: _T11= a;{struct Cyc_AssnDef_Or_AssnDef_Assn_struct*_T36=(struct Cyc_AssnDef_Or_AssnDef_Assn_struct*)_T11;_T12= _T36->f1;_T35= (void*)_T12;_T13= _T36->f2;_T34= (void*)_T13;}{void*a1=_T35;void*a2=_T34;
# 2462
struct Cyc_Set_Set*s1=Cyc_AssnDef_widen_it(a1);
struct Cyc_Set_Set*s2=Cyc_AssnDef_widen_it(a2);
if(s1!=0)goto _TL27E;
s= s2;goto _TL27F;
_TL27E: if(s2!=0)goto _TL280;
s= s1;goto _TL281;
# 2470
_TL280: s= Cyc_Set_intersect(s1,s2);_T14= Cyc_Flags_better_widen;
# 2473
if(!_T14)goto _TL282;{
struct Cyc_Set_Set*s1diff=Cyc_Set_diff(s1,s);_T15= 
Cyc_Set_is_empty(s1diff);if(_T15)goto _TL284;else{goto _TL286;}
_TL286:{struct Cyc_Set_Set*other_s=Cyc_PrattProver_filter_implies(s2,s1);
if(other_s==0)goto _TL287;{
struct Cyc_Set_Set*diff=Cyc_Set_diff(s1,other_s);
s= Cyc_Set_union_two(s,diff);}goto _TL288;
# 2483
_TL287: _T16= Cyc_Hashtable_lookup(h,a2);{struct Cyc_AssnDef_AssnHashedInfo*a2hinfo=(struct Cyc_AssnDef_AssnHashedInfo*)_T16;_T17= a2hinfo;_T18= _T17->widened_set;_T19= 
_check_null(_T18);*_T19= 0;
s= s1;}_TL288:;}goto _TL285;_TL284: _TL285:;}goto _TL283;_TL282: _TL283: _TL281: _TL27F: goto _LL0;}default: _T1A= a;{struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T36=(struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T1A;_T1B= _T36->f1;_T35= (void*)_T1B;_T33= _T36->f2;_T1C= _T36->f3;_T34= (void*)_T1C;}{void*t1=_T35;enum Cyc_AssnDef_Primreln p=_T33;void*t2=_T34;_T1D= & Cyc_AssnDef_assncmp__fn;_T1E= a;
# 2493
s= Cyc_Set_singleton(_T1D,_T1E);_T1F= p;_T20= (int)_T1F;switch(_T20){case Cyc_AssnDef_Eq:  {
# 2499
void*topt1=Cyc_AssnDef_get_term_type(t1);
void*topt2=Cyc_AssnDef_get_term_type(t2);
if(topt1!=0)goto _TL28E;else{goto _TL28D;}_TL28E: _T21= Cyc_Tcutil_is_integral_type(topt1);if(_T21)goto _TL28C;else{goto _TL28D;}_TL28D: if(topt2!=0)goto _TL28F;else{goto _TL28A;}_TL28F: _T22= 
Cyc_Tcutil_is_integral_type(topt2);
# 2501
if(_T22)goto _TL28C;else{goto _TL28A;}
# 2503
_TL28C: _T23= s;_T24= Cyc_AssnDef_slte(t1,t2);s= Cyc_Set_insert(_T23,_T24);_T25= s;_T26= 
Cyc_AssnDef_slte(t2,t1);s= Cyc_Set_insert(_T25,_T26);_T27= s;_T28= 
Cyc_AssnDef_ulte(t1,t2);s= Cyc_Set_insert(_T27,_T28);_T29= s;_T2A= 
Cyc_AssnDef_ulte(t2,t1);s= Cyc_Set_insert(_T29,_T2A);goto _TL28B;_TL28A: _TL28B: goto _LLB;}case Cyc_AssnDef_SLt: _T2B= s;_T2C= 
# 2510
Cyc_AssnDef_slte(t1,t2);s= Cyc_Set_insert(_T2B,_T2C);goto _LLB;case Cyc_AssnDef_ULt: _T2D= s;_T2E= 
# 2513
Cyc_AssnDef_ulte(t1,t2);s= Cyc_Set_insert(_T2D,_T2E);goto _LLB;default: goto _LLB;}_LLB: goto _LL0;}}_LL0:;}_T2F= ahinfo;_T30= *_T2F;{struct Cyc_Set_Set**_T33=_cycalloc(sizeof(struct Cyc_Set_Set*));
# 2521
*_T33= s;_T31= (struct Cyc_Set_Set**)_T33;}_T30->widened_set= _T31;_T32= s;
# 2523
return _T32;}}}void* __attribute__((weak )) Cyc_AssnDef_and__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_AssnDef_and(a0,a1);}const struct _CycFn Cyc_AssnDef_and__fn  __attribute__((weak )) ={(void(*)(void))Cyc_AssnDef_and__entry,(void(*)(void))Cyc_AssnDef_and};
# 2527
void*Cyc_AssnDef_widen(void*a){struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T0;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T1;void*_T2;const struct _CycFn*_T3;struct Cyc_Set_Set*_T4;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T5;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T6;void*_T7;void*_T8;
# 2529
struct Cyc_Set_Set*sopt=Cyc_AssnDef_widen_it(a);
# 2531
if(sopt!=0)goto _TL290;_T0= & Cyc_AssnDef_false_assn;_T1= (struct Cyc_AssnDef_False_AssnDef_Assn_struct*)_T0;_T2= (void*)_T1;
return _T2;_TL290: _T3= & Cyc_AssnDef_and__fn;_T4= sopt;_T5= & Cyc_AssnDef_true_assn;_T6= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T5;_T7= (void*)_T6;{
void*res=Cyc_Set_fold(_T3,_T4,_T7);_T8= res;
return _T8;}}
# 2537
static void*Cyc_AssnDef_subst_assn(struct Cyc_Dict_Dict dict,void*a,struct Cyc_Hashtable_Table*assn_h,struct Cyc_Hashtable_Table*term_h){void**_T0;void*_T1;void*_T2;int*_T3;unsigned _T4;void*_T5;void*_T6;void*_T7;void*_T8;void*_T9;void*_TA;void*_TB;void*_TC;void*_TD;void*_TE;
# 2539
void**a1=Cyc_Hashtable_lookup_opt(assn_h,a);
# 2541
if(a1==0)goto _TL292;_T0= a1;_T1= *_T0;
# 2546
return _T1;_TL292: {
# 2548
void*res;{void*_TF;enum Cyc_AssnDef_Primreln _T10;void*_T11;_T2= a;_T3= (int*)_T2;_T4= *_T3;switch(_T4){case 0: goto _LL4;case 1: _LL4:
# 2552
 res= a;goto _LL0;case 2: _T5= a;{struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T12=(struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T5;_T6= _T12->f1;_T11= (void*)_T6;_T10= _T12->f2;_T7= _T12->f3;_TF= (void*)_T7;}{void*t1=_T11;enum Cyc_AssnDef_Primreln p=_T10;void*t2=_TF;
# 2555
void*s1=Cyc_AssnDef_subst_term(dict,t1,term_h);
void*s2=Cyc_AssnDef_subst_term(dict,t2,term_h);
res= Cyc_AssnDef_prim(s1,p,s2);goto _LL0;}case 3: _T8= a;{struct Cyc_AssnDef_And_AssnDef_Assn_struct*_T12=(struct Cyc_AssnDef_And_AssnDef_Assn_struct*)_T8;_T9= _T12->f1;_T11= (void*)_T9;_TA= _T12->f2;_TF= (void*)_TA;}{void*a1=_T11;void*a2=_TF;
# 2560
void*b1=Cyc_AssnDef_subst_assn(dict,a1,assn_h,term_h);
void*b2=Cyc_AssnDef_subst_assn(dict,a2,assn_h,term_h);
res= Cyc_AssnDef_and(b1,b2);goto _LL0;}default: _TB= a;{struct Cyc_AssnDef_Or_AssnDef_Assn_struct*_T12=(struct Cyc_AssnDef_Or_AssnDef_Assn_struct*)_TB;_TC= _T12->f1;_T11= (void*)_TC;_TD= _T12->f2;_TF= (void*)_TD;}{void*a1=_T11;void*a2=_TF;
# 2565
void*b1=Cyc_AssnDef_subst_assn(dict,a1,assn_h,term_h);
void*b2=Cyc_AssnDef_subst_assn(dict,a2,assn_h,term_h);
res= Cyc_AssnDef_or(b1,b2);goto _LL0;}}_LL0:;}
# 2570
Cyc_Hashtable_insert(assn_h,a,res);_TE= res;
return _TE;}}
# 2574
void*Cyc_AssnDef_subst_a(struct Cyc_Dict_Dict dict,void*a){const struct _CycFn*_T0;const struct _CycFn*_T1;const struct _CycFn*_T2;const struct _CycFn*_T3;void*_T4;_T0= & Cyc_Core_ptrcmp__fn;_T1= & Cyc_AssnDef_hash_ptr__fn;{
# 2577
struct Cyc_Hashtable_Table*assn_h=Cyc_Hashtable_create(107,_T0,_T1);_T2= & Cyc_Core_ptrcmp__fn;_T3= & Cyc_AssnDef_hash_ptr__fn;{
struct Cyc_Hashtable_Table*term_h=Cyc_Hashtable_create(137,_T2,_T3);_T4= 
Cyc_AssnDef_subst_assn(dict,a,assn_h,term_h);return _T4;}}}
# 2593 "cyclone/library/compiler/assndef.cyc"
static intptr_t Cyc_AssnDef_simple_prv(struct Cyc_Set_Set*ctxt,void*a){intptr_t _T0;void*_T1;int*_T2;unsigned _T3;intptr_t _T4;intptr_t _T5;void*_T6;void*_T7;void*_T8;intptr_t _T9;intptr_t _TA;enum Cyc_AssnDef_Primreln _TB;int _TC;int _TD;struct Cyc_Set_Set*_TE;void*_TF;intptr_t _T10;struct Cyc_Set_Set*_T11;void*_T12;intptr_t _T13;struct Cyc_Set_Set*_T14;void*_T15;intptr_t _T16;struct Cyc_Set_Set*_T17;void*_T18;intptr_t _T19;int _T1A;struct Cyc_Set_Set*_T1B;void*_T1C;intptr_t _T1D;struct Cyc_Set_Set*_T1E;void*_T1F;intptr_t _T20;int _T21;struct Cyc_Set_Set*_T22;void*_T23;intptr_t _T24;struct Cyc_Set_Set*_T25;void*_T26;intptr_t _T27;intptr_t _T28;void*_T29;void*_T2A;void*_T2B;intptr_t _T2C;intptr_t _T2D;void*_T2E;void*_T2F;void*_T30;intptr_t _T31;intptr_t _T32;
_TL295: _T0= (intptr_t)1;if(_T0)goto _TL296;else{goto _TL297;}
_TL296:{void*_T33;enum Cyc_AssnDef_Primreln _T34;void*_T35;_T1= a;_T2= (int*)_T1;_T3= *_T2;switch(_T3){case 0: _T4= (intptr_t)1;
# 2597
return _T4;case 1: _T5= (intptr_t)0;
# 2599
return _T5;case 2: _T6= a;{struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*_T36=(struct Cyc_AssnDef_Prim_AssnDef_Assn_struct*)_T6;_T7= _T36->f1;_T35= (void*)_T7;_T34= _T36->f2;_T8= _T36->f3;_T33= (void*)_T8;}{void*t1=_T35;enum Cyc_AssnDef_Primreln p=_T34;void*t2=_T33;_T9= 
# 2602
Cyc_Set_member(ctxt,a);if(!_T9)goto _TL299;_TA= (intptr_t)1;
return _TA;_TL299: _TB= p;_TC= (int)_TB;switch(_TC){case Cyc_AssnDef_Neq: _TE= ctxt;_TF= 
# 2612
Cyc_AssnDef_ult(t2,t1);_T10= Cyc_Set_member(_TE,_TF);if(_T10)goto _TL29E;else{goto _TL2A0;}_TL2A0: _T11= ctxt;_T12= Cyc_AssnDef_ult(t1,t2);_T13= Cyc_Set_member(_T11,_T12);if(_T13)goto _TL29E;else{goto _TL29F;}_TL29F: _T14= ctxt;_T15= 
Cyc_AssnDef_slt(t2,t1);_T16= Cyc_Set_member(_T14,_T15);
# 2612
if(_T16)goto _TL29E;else{goto _TL29C;}_TL29E: _TD= 1;goto _TL29D;_TL29C: _T17= ctxt;_T18= 
Cyc_AssnDef_slt(t1,t2);_TD= Cyc_Set_member(_T17,_T18);_TL29D: _T19= (intptr_t)_TD;
# 2612
return _T19;case Cyc_AssnDef_SLte: _T1B= ctxt;_T1C= 
# 2615
Cyc_AssnDef_slt(t1,t2);_T1D= Cyc_Set_member(_T1B,_T1C);if(!_T1D)goto _TL2A1;_T1A= 1;goto _TL2A2;_TL2A1: _T1E= ctxt;_T1F= Cyc_AssnDef_eq(t1,t2);_T1A= Cyc_Set_member(_T1E,_T1F);_TL2A2: _T20= (intptr_t)_T1A;return _T20;case Cyc_AssnDef_ULte: _T22= ctxt;_T23= 
# 2617
Cyc_AssnDef_ult(t1,t2);_T24= Cyc_Set_member(_T22,_T23);if(!_T24)goto _TL2A3;_T21= 1;goto _TL2A4;_TL2A3: _T25= ctxt;_T26= Cyc_AssnDef_eq(t1,t2);_T21= Cyc_Set_member(_T25,_T26);_TL2A4: _T27= (intptr_t)_T21;return _T27;default: _T28= (intptr_t)0;
# 2619
return _T28;};}case 3: _T29= a;{struct Cyc_AssnDef_And_AssnDef_Assn_struct*_T36=(struct Cyc_AssnDef_And_AssnDef_Assn_struct*)_T29;_T2A= _T36->f1;_T35= (void*)_T2A;_T2B= _T36->f2;_T33= (void*)_T2B;}{void*a1=_T35;void*a2=_T33;_T2C= 
# 2623
Cyc_AssnDef_simple_prv(ctxt,a1);if(_T2C)goto _TL2A5;else{goto _TL2A7;}
_TL2A7: _T2D= (intptr_t)0;return _T2D;_TL2A5:
# 2629
 a= a2;goto _TL295;}default: _T2E= a;{struct Cyc_AssnDef_Or_AssnDef_Assn_struct*_T36=(struct Cyc_AssnDef_Or_AssnDef_Assn_struct*)_T2E;_T2F= _T36->f1;_T35= (void*)_T2F;_T30= _T36->f2;_T33= (void*)_T30;}{void*a1=_T35;void*a2=_T33;_T31= 
# 2633
Cyc_AssnDef_simple_prv(ctxt,a1);if(!_T31)goto _TL2A8;_T32= (intptr_t)1;
return _T32;_TL2A8:
 a= a2;goto _TL295;}};}goto _TL295;_TL297:;}
# 2643
intptr_t Cyc_AssnDef_simple_prove(void*ctxt,void*a){intptr_t _T0;intptr_t _T1;intptr_t _T2;
if(ctxt!=a)goto _TL2AA;_T0= (intptr_t)1;
return _T0;_TL2AA: {
struct Cyc_Set_Set*sopt=Cyc_AssnDef_widen_it(ctxt);
if(sopt!=0)goto _TL2AC;_T1= (intptr_t)1;
return _T1;_TL2AC: _T2= 
Cyc_AssnDef_simple_prv(sopt,a);return _T2;}}
# 2652
struct Cyc_Set_Set*Cyc_AssnDef_assnfn_fr_logicvar(struct Cyc_AssnDef_AssnFn*af){struct Cyc_AssnDef_AssnFn*_T0;void*_T1;struct Cyc_AssnDef_AssnFn*_T2;struct Cyc_Set_Set*_T3;struct Cyc_List_List*_T4;void*_T5;struct Cyc_List_List*_T6;struct Cyc_Set_Set*_T7;_T0= af;_T1= _T0->assn;{
struct Cyc_Set_Set*fvs=Cyc_AssnDef_assn_fr_logicvar(_T1);_T2= af;{
# 2655
struct Cyc_List_List*as=_T2->actuals;_TL2B1: if(as!=0)goto _TL2AF;else{goto _TL2B0;}
_TL2AF: _T3= fvs;_T4= as;_T5= _T4->hd;fvs= Cyc_Set_delete(_T3,_T5);_T6= as;
# 2655
as= _T6->tl;goto _TL2B1;_TL2B0:;}_T7= fvs;
# 2657
return _T7;}}
# 2660
static struct _fat_ptr Cyc_AssnDef_assnfn2string(struct Cyc_AssnDef_AssnFn*af){struct Cyc_AssnDef_AssnFn*_T0;struct Cyc_List_List*_T1;struct Cyc_AssnDef_AssnFn*_T2;void*_T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct Cyc_String_pa_PrintArg_struct _T6;struct Cyc_AssnDef_AssnFn*_T7;struct Cyc_List_List*_T8;void*_T9;struct Cyc_String_pa_PrintArg_struct _TA;struct Cyc_AssnDef_AssnFn*_TB;struct Cyc_AssnDef_AssnFn*_TC;struct Cyc_List_List*_TD;struct Cyc_List_List*_TE;struct Cyc_AssnDef_AssnFn*_TF;struct _fat_ptr _T10;struct _fat_ptr _T11;_T0= af;_T1= _T0->actuals;
if(_T1!=0)goto _TL2B2;_T2= af;_T3= _T2->assn;_T4= 
Cyc_AssnDef_assn2string(_T3);return _T4;_TL2B2:{struct Cyc_String_pa_PrintArg_struct _T12;_T12.tag= 0;_T7= af;_T8= _T7->actuals;_T9= _T8->hd;
({__typeof__(Cyc_AssnDef_term2string(_T9))_T13=Cyc_AssnDef_term2string(_T9);_T12.f1= _T13;});_T6= _T12;}{struct Cyc_String_pa_PrintArg_struct _T12=_T6;{struct Cyc_String_pa_PrintArg_struct _T13;_T13.tag= 0;{struct Cyc_AssnDef_AssnFn*_T14=_cycalloc(sizeof(struct Cyc_AssnDef_AssnFn));_TC= af;_TD= _TC->actuals;_TE= 
_check_null(_TD);_T14->actuals= _TE->tl;_TF= af;_T14->assn= _TF->assn;_TB= (struct Cyc_AssnDef_AssnFn*)_T14;}({__typeof__(Cyc_AssnDef_assnfn2string(_TB))_T14=Cyc_AssnDef_assnfn2string(_TB);_T13.f1= _T14;});_TA= _T13;}{struct Cyc_String_pa_PrintArg_struct _T13=_TA;void*_T14[2];_T14[0]= & _T12;_T14[1]= & _T13;_T10= 
# 2663
_tag_fat("/\\ %s .\n%s",sizeof(char),11U);_T11= _tag_fat(_T14,sizeof(void*),2);_T5= Cyc_aprintf(_T10,_T11);}}return _T5;}
# 2667
struct _fat_ptr Cyc_AssnDef_existassnfn2string(struct Cyc_AssnDef_ExistAssnFn*eaf){struct Cyc_AssnDef_ExistAssnFn*_T0;struct Cyc_AssnDef_AssnFn*_T1;struct _fat_ptr _T2;_T0= eaf;_T1= _T0->af;_T2= Cyc_AssnDef_assnfn2string(_T1);return _T2;}
# 2672
struct Cyc_AssnDef_ExistAssnFn*Cyc_AssnDef_assnmap2existassnfn(struct Cyc_AssnDef_AssnMap am,struct Cyc_List_List*vds){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Vardecl*_T2;struct Cyc_List_List*_T3;void*_T4;struct Cyc_Absyn_Vardecl*_T5;struct Cyc_AssnDef_AssnMap _T6;void*_T7;int*_T8;int _T9;struct _fat_ptr _TA;struct _fat_ptr _TB;struct Cyc_List_List*_TC;struct Cyc_List_List*_TD;void*_TE;struct Cyc_Absyn_Vardecl*_TF;struct Cyc_List_List*_T10;void*_T11;struct Cyc_Absyn_Vardecl*_T12;struct Cyc_List_List*_T13;void*_T14;struct Cyc_Absyn_Vardecl*_T15;void*_T16;struct Cyc_List_List*_T17;struct Cyc_List_List*_T18;struct Cyc_AssnDef_AssnFn*_T19;struct Cyc_AssnDef_AssnFn*_T1A;struct Cyc_AssnDef_AssnMap _T1B;struct Cyc_AssnDef_ExistAssnFn*_T1C;
struct Cyc_List_List*actuals=0;
# 2675
_TL2B7: if(vds!=0)goto _TL2B5;else{goto _TL2B6;}
_TL2B5: _T0= vds;_T1= _T0->hd;_T2= (struct Cyc_Absyn_Vardecl*)_T1;if(_T2==0)goto _TL2B8;_T3= vds;_T4= _T3->hd;_T5= (struct Cyc_Absyn_Vardecl*)_T4;_T6= am;{
struct _tuple12 _T1D=Cyc_AssnDef_lookup_var_map(_T5,_T6);void*_T1E;_T1E= _T1D.f0;{void*v=_T1E;_T7= v;_T8= (int*)_T7;_T9= *_T8;if(_T9!=2)goto _TL2BA;goto _LL3;_TL2BA: _TA= 
# 2682
_tag_fat("term to be bound is not a logic var",sizeof(char),36U);_TB= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TA,_TB);_LL3:{struct Cyc_List_List*_T1F=_cycalloc(sizeof(struct Cyc_List_List));
# 2684
_T1F->hd= v;_T1F->tl= actuals;_TC= (struct Cyc_List_List*)_T1F;}actuals= _TC;}}goto _TL2B9;
# 2686
_TL2B8:{void*x;_TD= vds;_TE= _TD->hd;_TF= (struct Cyc_Absyn_Vardecl*)_TE;
if(_TF!=0)goto _TL2BC;
x= Cyc_AssnDef_fresh_var(0,0);goto _TL2BD;
# 2690
_TL2BC: _T10= vds;_T11= _T10->hd;_T12= (struct Cyc_Absyn_Vardecl*)_T11;_T13= vds;_T14= _T13->hd;_T15= (struct Cyc_Absyn_Vardecl*)_T14;_T16= _T15->type;x= Cyc_AssnDef_fresh_var(_T12,_T16);_TL2BD:{struct Cyc_List_List*_T1D=_cycalloc(sizeof(struct Cyc_List_List));
_T1D->hd= x;_T1D->tl= actuals;_T17= (struct Cyc_List_List*)_T1D;}actuals= _T17;}_TL2B9: _T18= vds;
# 2675
vds= _T18->tl;goto _TL2B7;_TL2B6:
# 2694
 actuals= Cyc_List_imp_rev(actuals);{
# 2696
struct Cyc_AssnDef_AssnFn*af;af= _cycalloc(sizeof(struct Cyc_AssnDef_AssnFn));_T19= af;_T19->actuals= actuals;_T1A= af;_T1B= am;_T1A->assn= _T1B.assn;{
# 2698
struct Cyc_Set_Set*fvs=Cyc_AssnDef_assnfn_fr_logicvar(af);{struct Cyc_AssnDef_ExistAssnFn*_T1D=_cycalloc(sizeof(struct Cyc_AssnDef_ExistAssnFn));
_T1D->af= af;_T1D->existvars= fvs;_T1C= (struct Cyc_AssnDef_ExistAssnFn*)_T1D;}return _T1C;}}}
# 2706
struct Cyc_AssnDef_ExistAssnFn*Cyc_AssnDef_bound_ts_in_assn(void*a,struct Cyc_List_List*ts){struct Cyc_List_List*_T0;int*_T1;int _T2;struct Cyc_List_List*_T3;void*_T4;struct Cyc_List_List*_T5;void*_T6;int _T7;struct Cyc_List_List*_T8;intptr_t _T9;struct Cyc_List_List*_TA;struct Cyc_List_List*_TB;struct Cyc_List_List*_TC;void*_TD;void*_TE;void*_TF;void*_T10;struct Cyc_List_List*_T11;void*_T12;void*_T13;struct Cyc_List_List*_T14;struct Cyc_List_List*_T15;void*_T16;void*_T17;void*_T18;void*_T19;struct Cyc_List_List*_T1A;void*_T1B;void*_T1C;struct Cyc_List_List*_T1D;struct Cyc_List_List*_T1E;struct Cyc_AssnDef_AssnFn*_T1F;struct Cyc_AssnDef_AssnFn*_T20;struct Cyc_AssnDef_ExistAssnFn*_T21;
# 2708
struct Cyc_List_List*vs=0;
_TL2C1: if(ts!=0)goto _TL2BF;else{goto _TL2C0;}
_TL2BF: _T0= ts;{void*_T22=_T0->hd;_T1= (int*)_T22;_T2= *_T1;if(_T2!=2)goto _TL2C2;{
# 2714
intptr_t occured=(intptr_t)0;{
struct Cyc_List_List*xs=vs;_TL2C7: if(xs!=0)goto _TL2C5;else{goto _TL2C6;}
_TL2C5: _T3= ts;_T4= _T3->hd;_T5= xs;_T6= _T5->hd;_T7= Cyc_AssnDef_termcmp(_T4,_T6);if(_T7!=0)goto _TL2C8;
occured= (intptr_t)1;goto _TL2C6;_TL2C8: _T8= xs;
# 2715
xs= _T8->tl;goto _TL2C7;_TL2C6:;}_T9= occured;
# 2720
if(_T9)goto _TL2CA;else{goto _TL2CC;}
_TL2CC:{struct Cyc_List_List*_T23=_cycalloc(sizeof(struct Cyc_List_List));_TB= ts;_T23->hd= _TB->hd;_T23->tl= vs;_TA= (struct Cyc_List_List*)_T23;}vs= _TA;goto _TL2CB;
# 2723
_TL2CA: _TC= ts;_TD= _TC->hd;_TE= Cyc_AssnDef_get_term_type(_TD);{void*v=Cyc_AssnDef_fresh_var(0,_TE);_TF= a;_T10= v;_T11= ts;_T12= _T11->hd;_T13= 
Cyc_AssnDef_eq(_T10,_T12);a= Cyc_AssnDef_and(_TF,_T13);{struct Cyc_List_List*_T23=_cycalloc(sizeof(struct Cyc_List_List));
_T23->hd= v;_T23->tl= vs;_T14= (struct Cyc_List_List*)_T23;}vs= _T14;}_TL2CB: goto _LL0;}_TL2C2: _T15= ts;_T16= _T15->hd;_T17= 
# 2729
Cyc_AssnDef_get_term_type(_T16);{void*v=Cyc_AssnDef_fresh_var(0,_T17);_T18= a;_T19= v;_T1A= ts;_T1B= _T1A->hd;_T1C= 
Cyc_AssnDef_eq(_T19,_T1B);a= Cyc_AssnDef_and(_T18,_T1C);{struct Cyc_List_List*_T23=_cycalloc(sizeof(struct Cyc_List_List));
_T23->hd= v;_T23->tl= vs;_T1D= (struct Cyc_List_List*)_T23;}vs= _T1D;goto _LL0;}_LL0:;}_T1E= ts;
# 2709
ts= _T1E->tl;goto _TL2C1;_TL2C0:
# 2735
 vs= Cyc_List_imp_rev(vs);{
# 2737
struct Cyc_AssnDef_AssnFn*af;af= _cycalloc(sizeof(struct Cyc_AssnDef_AssnFn));_T1F= af;_T1F->actuals= vs;_T20= af;_T20->assn= a;{
# 2739
struct Cyc_Set_Set*fvs=Cyc_AssnDef_assnfn_fr_logicvar(af);{struct Cyc_AssnDef_ExistAssnFn*_T22=_cycalloc(sizeof(struct Cyc_AssnDef_ExistAssnFn));
_T22->af= af;_T22->existvars= fvs;_T21= (struct Cyc_AssnDef_ExistAssnFn*)_T22;}return _T21;}}}
# 2743
static struct Cyc_Dict_Dict*Cyc_AssnDef_insertnewmap(void*t,struct Cyc_Dict_Dict*dict){struct Cyc_Dict_Dict*_T0;struct Cyc_Dict_Dict*_T1;struct Cyc_Dict_Dict _T2;void*_T3;void*_T4;void*_T5;struct Cyc_Dict_Dict*_T6;_T0= dict;_T1= dict;_T2= *_T1;_T3= t;_T4= 
Cyc_AssnDef_get_term_type(t);_T5= Cyc_AssnDef_fresh_var(0,_T4);({__typeof__(Cyc_Dict_insert(_T2,_T3,_T5))_T7=Cyc_Dict_insert(_T2,_T3,_T5);*_T0= _T7;});_T6= dict;
return _T6;}static struct Cyc_Dict_Dict*Cyc_AssnDef_insertnewmap(void*,struct Cyc_Dict_Dict*);static void*Cyc_AssnDef_insertnewmap__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_AssnDef_insertnewmap(a0,(struct Cyc_Dict_Dict*)a1);}static const struct _CycFn Cyc_AssnDef_insertnewmap__fn={(void(*)(void))Cyc_AssnDef_insertnewmap__entry,(void(*)(void))Cyc_AssnDef_insertnewmap};
# 2750
void*Cyc_AssnDef_existassnfn2assn(struct Cyc_AssnDef_ExistAssnFn*eaf,struct Cyc_List_List*ts){const struct _CycFn*_T0;struct Cyc_AssnDef_ExistAssnFn*_T1;struct Cyc_Set_Set*_T2;struct Cyc_Dict_Dict*_T3;struct Cyc_Dict_Dict*_T4;void*_T5;void*_T6;struct Cyc_Dict_Dict*_T7;struct Cyc_AssnDef_ExistAssnFn*_T8;struct Cyc_AssnDef_AssnFn*_T9;struct Cyc_AssnDef_ExistAssnFn*_TA;struct Cyc_AssnDef_AssnFn*_TB;struct Cyc_Dict_Dict _TC;struct Cyc_List_List*_TD;void*_TE;struct Cyc_List_List*_TF;void*_T10;struct Cyc_List_List*_T11;struct Cyc_List_List*_T12;struct _fat_ptr _T13;struct _fat_ptr _T14;void*_T15;
struct Cyc_Dict_Dict dict=Cyc_AssnDef_empty_term_dict();_T0= & Cyc_AssnDef_insertnewmap__fn;_T1= eaf;_T2= _T1->existvars;_T3= & dict;_T4= (struct Cyc_Dict_Dict*)_T3;_T5= (void*)_T4;_T6= Cyc_Set_fold(_T0,_T2,_T5);_T7= (struct Cyc_Dict_Dict*)_T6;
# 2754
dict= *_T7;_T8= eaf;_T9= _T8->af;{
struct Cyc_List_List*vs=_T9->actuals;_TA= eaf;_TB= _TA->af;{
void*a=_TB->assn;
# 2758
_TL2D0: if(vs!=0)goto _TL2D1;else{goto _TL2CF;}_TL2D1: if(ts!=0)goto _TL2CE;else{goto _TL2CF;}
_TL2CE: _TC= dict;_TD= vs;_TE= _TD->hd;_TF= ts;_T10= _TF->hd;dict= Cyc_Dict_insert(_TC,_TE,_T10);_T11= vs;
# 2758
vs= _T11->tl;_T12= ts;ts= _T12->tl;goto _TL2D0;_TL2CF:
# 2760
 if(vs!=0)goto _TL2D4;else{goto _TL2D5;}_TL2D5: if(ts!=0)goto _TL2D4;else{goto _TL2D2;}
_TL2D4: _T13= _tag_fat("wrong number of arguments to existassnfn2assn",sizeof(char),46U);_T14= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T13,_T14);goto _TL2D3;_TL2D2: _TL2D3: _T15= 
# 2764
Cyc_AssnDef_subst_a(dict,a);return _T15;}}}
# 2768
static struct Cyc_List_List*Cyc_AssnDef_m2string(struct Cyc_Absyn_Vardecl*vd,void*value,struct Cyc_List_List*stringlist){struct _fat_ptr _T0;struct Cyc_String_pa_PrintArg_struct _T1;struct Cyc_Absyn_Vardecl*_T2;struct _tuple0*_T3;struct Cyc_String_pa_PrintArg_struct _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct Cyc_List_List*_T7;struct _fat_ptr*_T8;{struct Cyc_String_pa_PrintArg_struct _T9;_T9.tag= 0;_T2= vd;_T3= _T2->name;
# 2770
({__typeof__(Cyc_Absynpp_qvar2string(_T3))_TA=Cyc_Absynpp_qvar2string(_T3);_T9.f1= _TA;});_T1= _T9;}{struct Cyc_String_pa_PrintArg_struct _T9=_T1;{struct Cyc_String_pa_PrintArg_struct _TA;_TA.tag= 0;({__typeof__(Cyc_AssnDef_term2string(value))_TB=Cyc_AssnDef_term2string(value);_TA.f1= _TB;});_T4= _TA;}{struct Cyc_String_pa_PrintArg_struct _TA=_T4;void*_TB[2];_TB[0]= & _T9;_TB[1]= & _TA;_T5= _tag_fat("%s == %s",sizeof(char),9U);_T6= _tag_fat(_TB,sizeof(void*),2);_T0= Cyc_aprintf(_T5,_T6);}}{struct _fat_ptr res=_T0;{struct Cyc_List_List*_T9=_cycalloc(sizeof(struct Cyc_List_List));{struct _fat_ptr*_TA=_cycalloc(sizeof(struct _fat_ptr));
*_TA= res;_T8= (struct _fat_ptr*)_TA;}_T9->hd= _T8;_T9->tl= stringlist;_T7= (struct Cyc_List_List*)_T9;}return _T7;}}static struct Cyc_List_List*Cyc_AssnDef_m2string(struct Cyc_Absyn_Vardecl*,void*,struct Cyc_List_List*);static void*Cyc_AssnDef_m2string__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){return(void*)Cyc_AssnDef_m2string((struct Cyc_Absyn_Vardecl*)a0,a1,(struct Cyc_List_List*)a2);}static const struct _CycFn Cyc_AssnDef_m2string__fn={(void(*)(void))Cyc_AssnDef_m2string__entry,(void(*)(void))Cyc_AssnDef_m2string};
# 2774
struct _fat_ptr Cyc_AssnDef_map2string(struct Cyc_Dict_Dict m){const struct _CycFn*_T0;struct Cyc_Dict_Dict _T1;void*_T2;void*_T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct Cyc_String_pa_PrintArg_struct _T8;struct Cyc_List_List*_T9;void*_TA;struct _fat_ptr*_TB;struct _fat_ptr _TC;struct _fat_ptr _TD;struct Cyc_List_List*_TE;struct Cyc_List_List*_TF;struct Cyc_List_List*_T10;struct _fat_ptr _T11;struct Cyc_String_pa_PrintArg_struct _T12;struct Cyc_String_pa_PrintArg_struct _T13;struct Cyc_List_List*_T14;void*_T15;struct _fat_ptr*_T16;struct _fat_ptr _T17;struct _fat_ptr _T18;struct _fat_ptr _T19;_T0= & Cyc_AssnDef_m2string__fn;_T1= m;_T2= (void*)0;_T3= Cyc_Dict_fold(_T0,_T1,_T2);{
struct Cyc_List_List*stringlist=(struct Cyc_List_List*)_T3;
struct _fat_ptr s;
if(stringlist!=0)goto _TL2D6;_T4= 
_tag_fat(" ",sizeof(char),2U);_T5= _tag_fat(0U,sizeof(void*),0);_T6= Cyc_aprintf(_T4,_T5);return _T6;
# 2780
_TL2D6:{struct Cyc_String_pa_PrintArg_struct _T1A;_T1A.tag= 0;_T9= stringlist;_TA= _T9->hd;_TB= (struct _fat_ptr*)_TA;_T1A.f1= *_TB;_T8= _T1A;}{struct Cyc_String_pa_PrintArg_struct _T1A=_T8;void*_T1B[1];_T1B[0]= & _T1A;_TC= _tag_fat("%s",sizeof(char),3U);_TD= _tag_fat(_T1B,sizeof(void*),1);_T7= Cyc_aprintf(_TC,_TD);}s= _T7;
_TL2D8: _TE= stringlist;_TF= _TE->tl;if(_TF!=0)goto _TL2D9;else{goto _TL2DA;}
_TL2D9: _T10= stringlist;stringlist= _T10->tl;{struct Cyc_String_pa_PrintArg_struct _T1A;_T1A.tag= 0;
_T1A.f1= s;_T12= _T1A;}{struct Cyc_String_pa_PrintArg_struct _T1A=_T12;{struct Cyc_String_pa_PrintArg_struct _T1B;_T1B.tag= 0;_T14= stringlist;_T15= _T14->hd;_T16= (struct _fat_ptr*)_T15;_T1B.f1= *_T16;_T13= _T1B;}{struct Cyc_String_pa_PrintArg_struct _T1B=_T13;void*_T1C[2];_T1C[0]= & _T1A;_T1C[1]= & _T1B;_T17= _tag_fat("%s && %s",sizeof(char),9U);_T18= _tag_fat(_T1C,sizeof(void*),2);_T11= Cyc_aprintf(_T17,_T18);}}s= _T11;goto _TL2D8;_TL2DA: _T19= s;
# 2785
return _T19;}}
# 2789
struct _fat_ptr Cyc_AssnDef_assnmap2string(struct Cyc_AssnDef_AssnMap am){struct _fat_ptr _T0;struct Cyc_String_pa_PrintArg_struct _T1;struct Cyc_AssnDef_AssnMap _T2;struct Cyc_Dict_Dict _T3;struct Cyc_String_pa_PrintArg_struct _T4;struct Cyc_AssnDef_AssnMap _T5;void*_T6;struct _fat_ptr _T7;struct _fat_ptr _T8;{struct Cyc_String_pa_PrintArg_struct _T9;_T9.tag= 0;_T2= am;_T3= _T2.map;
({__typeof__(Cyc_AssnDef_map2string(_T3))_TA=Cyc_AssnDef_map2string(_T3);_T9.f1= _TA;});_T1= _T9;}{struct Cyc_String_pa_PrintArg_struct _T9=_T1;{struct Cyc_String_pa_PrintArg_struct _TA;_TA.tag= 0;_T5= am;_T6= _T5.assn;({__typeof__(Cyc_AssnDef_assn2string(_T6))_TB=Cyc_AssnDef_assn2string(_T6);_TA.f1= _TB;});_T4= _TA;}{struct Cyc_String_pa_PrintArg_struct _TA=_T4;void*_TB[2];_TB[0]= & _T9;_TB[1]= & _TA;_T7= _tag_fat("{%s}&&\n%s",sizeof(char),10U);_T8= _tag_fat(_TB,sizeof(void*),2);_T0= Cyc_aprintf(_T7,_T8);}}return _T0;}
# 2793
struct _fat_ptr Cyc_AssnDef_assnmap2dag(struct Cyc_AssnDef_AssnMap am){struct _fat_ptr _T0;struct Cyc_String_pa_PrintArg_struct _T1;struct Cyc_AssnDef_AssnMap _T2;struct Cyc_Dict_Dict _T3;struct Cyc_String_pa_PrintArg_struct _T4;struct Cyc_AssnDef_AssnMap _T5;void*_T6;struct _fat_ptr _T7;struct _fat_ptr _T8;{struct Cyc_String_pa_PrintArg_struct _T9;_T9.tag= 0;_T2= am;_T3= _T2.map;
({__typeof__(Cyc_AssnDef_map2string(_T3))_TA=Cyc_AssnDef_map2string(_T3);_T9.f1= _TA;});_T1= _T9;}{struct Cyc_String_pa_PrintArg_struct _T9=_T1;{struct Cyc_String_pa_PrintArg_struct _TA;_TA.tag= 0;_T5= am;_T6= _T5.assn;({__typeof__(Cyc_AssnDef_assn2dag(_T6))_TB=Cyc_AssnDef_assn2dag(_T6);_TA.f1= _TB;});_T4= _TA;}{struct Cyc_String_pa_PrintArg_struct _TA=_T4;void*_TB[2];_TB[0]= & _T9;_TB[1]= & _TA;_T7= _tag_fat("{%s}\n%s",sizeof(char),8U);_T8= _tag_fat(_TB,sizeof(void*),2);_T0= Cyc_aprintf(_T7,_T8);}}return _T0;}
# 2797
static struct Cyc_Dict_Dict Cyc_AssnDef_empty_map (void){const struct _CycFn*_T0;struct Cyc_Dict_Dict*_T1;struct Cyc_Dict_Dict _T2;struct Cyc_Dict_Dict*_T3;struct Cyc_Dict_Dict _T4;
static struct Cyc_Dict_Dict*mt=0;
# 2800
if(mt!=0)goto _TL2DB;_T0= & Cyc_Core_ptrcmp__fn;{
struct Cyc_Dict_Dict d=Cyc_Dict_empty(_T0);{struct Cyc_Dict_Dict*_T5=_cycalloc(sizeof(struct Cyc_Dict_Dict));
*_T5= d;_T1= (struct Cyc_Dict_Dict*)_T5;}mt= _T1;_T2= d;
return _T2;}
# 2805
_TL2DB: _T3= mt;_T4= *_T3;return _T4;}
# 2808
struct Cyc_AssnDef_AssnMap Cyc_AssnDef_false_assnmap (void){struct Cyc_AssnDef_AssnMap _T0;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T1;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T2;{struct Cyc_AssnDef_AssnMap _T3;_T1= & Cyc_AssnDef_false_assn;_T2= (struct Cyc_AssnDef_False_AssnDef_Assn_struct*)_T1;_T3.assn= (void*)_T2;({__typeof__(Cyc_AssnDef_empty_map())_T4=Cyc_AssnDef_empty_map();_T3.map= _T4;});_T0= _T3;}return _T0;}
# 2810
struct Cyc_AssnDef_AssnMap Cyc_AssnDef_true_assnmap (void){struct Cyc_AssnDef_AssnMap _T0;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T1;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T2;{struct Cyc_AssnDef_AssnMap _T3;_T1= & Cyc_AssnDef_true_assn;_T2= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T1;_T3.assn= (void*)_T2;({__typeof__(Cyc_AssnDef_empty_map())_T4=Cyc_AssnDef_empty_map();_T3.map= _T4;});_T0= _T3;}return _T0;}
# 2815
struct _tuple12 Cyc_AssnDef_lookup_var_map(struct Cyc_Absyn_Vardecl*vd,struct Cyc_AssnDef_AssnMap am){struct Cyc_AssnDef_AssnMap _T0;struct Cyc_Dict_Dict _T1;struct Cyc_Absyn_Vardecl*_T2;void*_T3;struct _tuple12 _T4;void**_T5;struct Cyc_Absyn_Vardecl*_T6;struct Cyc_Absyn_Vardecl*_T7;void*_T8;struct Cyc_AssnDef_AssnMap _T9;struct Cyc_Dict_Dict _TA;struct Cyc_Absyn_Vardecl*_TB;void*_TC;void*_TD;struct _tuple12 _TE;struct Cyc_AssnDef_AssnMap _TF;_T0= am;_T1= _T0.map;_T2= vd;_T3= (void*)_T2;{
void**t=Cyc_Dict_lookup_opt(_T1,_T3);
# 2818
if(t==0)goto _TL2DD;{struct _tuple12 _T10;_T5= t;
_T10.f0= *_T5;_T10.f1= am;_T4= _T10;}return _T4;_TL2DD: _T6= vd;_T7= vd;_T8= _T7->type;{
void*newt=Cyc_AssnDef_fresh_var(_T6,_T8);_T9= am;_TA= _T9.map;_TB= vd;_TC= (void*)_TB;_TD= newt;{
struct Cyc_Dict_Dict newm=Cyc_Dict_insert(_TA,_TC,_TD);{struct _tuple12 _T10;
_T10.f0= newt;_TF= am;_T10.f1.assn= _TF.assn;_T10.f1.map= newm;_TE= _T10;}return _TE;}}}}
# 2826
struct Cyc_AssnDef_AssnMap Cyc_AssnDef_update_var_map(struct Cyc_Absyn_Vardecl*vd,void*newt,struct Cyc_AssnDef_AssnMap am){struct Cyc_AssnDef_AssnMap _T0;struct Cyc_Dict_Dict _T1;struct Cyc_Absyn_Vardecl*_T2;void*_T3;void*_T4;struct Cyc_AssnDef_AssnMap _T5;struct Cyc_AssnDef_AssnMap _T6;_T0= am;_T1= _T0.map;_T2= vd;_T3= (void*)_T2;_T4= newt;{
# 2828
struct Cyc_Dict_Dict newm=Cyc_Dict_insert(_T1,_T3,_T4);{struct Cyc_AssnDef_AssnMap _T7;_T6= am;
_T7.assn= _T6.assn;_T7.map= newm;_T5= _T7;}return _T5;}}
# 2846 "cyclone/library/compiler/assndef.cyc"
struct Cyc_AssnDef_AssnMap Cyc_AssnDef_widen_assnmap(struct Cyc_AssnDef_AssnMap am){struct Cyc_AssnDef_AssnMap _T0;struct Cyc_AssnDef_AssnMap _T1;void*_T2;struct Cyc_AssnDef_AssnMap _T3;{struct Cyc_AssnDef_AssnMap _T4;_T1= am;_T2= _T1.assn;({__typeof__(Cyc_AssnDef_widen(_T2))_T5=Cyc_AssnDef_widen(_T2);_T4.assn= _T5;});_T3= am;_T4.map= _T3.map;_T0= _T4;}return _T0;}
# 2849
struct Cyc_AssnDef_AssnMap Cyc_AssnDef_or_assnmap_assn(struct Cyc_AssnDef_AssnMap am,void*a){struct Cyc_AssnDef_AssnMap _T0;struct Cyc_AssnDef_AssnMap _T1;void*_T2;void*_T3;struct Cyc_AssnDef_AssnMap _T4;{struct Cyc_AssnDef_AssnMap _T5;_T1= am;_T2= _T1.assn;_T3= a;({__typeof__(Cyc_AssnDef_or(_T2,_T3))_T6=Cyc_AssnDef_or(_T2,_T3);_T5.assn= _T6;});_T4= am;_T5.map= _T4.map;_T0= _T5;}return _T0;}
# 2852
struct Cyc_AssnDef_AssnMap Cyc_AssnDef_and_assnmap_assn(struct Cyc_AssnDef_AssnMap am,void*a){struct Cyc_AssnDef_AssnMap _T0;struct Cyc_AssnDef_AssnMap _T1;void*_T2;void*_T3;struct Cyc_AssnDef_AssnMap _T4;{struct Cyc_AssnDef_AssnMap _T5;_T1= am;_T2= _T1.assn;_T3= a;({__typeof__(Cyc_AssnDef_and(_T2,_T3))_T6=Cyc_AssnDef_and(_T2,_T3);_T5.assn= _T6;});_T4= am;_T5.map= _T4.map;_T0= _T5;}return _T0;}
# 2854
void*Cyc_AssnDef_merge(struct Cyc_Absyn_Vardecl*vd,void*t1,void*t2){void*_T0;struct Cyc_Absyn_Vardecl*_T1;struct Cyc_Absyn_Vardecl*_T2;void*_T3;void*_T4;
if(t1!=t2)goto _TL2DF;_T0= t1;
return _T0;
# 2858
_TL2DF: _T1= vd;_T2= vd;_T3= _T2->type;_T4= Cyc_AssnDef_fresh_var(_T1,_T3);return _T4;}struct _tuple22{struct Cyc_Hashtable_Table*f0;struct Cyc_Dict_Dict f1;};
# 2861
static void*Cyc_AssnDef_subst_term_internal(struct _tuple22*env,void*t){struct _tuple22*_T0;struct Cyc_Dict_Dict _T1;void*_T2;struct _tuple22*_T3;struct Cyc_Hashtable_Table*_T4;void*_T5;_T0= env;_T1= _T0->f1;_T2= t;_T3= env;_T4= _T3->f0;_T5= 
# 2863
Cyc_AssnDef_subst_term(_T1,_T2,_T4);return _T5;}static void*Cyc_AssnDef_subst_term_internal(struct _tuple22*,void*);static void*Cyc_AssnDef_subst_term_internal__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_AssnDef_subst_term_internal((struct _tuple22*)a0,a1);}static const struct _CycFn Cyc_AssnDef_subst_term_internal__fn={(void(*)(void))Cyc_AssnDef_subst_term_internal__entry,(void(*)(void))Cyc_AssnDef_subst_term_internal};
# 2866
static struct Cyc_AssnDef_AssnMap Cyc_AssnDef_subst_am(struct Cyc_Dict_Dict dict,struct Cyc_AssnDef_AssnMap am){const struct _CycFn*_T0;const struct _CycFn*_T1;const struct _CycFn*_T2;const struct _CycFn*_T3;struct Cyc_Dict_Dict _T4;struct Cyc_AssnDef_AssnMap _T5;void*_T6;struct Cyc_Hashtable_Table*_T7;struct Cyc_Hashtable_Table*_T8;const struct _CycFn*_T9;struct _tuple22*_TA;void*_TB;struct Cyc_AssnDef_AssnMap _TC;struct Cyc_Dict_Dict _TD;struct Cyc_AssnDef_AssnMap _TE;_T0= & Cyc_Core_ptrcmp__fn;_T1= & Cyc_AssnDef_hash_ptr__fn;{
# 2869
struct Cyc_Hashtable_Table*assn_h=Cyc_Hashtable_create(107,_T0,_T1);_T2= & Cyc_Core_ptrcmp__fn;_T3= & Cyc_AssnDef_hash_ptr__fn;{
struct Cyc_Hashtable_Table*term_h=Cyc_Hashtable_create(137,_T2,_T3);_T4= dict;_T5= am;_T6= _T5.assn;_T7= assn_h;_T8= term_h;{
void*assn=Cyc_AssnDef_subst_assn(_T4,_T6,_T7,_T8);_T9= & Cyc_AssnDef_subst_term_internal__fn;{struct _tuple22*_TF=_cycalloc(sizeof(struct _tuple22));
_TF->f0= term_h;_TF->f1= dict;_TA= (struct _tuple22*)_TF;}_TB= (void*)_TA;_TC= am;_TD= _TC.map;{struct Cyc_Dict_Dict map=Cyc_Dict_map_c(_T9,_TB,_TD);{struct Cyc_AssnDef_AssnMap _TF;
_TF.assn= assn;_TF.map= map;_TE= _TF;}return _TE;}}}}}struct Cyc_AssnDef_Accum{void*a1;void*a2;struct Cyc_Dict_Dict m1;struct Cyc_Dict_Dict m2;struct Cyc_Dict_Dict m;};
# 2884
static intptr_t Cyc_AssnDef_logicvar_in_map_internal(void*lvar,struct Cyc_Absyn_Vardecl*dummy,void*value,intptr_t in_map){int _T0;intptr_t _T1;intptr_t _T2;_T1= in_map;
if(!_T1)goto _TL2E1;_T0= 1;goto _TL2E2;_TL2E1: _T0= Cyc_AssnDef_logicvar_in_term(lvar,value);_TL2E2: _T2= (intptr_t)_T0;return _T2;}static intptr_t Cyc_AssnDef_logicvar_in_map_internal(void*,struct Cyc_Absyn_Vardecl*,void*,intptr_t);static void*Cyc_AssnDef_logicvar_in_map_internal__entry(const struct _CycFn*self,void*a0,void*a1,void*a2,void*a3){return(void*)((long)Cyc_AssnDef_logicvar_in_map_internal(a0,(struct Cyc_Absyn_Vardecl*)a1,a2,(intptr_t)((long)a3)));}static const struct _CycFn Cyc_AssnDef_logicvar_in_map_internal__fn={(void(*)(void))Cyc_AssnDef_logicvar_in_map_internal__entry,(void(*)(void))Cyc_AssnDef_logicvar_in_map_internal};
# 2888
static intptr_t Cyc_AssnDef_logicvar_in_map(void*lv,struct Cyc_Dict_Dict m){const struct _CycFn*_T0;void*_T1;struct Cyc_Dict_Dict _T2;intptr_t _T3;long _T4;void*_T5;void*_T6;long _T7;intptr_t _T8;_T0= & Cyc_AssnDef_logicvar_in_map_internal__fn;_T1= lv;_T2= m;_T3= (intptr_t)0;_T4= (long)_T3;_T5= (void*)_T4;_T6= Cyc_Dict_fold_c(_T0,_T1,_T2,_T5);_T7= (long)_T6;_T8= (intptr_t)_T7;
return _T8;}
# 2898
static void*Cyc_AssnDef_unify_term(struct Cyc_AssnDef_Accum*accum,void*ta,void*tb){void*_T0;struct _tuple17 _T1;void*_T2;int*_T3;unsigned _T4;void*_T5;int*_T6;int _T7;void*_T8;void*_T9;void*_TA;void*_TB;void*_TC;void*_TD;enum Cyc_Absyn_Primop _TE;int _TF;enum Cyc_Absyn_Primop _T10;int _T11;void*_T12;void*_T13;int*_T14;int _T15;void*_T16;void*_T17;void*_T18;void*_T19;void*_T1A;void*_T1B;void*_T1C;void*_T1D;enum Cyc_Absyn_Primop _T1E;int _T1F;enum Cyc_Absyn_Primop _T20;int _T21;void*_T22;void*_T23;int*_T24;int _T25;void*_T26;void*_T27;void*_T28;void*_T29;void*_T2A;void*_T2B;intptr_t _T2C;void*_T2D;void*_T2E;int*_T2F;int _T30;void*_T31;void*_T32;void*_T33;void*_T34;void*_T35;void*_T36;void*_T37;void*_T38;void*_T39;void*_T3A;int*_T3B;int _T3C;void*_T3D;void*_T3E;void*_T3F;void*_T40;void*_T41;void*_T42;void*_T43;void*_T44;void*_T45;void*_T46;void*_T47;void*_T48;void*_T49;void*_T4A;void*_T4B;void*_T4C;void*_T4D;void*_T4E;void*_T4F;void*_T50;void*_T51;void*_T52;void*_T53;void*_T54;void*_T55;void*_T56;int*_T57;int _T58;void*_T59;void*_T5A;void*_T5B;void*_T5C;int _T5D;int _T5E;struct Cyc_List_List*_T5F;struct Cyc_AssnDef_Accum*_T60;struct Cyc_List_List*_T61;void*_T62;struct Cyc_List_List*_T63;void*_T64;struct Cyc_List_List*_T65;struct Cyc_List_List*_T66;intptr_t _T67;unsigned _T68;struct Cyc_List_List*_T69;void*_T6A;void*_T6B;void*_T6C;int*_T6D;int _T6E;void*_T6F;void*_T70;void*_T71;void*_T72;void*_T73;void*_T74;unsigned _T75;unsigned _T76;void*_T77;void*_T78;int*_T79;int _T7A;void*_T7B;void*_T7C;void*_T7D;void*_T7E;void*_T7F;void*_T80;void*_T81;void*_T82;unsigned _T83;void*_T84;unsigned _T85;void*_T86;void*_T87;void*_T88;unsigned _T89;void*_T8A;void*_T8B;unsigned _T8C;void*_T8D;unsigned _T8E;void*_T8F;void*_T90;void*_T91;void*_T92;int*_T93;int _T94;void*_T95;void*_T96;void*_T97;void*_T98;void*_T99;void*_T9A;struct Cyc_Absyn_Vardecl*_T9B;int _T9C;struct Cyc_Absyn_Vardecl*_T9D;int _T9E;void*_T9F;void*_TA0;int*_TA1;int _TA2;void*_TA3;void*_TA4;void*_TA5;void*_TA6;void*_TA7;void*_TA8;unsigned _TA9;unsigned _TAA;void*_TAB;void*_TAC;int*_TAD;int _TAE;void*_TAF;void*_TB0;void*_TB1;void*_TB2;void*_TB3;void*_TB4;void*_TB5;void*_TB6;void*_TB7;void*_TB8;int*_TB9;int _TBA;void*_TBB;void*_TBC;void*_TBD;void*_TBE;void*_TBF;intptr_t _TC0;struct Cyc_AssnDef_Accum*_TC1;struct Cyc_AssnDef_Accum*_TC2;void*_TC3;void*_TC4;struct Cyc_AssnDef_Accum*_TC5;struct Cyc_AssnDef_Accum*_TC6;void*_TC7;void*_TC8;void*_TC9;
if(ta!=tb)goto _TL2E3;_T0= ta;
return _T0;_TL2E3:{struct _tuple17 _TCA;
_TCA.f0= ta;_TCA.f1= tb;_T1= _TCA;}{struct _tuple17 _TCA=_T1;unsigned _TCB;intptr_t _TCC;unsigned _TCD;intptr_t _TCE;void*_TCF;void*_TD0;void*_TD1;void*_TD2;enum Cyc_Absyn_Primop _TD3;void*_TD4;void*_TD5;enum Cyc_Absyn_Primop _TD6;_T2= _TCA.f0;_T3= (int*)_T2;_T4= *_T3;switch(_T4){case 3: _T5= _TCA.f1;_T6= (int*)_T5;_T7= *_T6;if(_T7!=3)goto _TL2E6;_T8= _TCA.f0;{struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_TD7=(struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_T8;_TD6= _TD7->f1;_T9= _TD7->f2;_TD5= (void*)_T9;_TA= _TD7->f3;_TD4= (void*)_TA;}_TB= _TCA.f1;{struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_TD7=(struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_TB;_TD3= _TD7->f1;_TC= _TD7->f2;_TD2= (void*)_TC;_TD= _TD7->f3;_TD1= (void*)_TD;}_TE= (enum Cyc_Absyn_Primop)_TD6;_TF= (int)_TE;_T10= (enum Cyc_Absyn_Primop)_TD3;_T11= (int)_T10;if(_TF!=_T11)goto _TL2E8;{enum Cyc_Absyn_Primop pa=_TD6;void*ta1=_TD5;void*topta=_TD4;enum Cyc_Absyn_Primop pb=_TD3;void*tb1=_TD2;void*toptb=_TD1;
# 2903
void*t1=Cyc_AssnDef_unify_term(accum,ta1,tb1);_T12= 
Cyc_AssnDef_unop(pa,t1,topta);return _T12;}_TL2E8: goto _LL19;_TL2E6: goto _LL19;case 4: _T13= _TCA.f1;_T14= (int*)_T13;_T15= *_T14;if(_T15!=4)goto _TL2EA;_T16= _TCA.f0;{struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_TD7=(struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T16;_TD6= _TD7->f1;_T17= _TD7->f2;_TD5= (void*)_T17;_T18= _TD7->f3;_TD4= (void*)_T18;_T19= _TD7->f4;_TD2= (void*)_T19;}_T1A= _TCA.f1;{struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_TD7=(struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T1A;_TD3= _TD7->f1;_T1B= _TD7->f2;_TD1= (void*)_T1B;_T1C= _TD7->f3;_TD0= (void*)_T1C;_T1D= _TD7->f4;_TCF= (void*)_T1D;}_T1E= (enum Cyc_Absyn_Primop)_TD6;_T1F= (int)_T1E;_T20= (enum Cyc_Absyn_Primop)_TD3;_T21= (int)_T20;if(_T1F!=_T21)goto _TL2EC;{enum Cyc_Absyn_Primop pa=_TD6;void*ta1=_TD5;void*ta2=_TD4;void*topta=_TD2;enum Cyc_Absyn_Primop pb=_TD3;void*tb1=_TD1;void*tb2=_TD0;void*toptb=_TCF;
# 2906
void*t1=Cyc_AssnDef_unify_term(accum,ta1,tb1);
void*t2=Cyc_AssnDef_unify_term(accum,ta2,tb2);_T22= 
Cyc_AssnDef_binop(pa,t1,t2,topta);return _T22;}_TL2EC: goto _LL19;_TL2EA: goto _LL19;case 5: _T23= _TCA.f1;_T24= (int*)_T23;_T25= *_T24;if(_T25!=5)goto _TL2EE;_T26= _TCA.f0;{struct Cyc_AssnDef_Cast_AssnDef_Term_struct*_TD7=(struct Cyc_AssnDef_Cast_AssnDef_Term_struct*)_T26;_T27= _TD7->f1;_TD5= (void*)_T27;_T28= _TD7->f2;_TD4= (void*)_T28;}_T29= _TCA.f1;{struct Cyc_AssnDef_Cast_AssnDef_Term_struct*_TD7=(struct Cyc_AssnDef_Cast_AssnDef_Term_struct*)_T29;_T2A= _TD7->f1;_TD2= (void*)_T2A;_T2B= _TD7->f2;_TD1= (void*)_T2B;}{void*atype=_TD5;void*ta1=_TD4;void*btype=_TD2;void*tb1=_TD1;_T2C= 
# 2910
Cyc_Unify_unify(atype,btype);if(_T2C)goto _TL2F0;else{goto _TL2F2;}
_TL2F2: goto _LL0;_TL2F0: {
void*t1=Cyc_AssnDef_unify_term(accum,ta1,tb1);_T2D= 
Cyc_AssnDef_cast(atype,t1);return _T2D;}}_TL2EE: goto _LL19;case 6: _T2E= _TCA.f1;_T2F= (int*)_T2E;_T30= *_T2F;if(_T30!=6)goto _TL2F3;_T31= _TCA.f0;{struct Cyc_AssnDef_Select_AssnDef_Term_struct*_TD7=(struct Cyc_AssnDef_Select_AssnDef_Term_struct*)_T31;_T32= _TD7->f1;_TD5= (void*)_T32;_T33= _TD7->f2;_TD4= (void*)_T33;_T34= _TD7->f3;_TD2= (void*)_T34;}_T35= _TCA.f1;{struct Cyc_AssnDef_Select_AssnDef_Term_struct*_TD7=(struct Cyc_AssnDef_Select_AssnDef_Term_struct*)_T35;_T36= _TD7->f1;_TD1= (void*)_T36;_T37= _TD7->f2;_TD0= (void*)_T37;_T38= _TD7->f3;_TCF= (void*)_T38;}{void*ma=_TD5;void*aa=_TD4;void*ta=_TD2;void*mb=_TD1;void*ab=_TD0;void*tb=_TCF;
# 2915
void*m=Cyc_AssnDef_unify_term(accum,ma,mb);
void*a=Cyc_AssnDef_unify_term(accum,aa,ab);_T39= 
Cyc_AssnDef_select(m,a,ta);return _T39;}_TL2F3: goto _LL19;case 7: _T3A= _TCA.f1;_T3B= (int*)_T3A;_T3C= *_T3B;if(_T3C!=7)goto _TL2F5;_T3D= _TCA.f0;{struct Cyc_AssnDef_Update_AssnDef_Term_struct*_TD7=(struct Cyc_AssnDef_Update_AssnDef_Term_struct*)_T3D;_T3E= _TD7->f1;_TD5= (void*)_T3E;_T3F= _TD7->f2;_TD4= (void*)_T3F;_T40= _TD7->f3;_TD2= (void*)_T40;}_T41= _TCA.f1;{struct Cyc_AssnDef_Update_AssnDef_Term_struct*_TD7=(struct Cyc_AssnDef_Update_AssnDef_Term_struct*)_T41;_T42= _TD7->f1;_TD1= (void*)_T42;_T43= _TD7->f2;_TD0= (void*)_T43;_T44= _TD7->f3;_TCF= (void*)_T44;}{void*ma=_TD5;void*aa=_TD4;void*va=_TD2;void*mb=_TD1;void*ab=_TD0;void*vb=_TCF;
# 2919
if(aa!=ab)goto _TL2F7;{
void*m=Cyc_AssnDef_unify_term(accum,ma,mb);
void*v=Cyc_AssnDef_unify_term(accum,va,vb);_T45= 
Cyc_AssnDef_update(m,aa,v);return _T45;}
# 2924
_TL2F7: _T46= ma;_T47= ab;_T48= ma;_T49= ab;_T4A= Cyc_AssnDef_get_term_type(vb);_T4B= Cyc_AssnDef_select(_T48,_T49,_T4A);_T4C= Cyc_AssnDef_update(_T46,_T47,_T4B);_T4D= aa;_T4E= va;{void*t1=Cyc_AssnDef_update(_T4C,_T4D,_T4E);_T4F= 
Cyc_AssnDef_update(mb,ab,vb);_T50= aa;_T51= Cyc_AssnDef_update(mb,ab,vb);_T52= aa;_T53= Cyc_AssnDef_get_term_type(va);_T54= Cyc_AssnDef_select(_T51,_T52,_T53);{void*t2=Cyc_AssnDef_update(_T4F,_T50,_T54);_T55= 
Cyc_AssnDef_unify_term(accum,t1,t2);return _T55;}}}_TL2F5: goto _LL19;case 8: _T56= _TCA.f1;_T57= (int*)_T56;_T58= *_T57;if(_T58!=8)goto _TL2F9;_T59= _TCA.f0;{struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*_TD7=(struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*)_T59;_TCE= _TD7->f1;_TCD= _TD7->f2;_TD5= _TD7->f3;_T5A= _TD7->f4;_TD4= (void*)_T5A;}_T5B= _TCA.f1;{struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*_TD7=(struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*)_T5B;_TCC= _TD7->f1;_TCB= _TD7->f2;_TD2= _TD7->f3;_T5C= _TD7->f4;_TD1= (void*)_T5C;}{intptr_t aisu=_TCE;unsigned atag=_TCD;struct Cyc_List_List*ats=_TD5;void*atopt=_TD4;intptr_t bisu=_TCC;unsigned btag=_TCB;struct Cyc_List_List*bts=_TD2;void*btopt=_TD1;
# 2935
if(aisu!=bisu)goto _TL2FD;else{goto _TL2FF;}_TL2FF: if(atag!=btag)goto _TL2FD;else{goto _TL2FE;}_TL2FE: _T5D= Cyc_List_length(ats);_T5E= Cyc_List_length(bts);if(_T5D!=_T5E)goto _TL2FD;else{goto _TL2FB;}
_TL2FD: goto _LL0;_TL2FB: {
struct Cyc_List_List*ts=0;
_TL303: if(ats!=0)goto _TL304;else{goto _TL302;}_TL304: if(bts!=0)goto _TL301;else{goto _TL302;}
_TL301:{struct Cyc_List_List*_TD7=_cycalloc(sizeof(struct Cyc_List_List));_T60= accum;_T61= ats;_T62= _T61->hd;_T63= bts;_T64= _T63->hd;({__typeof__(Cyc_AssnDef_unify_term(_T60,_T62,_T64))_TD8=Cyc_AssnDef_unify_term(_T60,_T62,_T64);_TD7->hd= _TD8;});_TD7->tl= ts;_T5F= (struct Cyc_List_List*)_TD7;}ts= _T5F;_T65= ats;
# 2938
ats= _T65->tl;_T66= bts;bts= _T66->tl;goto _TL303;_TL302: _T67= aisu;_T68= atag;_T69= 
# 2940
Cyc_List_imp_rev(ts);_T6A= atopt;_T6B= Cyc_AssnDef_aggr(_T67,_T68,_T69,_T6A);return _T6B;}}_TL2F9: goto _LL19;case 9: _T6C= _TCA.f1;_T6D= (int*)_T6C;_T6E= *_T6D;if(_T6E!=9)goto _TL305;_T6F= _TCA.f0;{struct Cyc_AssnDef_Proj_AssnDef_Term_struct*_TD7=(struct Cyc_AssnDef_Proj_AssnDef_Term_struct*)_T6F;_T70= _TD7->f1;_TD5= (void*)_T70;_TCD= _TD7->f2;_T71= _TD7->f3;_TD4= (void*)_T71;}_T72= _TCA.f1;{struct Cyc_AssnDef_Proj_AssnDef_Term_struct*_TD7=(struct Cyc_AssnDef_Proj_AssnDef_Term_struct*)_T72;_T73= _TD7->f1;_TD2= (void*)_T73;_TCB= _TD7->f2;_T74= _TD7->f3;_TD1= (void*)_T74;}_T75= (unsigned)_TCD;_T76= (unsigned)_TCB;if(_T75!=_T76)goto _TL307;{void*at=_TD5;unsigned ai=_TCD;void*atopt=_TD4;void*bt=_TD2;unsigned bi=_TCB;void*btopt=_TD1;
# 2942
void*t=Cyc_AssnDef_unify_term(accum,at,bt);_T77= 
Cyc_AssnDef_proj(t,ai,atopt);return _T77;}_TL307: goto _LL19;_TL305: goto _LL19;case 10: _T78= _TCA.f1;_T79= (int*)_T78;_T7A= *_T79;if(_T7A!=10)goto _TL309;_T7B= _TCA.f0;{struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*_TD7=(struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*)_T7B;_T7C= _TD7->f1;_TD5= (void*)_T7C;_TCD= _TD7->f2;_T7D= _TD7->f3;_TD4= (void*)_T7D;}_T7E= _TCA.f1;{struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*_TD7=(struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*)_T7E;_T7F= _TD7->f1;_TD2= (void*)_T7F;_TCB= _TD7->f2;_T80= _TD7->f3;_TD1= (void*)_T80;}{void*at=_TD5;unsigned ai=_TCD;void*av=_TD4;void*bt=_TD2;unsigned bi=_TCB;void*bv=_TD1;
# 2945
if(ai!=bi)goto _TL30B;{
void*t=Cyc_AssnDef_unify_term(accum,at,bt);
void*v=Cyc_AssnDef_unify_term(accum,av,bv);_T81= 
Cyc_AssnDef_aggr_update(t,ai,v);return _T81;}
# 2950
_TL30B: _T82= ta;_T83= bi;_T84= ta;_T85= bi;_T86= Cyc_AssnDef_get_term_type(bv);_T87= Cyc_AssnDef_proj(_T84,_T85,_T86);_T88= Cyc_AssnDef_aggr_update(_T82,_T83,_T87);_T89= ai;_T8A= av;{void*t1=Cyc_AssnDef_aggr_update(_T88,_T89,_T8A);_T8B= 
Cyc_AssnDef_aggr_update(tb,bi,bv);_T8C= ai;_T8D= 
Cyc_AssnDef_aggr_update(tb,bi,bv);_T8E= ai;_T8F= Cyc_AssnDef_get_term_type(av);_T90= Cyc_AssnDef_proj(_T8D,_T8E,_T8F);{
# 2951
void*t2=Cyc_AssnDef_aggr_update(_T8B,_T8C,_T90);_T91= 
# 2953
Cyc_AssnDef_unify_term(accum,t1,t2);return _T91;}}}_TL309: goto _LL19;case 11: _T92= _TCA.f1;_T93= (int*)_T92;_T94= *_T93;if(_T94!=11)goto _TL30D;_T95= _TCA.f0;{struct Cyc_AssnDef_Addr_AssnDef_Term_struct*_TD7=(struct Cyc_AssnDef_Addr_AssnDef_Term_struct*)_T95;_TD5= _TD7->f1;_T96= _TD7->f2;_TD4= (void*)_T96;_T97= _TD7->f3;_TD2= (void*)_T97;}_T98= _TCA.f1;{struct Cyc_AssnDef_Addr_AssnDef_Term_struct*_TD7=(struct Cyc_AssnDef_Addr_AssnDef_Term_struct*)_T98;_TD1= _TD7->f1;_T99= _TD7->f2;_TD0= (void*)_T99;_T9A= _TD7->f3;_TCF= (void*)_T9A;}_T9B= (struct Cyc_Absyn_Vardecl*)_TD5;_T9C= (int)_T9B;_T9D= (struct Cyc_Absyn_Vardecl*)_TD1;_T9E= (int)_T9D;if(_T9C!=_T9E)goto _TL30F;{struct Cyc_Absyn_Vardecl*ax=_TD5;void*ai=_TD4;void*atopt=_TD2;struct Cyc_Absyn_Vardecl*bx=_TD1;void*bi=_TD0;void*btopt=_TCF;
# 2956
void*i=Cyc_AssnDef_unify_term(accum,ai,bi);_T9F= 
Cyc_AssnDef_addr(ax,i);return _T9F;}_TL30F: goto _LL19;_TL30D: goto _LL19;case 13: _TA0= _TCA.f1;_TA1= (int*)_TA0;_TA2= *_TA1;if(_TA2!=13)goto _TL311;_TA3= _TCA.f0;{struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*_TD7=(struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*)_TA3;_TA4= _TD7->f1;_TD5= (void*)_TA4;_TCD= _TD7->f2;_TA5= _TD7->f3;_TD4= (void*)_TA5;}_TA6= _TCA.f1;{struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*_TD7=(struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*)_TA6;_TA7= _TD7->f1;_TD2= (void*)_TA7;_TCB= _TD7->f2;_TA8= _TD7->f3;_TD1= (void*)_TA8;}_TA9= (unsigned)_TCD;_TAA= (unsigned)_TCB;if(_TA9!=_TAA)goto _TL313;{void*at=_TD5;unsigned ai=_TCD;void*atopt=_TD4;void*bt=_TD2;unsigned bi=_TCB;void*btopt=_TD1;
# 2962
void*t=Cyc_AssnDef_unify_term(accum,at,bt);_TAB= 
Cyc_AssnDef_offsetf(t,ai,atopt);return _TAB;}_TL313: goto _LL19;_TL311: goto _LL19;case 14: _TAC= _TCA.f1;_TAD= (int*)_TAC;_TAE= *_TAD;if(_TAE!=14)goto _TL315;_TAF= _TCA.f0;{struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*_TD7=(struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*)_TAF;_TB0= _TD7->f1;_TD5= (void*)_TB0;_TB1= _TD7->f2;_TD4= (void*)_TB1;_TB2= _TD7->f3;_TD2= (void*)_TB2;}_TB3= _TCA.f1;{struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*_TD7=(struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*)_TB3;_TB4= _TD7->f1;_TD1= (void*)_TB4;_TB5= _TD7->f2;_TD0= (void*)_TB5;_TB6= _TD7->f3;_TCF= (void*)_TB6;}{void*at=_TD5;void*ai=_TD4;void*atopt=_TD2;void*bt=_TD1;void*bi=_TD0;void*btopt=_TCF;
# 2965
void*t=Cyc_AssnDef_unify_term(accum,at,bt);
void*i=Cyc_AssnDef_unify_term(accum,ai,bi);_TB7= 
Cyc_AssnDef_offseti(t,i,atopt);return _TB7;}_TL315: goto _LL19;case 15: _TB8= _TCA.f1;_TB9= (int*)_TB8;_TBA= *_TB9;if(_TBA!=15)goto _TL317;_TBB= _TCA.f0;{struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*_TD7=(struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*)_TBB;_TBC= _TD7->f1;_TD5= (void*)_TBC;}_TBD= _TCA.f1;{struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*_TD7=(struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*)_TBD;_TBE= _TD7->f1;_TD4= (void*)_TBE;}{void*at=_TD5;void*bt=_TD4;
# 2969
void*t=Cyc_AssnDef_unify_term(accum,at,bt);_TBF= 
Cyc_AssnDef_tagof_tm(t);return _TBF;}_TL317: goto _LL19;default: _LL19: goto _LL0;}_LL0:;}{
# 2975
void*topta=Cyc_AssnDef_get_term_type(ta);
void*toptb=Cyc_AssnDef_get_term_type(tb);
void*topt=0;
# 2979
if(topta==0)goto _TL319;if(toptb==0)goto _TL319;_TC0= Cyc_Unify_unify(topta,toptb);if(!_TC0)goto _TL319;
topt= topta;goto _TL31A;_TL319: _TL31A: {
# 2982
void*v=Cyc_AssnDef_fresh_var(0,topt);_TC1= accum;_TC2= accum;_TC3= _TC2->a1;_TC4= 
Cyc_AssnDef_eq(v,ta);({__typeof__(Cyc_AssnDef_and(_TC3,_TC4))_TCA=Cyc_AssnDef_and(_TC3,_TC4);_TC1->a1= _TCA;});_TC5= accum;_TC6= accum;_TC7= _TC6->a2;_TC8= 
Cyc_AssnDef_eq(v,tb);({__typeof__(Cyc_AssnDef_and(_TC7,_TC8))_TCA=Cyc_AssnDef_and(_TC7,_TC8);_TC5->a2= _TCA;});_TC9= v;
# 2986
return _TC9;}}}
# 2992
static struct Cyc_AssnDef_Accum*Cyc_AssnDef_foldm1(struct Cyc_Absyn_Vardecl*vd,void*t,struct Cyc_AssnDef_Accum*accum){struct Cyc_AssnDef_Accum*_T0;struct Cyc_Dict_Dict _T1;struct Cyc_Absyn_Vardecl*_T2;void*_T3;void*_T4;int*_T5;int _T6;void*_T7;struct Cyc_AssnDef_Accum*_T8;void*_T9;intptr_t _TA;void*_TB;struct Cyc_AssnDef_Accum*_TC;struct Cyc_Dict_Dict _TD;intptr_t _TE;struct Cyc_AssnDef_Accum*_TF;struct Cyc_AssnDef_Accum*_T10;struct Cyc_Dict_Dict _T11;struct Cyc_Absyn_Vardecl*_T12;void*_T13;void*_T14;struct Cyc_AssnDef_Accum*_T15;struct Cyc_AssnDef_Accum*_T16;struct Cyc_Dict_Dict _T17;struct Cyc_Absyn_Vardecl*_T18;void*_T19;void*_T1A;struct Cyc_AssnDef_Accum*_T1B;struct Cyc_Absyn_Vardecl*_T1C;struct Cyc_Absyn_Vardecl*_T1D;void*_T1E;struct Cyc_AssnDef_Accum*_T1F;struct Cyc_AssnDef_Accum*_T20;void*_T21;void*_T22;struct Cyc_AssnDef_Accum*_T23;struct Cyc_AssnDef_Accum*_T24;struct Cyc_Dict_Dict _T25;struct Cyc_Absyn_Vardecl*_T26;void*_T27;void*_T28;struct Cyc_AssnDef_Accum*_T29;struct Cyc_AssnDef_Accum*_T2A;struct Cyc_Dict_Dict _T2B;struct Cyc_Absyn_Vardecl*_T2C;void*_T2D;void*_T2E;struct Cyc_AssnDef_Accum*_T2F;struct Cyc_AssnDef_Accum*_T30;struct Cyc_Dict_Dict _T31;struct Cyc_Absyn_Vardecl*_T32;void*_T33;void*_T34;struct Cyc_AssnDef_Accum*_T35;void*_T36;void**_T37;void*_T38;struct Cyc_AssnDef_Accum*_T39;struct Cyc_AssnDef_Accum*_T3A;struct Cyc_Dict_Dict _T3B;struct Cyc_Absyn_Vardecl*_T3C;void*_T3D;void*_T3E;struct Cyc_AssnDef_Accum*_T3F;struct _tuple17 _T40;void**_T41;void*_T42;int*_T43;int _T44;void*_T45;int*_T46;int _T47;void*_T48;struct Cyc_AssnDef_Accum*_T49;void*_T4A;intptr_t _T4B;void*_T4C;struct Cyc_AssnDef_Accum*_T4D;struct Cyc_Dict_Dict _T4E;intptr_t _T4F;struct Cyc_AssnDef_Accum*_T50;struct Cyc_AssnDef_Accum*_T51;void*_T52;void*_T53;void**_T54;void*_T55;void*_T56;struct Cyc_AssnDef_Accum*_T57;struct Cyc_AssnDef_Accum*_T58;struct Cyc_Dict_Dict _T59;struct Cyc_Absyn_Vardecl*_T5A;void*_T5B;void*_T5C;struct Cyc_AssnDef_Accum*_T5D;struct Cyc_AssnDef_Accum*_T5E;struct Cyc_Dict_Dict _T5F;struct Cyc_Absyn_Vardecl*_T60;void*_T61;void*_T62;struct Cyc_AssnDef_Accum*_T63;void**_T64;void*_T65;struct Cyc_AssnDef_Accum*_T66;void*_T67;intptr_t _T68;void**_T69;void*_T6A;struct Cyc_AssnDef_Accum*_T6B;struct Cyc_Dict_Dict _T6C;intptr_t _T6D;struct Cyc_AssnDef_Accum*_T6E;struct Cyc_AssnDef_Accum*_T6F;void*_T70;void*_T71;void**_T72;void*_T73;void*_T74;struct Cyc_AssnDef_Accum*_T75;struct Cyc_AssnDef_Accum*_T76;struct Cyc_Dict_Dict _T77;struct Cyc_Absyn_Vardecl*_T78;void*_T79;void**_T7A;void*_T7B;struct Cyc_AssnDef_Accum*_T7C;struct Cyc_AssnDef_Accum*_T7D;struct Cyc_Dict_Dict _T7E;struct Cyc_Absyn_Vardecl*_T7F;void*_T80;void**_T81;void*_T82;struct Cyc_AssnDef_Accum*_T83;void*_T84;struct Cyc_AssnDef_Accum*_T85;void*_T86;intptr_t _T87;void*_T88;struct Cyc_AssnDef_Accum*_T89;struct Cyc_Dict_Dict _T8A;intptr_t _T8B;struct Cyc_AssnDef_Accum*_T8C;struct Cyc_AssnDef_Accum*_T8D;void*_T8E;void*_T8F;void**_T90;void*_T91;void*_T92;struct Cyc_AssnDef_Accum*_T93;struct Cyc_AssnDef_Accum*_T94;struct Cyc_Dict_Dict _T95;struct Cyc_Absyn_Vardecl*_T96;void*_T97;void*_T98;struct Cyc_AssnDef_Accum*_T99;struct Cyc_AssnDef_Accum*_T9A;struct Cyc_Dict_Dict _T9B;struct Cyc_Absyn_Vardecl*_T9C;void*_T9D;void*_T9E;struct Cyc_AssnDef_Accum*_T9F;void*_TA0;int*_TA1;int _TA2;void**_TA3;void*_TA4;struct Cyc_AssnDef_Accum*_TA5;void*_TA6;intptr_t _TA7;void**_TA8;void*_TA9;struct Cyc_AssnDef_Accum*_TAA;struct Cyc_Dict_Dict _TAB;intptr_t _TAC;struct Cyc_AssnDef_Accum*_TAD;struct Cyc_AssnDef_Accum*_TAE;void*_TAF;void*_TB0;void**_TB1;void*_TB2;void*_TB3;struct Cyc_AssnDef_Accum*_TB4;struct Cyc_AssnDef_Accum*_TB5;struct Cyc_Dict_Dict _TB6;struct Cyc_Absyn_Vardecl*_TB7;void*_TB8;void**_TB9;void*_TBA;struct Cyc_AssnDef_Accum*_TBB;struct Cyc_AssnDef_Accum*_TBC;struct Cyc_Dict_Dict _TBD;struct Cyc_Absyn_Vardecl*_TBE;void*_TBF;void**_TC0;void*_TC1;struct Cyc_AssnDef_Accum*_TC2;struct Cyc_AssnDef_Accum*_TC3;void*_TC4;void**_TC5;void*_TC6;struct Cyc_AssnDef_Accum*_TC7;struct Cyc_AssnDef_Accum*_TC8;struct Cyc_Dict_Dict _TC9;struct Cyc_Absyn_Vardecl*_TCA;void*_TCB;void*_TCC;struct Cyc_AssnDef_Accum*_TCD;struct Cyc_AssnDef_Accum*_TCE;struct Cyc_Dict_Dict _TCF;struct Cyc_Absyn_Vardecl*_TD0;void*_TD1;void*_TD2;struct Cyc_AssnDef_Accum*_TD3;struct Cyc_AssnDef_Accum*_TD4;struct Cyc_Dict_Dict _TD5;struct Cyc_Absyn_Vardecl*_TD6;void*_TD7;void*_TD8;struct Cyc_AssnDef_Accum*_TD9;_T0= accum;_T1= _T0->m2;_T2= vd;_T3= (void*)_T2;{
void**t2=Cyc_Dict_lookup_opt(_T1,_T3);
# 2997
if(t2!=0)goto _TL31B;_T4= t;_T5= (int*)_T4;_T6= *_T5;if(_T6!=2)goto _TL31D;_T7= t;_T8= accum;_T9= _T8->a2;_TA= 
# 3000
Cyc_AssnDef_logicvar_in_assn(_T7,_T9);if(_TA)goto _TL31F;else{goto _TL321;}_TL321: _TB= t;_TC= accum;_TD= _TC->m2;_TE= Cyc_AssnDef_logicvar_in_map(_TB,_TD);if(_TE)goto _TL31F;else{goto _TL322;}
_TL322: _TF= accum;_T10= accum;_T11= _T10->m2;_T12= vd;_T13= (void*)_T12;_T14= t;({__typeof__(Cyc_Dict_insert(_T11,_T13,_T14))_TDA=Cyc_Dict_insert(_T11,_T13,_T14);_TF->m2= _TDA;});_T15= accum;_T16= accum;_T17= _T16->m;_T18= vd;_T19= (void*)_T18;_T1A= t;
({__typeof__(Cyc_Dict_insert(_T17,_T19,_T1A))_TDA=Cyc_Dict_insert(_T17,_T19,_T1A);_T15->m= _TDA;});_T1B= accum;
return _T1B;_TL31F: goto _LL0;_TL31D: goto _LL0;_LL0: _T1C= vd;_T1D= vd;_T1E= _T1D->type;{
# 3009
void*v=Cyc_AssnDef_fresh_var(_T1C,_T1E);_T1F= accum;_T20= accum;_T21= _T20->a1;_T22= 
Cyc_AssnDef_eq(v,t);({__typeof__(Cyc_AssnDef_and(_T21,_T22))_TDA=Cyc_AssnDef_and(_T21,_T22);_T1F->a1= _TDA;});_T23= accum;_T24= accum;_T25= _T24->m1;_T26= vd;_T27= (void*)_T26;_T28= v;
({__typeof__(Cyc_Dict_insert(_T25,_T27,_T28))_TDA=Cyc_Dict_insert(_T25,_T27,_T28);_T23->m1= _TDA;});_T29= accum;_T2A= accum;_T2B= _T2A->m2;_T2C= vd;_T2D= (void*)_T2C;_T2E= v;
({__typeof__(Cyc_Dict_insert(_T2B,_T2D,_T2E))_TDA=Cyc_Dict_insert(_T2B,_T2D,_T2E);_T29->m2= _TDA;});_T2F= accum;_T30= accum;_T31= _T30->m;_T32= vd;_T33= (void*)_T32;_T34= v;
({__typeof__(Cyc_Dict_insert(_T31,_T33,_T34))_TDA=Cyc_Dict_insert(_T31,_T33,_T34);_T2F->m= _TDA;});_T35= accum;
return _T35;}_TL31B: _T36= t;_T37= t2;_T38= *_T37;
# 3018
if(_T36!=_T38)goto _TL323;_T39= accum;_T3A= accum;_T3B= _T3A->m;_T3C= vd;_T3D= (void*)_T3C;_T3E= t;
# 3021
({__typeof__(Cyc_Dict_insert(_T3B,_T3D,_T3E))_TDA=Cyc_Dict_insert(_T3B,_T3D,_T3E);_T39->m= _TDA;});_T3F= accum;
return _T3F;_TL323:{struct _tuple17 _TDA;
# 3027
_TDA.f0= t;_T41= t2;_TDA.f1= *_T41;_T40= _TDA;}{struct _tuple17 _TDA=_T40;_T42= _TDA.f0;_T43= (int*)_T42;_T44= *_T43;if(_T44!=2)goto _TL325;_T45= _TDA.f1;_T46= (int*)_T45;_T47= *_T46;if(_T47!=2)goto _TL327;_T48= t;_T49= accum;_T4A= _T49->a2;_T4B= 
# 3029
Cyc_AssnDef_logicvar_in_assn(_T48,_T4A);if(_T4B)goto _TL329;else{goto _TL32B;}_TL32B: _T4C= t;_T4D= accum;_T4E= _T4D->m2;_T4F= Cyc_AssnDef_logicvar_in_map(_T4C,_T4E);if(_T4F)goto _TL329;else{goto _TL32C;}
# 3031
_TL32C: _T50= accum;_T51= accum;_T52= _T51->a2;_T53= t;_T54= t2;_T55= *_T54;_T56= Cyc_AssnDef_eq(_T53,_T55);({__typeof__(Cyc_AssnDef_and(_T52,_T56))_TDB=Cyc_AssnDef_and(_T52,_T56);_T50->a2= _TDB;});_T57= accum;_T58= accum;_T59= _T58->m2;_T5A= vd;_T5B= (void*)_T5A;_T5C= t;
({__typeof__(Cyc_Dict_insert(_T59,_T5B,_T5C))_TDB=Cyc_Dict_insert(_T59,_T5B,_T5C);_T57->m2= _TDB;});_T5D= accum;_T5E= accum;_T5F= _T5E->m;_T60= vd;_T61= (void*)_T60;_T62= t;
({__typeof__(Cyc_Dict_insert(_T5F,_T61,_T62))_TDB=Cyc_Dict_insert(_T5F,_T61,_T62);_T5D->m= _TDB;});_T63= accum;
return _T63;
_TL329: _T64= t2;_T65= *_T64;_T66= accum;_T67= _T66->a1;_T68= Cyc_AssnDef_logicvar_in_assn(_T65,_T67);if(_T68)goto _TL32D;else{goto _TL32F;}_TL32F: _T69= t2;_T6A= *_T69;_T6B= accum;_T6C= _T6B->m1;_T6D= Cyc_AssnDef_logicvar_in_map(_T6A,_T6C);if(_T6D)goto _TL32D;else{goto _TL330;}
# 3037
_TL330: _T6E= accum;_T6F= accum;_T70= _T6F->a1;_T71= t;_T72= t2;_T73= *_T72;_T74= Cyc_AssnDef_eq(_T71,_T73);({__typeof__(Cyc_AssnDef_and(_T70,_T74))_TDB=Cyc_AssnDef_and(_T70,_T74);_T6E->a1= _TDB;});_T75= accum;_T76= accum;_T77= _T76->m1;_T78= vd;_T79= (void*)_T78;_T7A= t2;_T7B= *_T7A;
({__typeof__(Cyc_Dict_insert(_T77,_T79,_T7B))_TDB=Cyc_Dict_insert(_T77,_T79,_T7B);_T75->m1= _TDB;});_T7C= accum;_T7D= accum;_T7E= _T7D->m;_T7F= vd;_T80= (void*)_T7F;_T81= t2;_T82= *_T81;
({__typeof__(Cyc_Dict_insert(_T7E,_T80,_T82))_TDB=Cyc_Dict_insert(_T7E,_T80,_T82);_T7C->m= _TDB;});_T83= accum;
return _T83;_TL32D: goto _LL5;_TL327: _T84= t;_T85= accum;_T86= _T85->a2;_T87= 
# 3044
Cyc_AssnDef_logicvar_in_assn(_T84,_T86);if(_T87)goto _TL331;else{goto _TL333;}_TL333: _T88= t;_T89= accum;_T8A= _T89->m2;_T8B= Cyc_AssnDef_logicvar_in_map(_T88,_T8A);if(_T8B)goto _TL331;else{goto _TL334;}
# 3046
_TL334: _T8C= accum;_T8D= accum;_T8E= _T8D->a2;_T8F= t;_T90= t2;_T91= *_T90;_T92= Cyc_AssnDef_eq(_T8F,_T91);({__typeof__(Cyc_AssnDef_and(_T8E,_T92))_TDB=Cyc_AssnDef_and(_T8E,_T92);_T8C->a2= _TDB;});_T93= accum;_T94= accum;_T95= _T94->m2;_T96= vd;_T97= (void*)_T96;_T98= t;
({__typeof__(Cyc_Dict_insert(_T95,_T97,_T98))_TDB=Cyc_Dict_insert(_T95,_T97,_T98);_T93->m2= _TDB;});_T99= accum;_T9A= accum;_T9B= _T9A->m;_T9C= vd;_T9D= (void*)_T9C;_T9E= t;
({__typeof__(Cyc_Dict_insert(_T9B,_T9D,_T9E))_TDB=Cyc_Dict_insert(_T9B,_T9D,_T9E);_T99->m= _TDB;});_T9F= accum;
return _T9F;_TL331: goto _LL5;_TL325: _TA0= _TDA.f1;_TA1= (int*)_TA0;_TA2= *_TA1;if(_TA2!=2)goto _TL335;_TA3= t2;_TA4= *_TA3;_TA5= accum;_TA6= _TA5->a1;_TA7= 
# 3053
Cyc_AssnDef_logicvar_in_assn(_TA4,_TA6);if(_TA7)goto _TL337;else{goto _TL339;}_TL339: _TA8= t2;_TA9= *_TA8;_TAA= accum;_TAB= _TAA->m1;_TAC= Cyc_AssnDef_logicvar_in_map(_TA9,_TAB);if(_TAC)goto _TL337;else{goto _TL33A;}
# 3055
_TL33A: _TAD= accum;_TAE= accum;_TAF= _TAE->a1;_TB0= t;_TB1= t2;_TB2= *_TB1;_TB3= Cyc_AssnDef_eq(_TB0,_TB2);({__typeof__(Cyc_AssnDef_and(_TAF,_TB3))_TDB=Cyc_AssnDef_and(_TAF,_TB3);_TAD->a1= _TDB;});_TB4= accum;_TB5= accum;_TB6= _TB5->m1;_TB7= vd;_TB8= (void*)_TB7;_TB9= t2;_TBA= *_TB9;
({__typeof__(Cyc_Dict_insert(_TB6,_TB8,_TBA))_TDB=Cyc_Dict_insert(_TB6,_TB8,_TBA);_TB4->m1= _TDB;});_TBB= accum;_TBC= accum;_TBD= _TBC->m;_TBE= vd;_TBF= (void*)_TBE;_TC0= t2;_TC1= *_TC0;
({__typeof__(Cyc_Dict_insert(_TBD,_TBF,_TC1))_TDB=Cyc_Dict_insert(_TBD,_TBF,_TC1);_TBB->m= _TDB;});_TC2= accum;
return _TC2;_TL337: goto _LL5;_TL335: goto _LL5;_LL5:;}_TC3= accum;_TC4= t;_TC5= t2;_TC6= *_TC5;{
# 3065
void*newt=Cyc_AssnDef_unify_term(_TC3,_TC4,_TC6);_TC7= accum;_TC8= accum;_TC9= _TC8->m1;_TCA= vd;_TCB= (void*)_TCA;_TCC= newt;
({__typeof__(Cyc_Dict_insert(_TC9,_TCB,_TCC))_TDA=Cyc_Dict_insert(_TC9,_TCB,_TCC);_TC7->m1= _TDA;});_TCD= accum;_TCE= accum;_TCF= _TCE->m2;_TD0= vd;_TD1= (void*)_TD0;_TD2= newt;
({__typeof__(Cyc_Dict_insert(_TCF,_TD1,_TD2))_TDA=Cyc_Dict_insert(_TCF,_TD1,_TD2);_TCD->m2= _TDA;});_TD3= accum;_TD4= accum;_TD5= _TD4->m;_TD6= vd;_TD7= (void*)_TD6;_TD8= newt;
({__typeof__(Cyc_Dict_insert(_TD5,_TD7,_TD8))_TDA=Cyc_Dict_insert(_TD5,_TD7,_TD8);_TD3->m= _TDA;});_TD9= accum;
return _TD9;}}}
# 3076
static struct Cyc_AssnDef_Accum*Cyc_AssnDef_foldm2(struct Cyc_Absyn_Vardecl*vd,void*t,struct Cyc_AssnDef_Accum*accum){struct Cyc_Absyn_Vardecl*_T0;struct Cyc_Absyn_Vardecl*_T1;void*_T2;struct Cyc_AssnDef_Accum*_T3;void*_T4;struct Cyc_AssnDef_Accum*_T5;void*_T6;struct Cyc_AssnDef_Accum*_T7;struct Cyc_AssnDef_Accum*_T8;struct Cyc_Dict_Dict _T9;struct Cyc_Absyn_Vardecl*_TA;void*_TB;void*_TC;struct Cyc_AssnDef_Accum*_TD;_T0= vd;_T1= vd;_T2= _T1->type;{
# 3084
void*v=Cyc_AssnDef_fresh_var(_T0,_T2);_T3= accum;_T4= 
Cyc_AssnDef_eq(v,t);_T5= accum;_T6= _T5->a2;({__typeof__(Cyc_AssnDef_and(_T4,_T6))_TE=Cyc_AssnDef_and(_T4,_T6);_T3->a2= _TE;});_T7= accum;_T8= accum;_T9= _T8->m;_TA= vd;_TB= (void*)_TA;_TC= v;
({__typeof__(Cyc_Dict_insert(_T9,_TB,_TC))_TE=Cyc_Dict_insert(_T9,_TB,_TC);_T7->m= _TE;});_TD= accum;
return _TD;};}
# 3091
struct Cyc_Dict_Dict Cyc_AssnDef_empty_term_dict (void){struct Cyc_Dict_Dict*_T0;const struct _CycFn*_T1;struct Cyc_Dict_Dict*_T2;struct Cyc_Dict_Dict _T3;
static struct Cyc_Dict_Dict*term_dict=0;
# 3094
if(term_dict!=0)goto _TL33B;{struct Cyc_Dict_Dict*_T4=_cycalloc(sizeof(struct Cyc_Dict_Dict));_T1= & Cyc_Core_ptrcmp__fn;
({__typeof__(Cyc_Dict_empty(_T1))_T5=Cyc_Dict_empty(_T1);*_T4= _T5;});_T0= (struct Cyc_Dict_Dict*)_T4;}term_dict= _T0;goto _TL33C;_TL33B: _TL33C: _T2= term_dict;_T3= *_T2;
return _T3;}static struct Cyc_AssnDef_Accum*Cyc_AssnDef_foldm1(struct Cyc_Absyn_Vardecl*,void*,struct Cyc_AssnDef_Accum*);static void*Cyc_AssnDef_foldm1__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){return(void*)Cyc_AssnDef_foldm1((struct Cyc_Absyn_Vardecl*)a0,a1,(struct Cyc_AssnDef_Accum*)a2);}static const struct _CycFn Cyc_AssnDef_foldm1__fn={(void(*)(void))Cyc_AssnDef_foldm1__entry,(void(*)(void))Cyc_AssnDef_foldm1};static struct Cyc_AssnDef_Accum*Cyc_AssnDef_foldm2(struct Cyc_Absyn_Vardecl*,void*,struct Cyc_AssnDef_Accum*);static void*Cyc_AssnDef_foldm2__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){return(void*)Cyc_AssnDef_foldm2((struct Cyc_Absyn_Vardecl*)a0,a1,(struct Cyc_AssnDef_Accum*)a2);}static const struct _CycFn Cyc_AssnDef_foldm2__fn={(void(*)(void))Cyc_AssnDef_foldm2__entry,(void(*)(void))Cyc_AssnDef_foldm2};
# 3104
struct _tuple13 Cyc_AssnDef_unify_var_maps(struct Cyc_AssnDef_AssnMap am1,struct Cyc_AssnDef_AssnMap am2){struct Cyc_AssnDef_AssnMap _T0;void*_T1;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T2;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T3;void*_T4;struct _tuple13 _T5;struct Cyc_AssnDef_AssnMap _T6;struct Cyc_AssnDef_AssnMap _T7;struct Cyc_AssnDef_AssnMap _T8;struct Cyc_AssnDef_AssnMap _T9;void*_TA;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_TB;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_TC;void*_TD;struct _tuple13 _TE;struct Cyc_AssnDef_AssnMap _TF;struct Cyc_AssnDef_AssnMap _T10;struct Cyc_AssnDef_AssnMap _T11;struct Cyc_AssnDef_Accum _T12;struct Cyc_AssnDef_AssnMap _T13;struct Cyc_AssnDef_AssnMap _T14;struct Cyc_AssnDef_AssnMap _T15;struct Cyc_AssnDef_AssnMap _T16;const struct _CycFn*_T17;struct Cyc_AssnDef_AssnMap _T18;struct Cyc_Dict_Dict _T19;struct Cyc_AssnDef_Accum*_T1A;struct Cyc_AssnDef_Accum*_T1B;void*_T1C;const struct _CycFn*_T1D;struct Cyc_AssnDef_AssnMap _T1E;struct Cyc_Dict_Dict _T1F;struct Cyc_AssnDef_AssnMap _T20;struct Cyc_Dict_Dict _T21;struct Cyc_Dict_Dict _T22;struct Cyc_AssnDef_Accum*_T23;struct Cyc_AssnDef_Accum*_T24;void*_T25;struct _tuple13 _T26;struct Cyc_AssnDef_Accum _T27;struct Cyc_AssnDef_Accum _T28;struct Cyc_AssnDef_Accum _T29;_T0= am1;_T1= _T0.assn;_T2= & Cyc_AssnDef_false_assn;_T3= (struct Cyc_AssnDef_False_AssnDef_Assn_struct*)_T2;_T4= (void*)_T3;
# 3106
if(_T1!=_T4)goto _TL33D;{struct _tuple13 _T2A;_T6= am1;
_T2A.f0= _T6.assn;_T7= am2;_T2A.f1= _T7.assn;_T8= am2;_T2A.f2= _T8.map;_T5= _T2A;}return _T5;_TL33D: _T9= am2;_TA= _T9.assn;_TB= & Cyc_AssnDef_false_assn;_TC= (struct Cyc_AssnDef_False_AssnDef_Assn_struct*)_TB;_TD= (void*)_TC;
if(_TA!=_TD)goto _TL33F;{struct _tuple13 _T2A;_TF= am1;
_T2A.f0= _TF.assn;_T10= am2;_T2A.f1= _T10.assn;_T11= am1;_T2A.f2= _T11.map;_TE= _T2A;}return _TE;_TL33F:{struct Cyc_AssnDef_Accum _T2A;_T13= am1;
# 3111
_T2A.a1= _T13.assn;_T14= am2;_T2A.a2= _T14.assn;_T15= am1;_T2A.m1= _T15.map;_T16= am2;_T2A.m2= _T16.map;({__typeof__(Cyc_AssnDef_empty_map())_T2B=Cyc_AssnDef_empty_map();_T2A.m= _T2B;});_T12= _T2A;}{struct Cyc_AssnDef_Accum accum=_T12;_T17= & Cyc_AssnDef_foldm1__fn;_T18= am1;_T19= _T18.map;_T1A= & accum;_T1B= (struct Cyc_AssnDef_Accum*)_T1A;_T1C= (void*)_T1B;Cyc_Dict_fold(_T17,_T19,_T1C);_T1D= & Cyc_AssnDef_foldm2__fn;_T1E= am2;_T1F= _T1E.map;_T20= am1;_T21= _T20.map;_T22= 
# 3114
Cyc_Dict_difference(_T1F,_T21);_T23= & accum;_T24= (struct Cyc_AssnDef_Accum*)_T23;_T25= (void*)_T24;Cyc_Dict_fold(_T1D,_T22,_T25);{struct _tuple13 _T2A;_T27= accum;
# 3116
_T2A.f0= _T27.a1;_T28= accum;_T2A.f1= _T28.a2;_T29= accum;_T2A.f2= _T29.m;_T26= _T2A;}return _T26;}}
# 3119
static struct Cyc_Dict_Dict*Cyc_AssnDef_collect_subst(struct Cyc_Dict_Dict*map2,struct Cyc_Absyn_Vardecl*vd,void*value,struct Cyc_Dict_Dict*dict){void*_T0;int*_T1;int _T2;struct Cyc_Dict_Dict*_T3;struct Cyc_Dict_Dict _T4;struct Cyc_Absyn_Vardecl*_T5;void*_T6;struct Cyc_Dict_Dict*_T7;struct Cyc_Dict_Dict _T8;void*_T9;void**_TA;void**_TB;void*_TC;void*_TD;struct Cyc_Dict_Dict*_TE;struct Cyc_Dict_Dict*_TF;struct Cyc_Dict_Dict _T10;void*_T11;void**_T12;void*_T13;struct Cyc_Dict_Dict*_T14;struct Cyc_Dict_Dict*_T15;struct Cyc_Dict_Dict _T16;void*_T17;struct Cyc_Absyn_Vardecl*_T18;struct Cyc_Absyn_Vardecl*_T19;void*_T1A;void*_T1B;struct Cyc_Dict_Dict*_T1C;_T0= value;_T1= (int*)_T0;_T2= *_T1;if(_T2!=2)goto _TL341;_T3= map2;_T4= *_T3;_T5= vd;_T6= (void*)_T5;{
# 3126
void**v=Cyc_Dict_lookup_opt(_T4,_T6);_T7= dict;_T8= *_T7;_T9= value;_TA= 
# 3129
Cyc_Dict_lookup_opt(_T8,_T9);if(_TA!=0)goto _TL343;
if(v==0)goto _TL345;_TB= v;_TC= *_TB;_TD= value;if(_TC!=_TD)goto _TL345;{struct Cyc_Dict_Dict*_T1D=_cycalloc(sizeof(struct Cyc_Dict_Dict));_TF= dict;_T10= *_TF;_T11= value;_T12= v;_T13= *_T12;
({__typeof__(Cyc_Dict_insert(_T10,_T11,_T13))_T1E=Cyc_Dict_insert(_T10,_T11,_T13);*_T1D= _T1E;});_TE= (struct Cyc_Dict_Dict*)_T1D;}return _TE;_TL345:{struct Cyc_Dict_Dict*_T1D=_cycalloc(sizeof(struct Cyc_Dict_Dict));_T15= dict;_T16= *_T15;_T17= value;_T18= vd;_T19= vd;_T1A= _T19->type;_T1B= 
Cyc_AssnDef_fresh_var(_T18,_T1A);({__typeof__(Cyc_Dict_insert(_T16,_T17,_T1B))_T1E=Cyc_Dict_insert(_T16,_T17,_T1B);*_T1D= _T1E;});_T14= (struct Cyc_Dict_Dict*)_T1D;}return _T14;_TL343: goto _LL0;}_TL341: goto _LL0;_LL0: _T1C= dict;
# 3138
return _T1C;}static struct Cyc_Dict_Dict*Cyc_AssnDef_collect_subst(struct Cyc_Dict_Dict*,struct Cyc_Absyn_Vardecl*,void*,struct Cyc_Dict_Dict*);static void*Cyc_AssnDef_collect_subst__entry(const struct _CycFn*self,void*a0,void*a1,void*a2,void*a3){return(void*)Cyc_AssnDef_collect_subst((struct Cyc_Dict_Dict*)a0,(struct Cyc_Absyn_Vardecl*)a1,a2,(struct Cyc_Dict_Dict*)a3);}static const struct _CycFn Cyc_AssnDef_collect_subst__fn={(void(*)(void))Cyc_AssnDef_collect_subst__entry,(void(*)(void))Cyc_AssnDef_collect_subst};
# 3149
struct _tuple13 Cyc_AssnDef_unify_var_maps_subst(struct Cyc_AssnDef_AssnMap am1,struct Cyc_AssnDef_AssnMap am2){struct Cyc_AssnDef_AssnMap _T0;void*_T1;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T2;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T3;void*_T4;struct _tuple13 _T5;struct Cyc_AssnDef_AssnMap _T6;struct Cyc_AssnDef_AssnMap _T7;struct Cyc_AssnDef_AssnMap _T8;struct Cyc_AssnDef_AssnMap _T9;void*_TA;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_TB;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_TC;void*_TD;struct _tuple13 _TE;struct Cyc_AssnDef_AssnMap _TF;struct Cyc_AssnDef_AssnMap _T10;struct Cyc_AssnDef_AssnMap _T11;const struct _CycFn*_T12;struct Cyc_Dict_Dict*_T13;struct Cyc_Dict_Dict*_T14;void*_T15;struct Cyc_AssnDef_AssnMap _T16;struct Cyc_Dict_Dict _T17;struct Cyc_Dict_Dict*_T18;void*_T19;void*_T1A;struct Cyc_Dict_Dict*_T1B;struct _tuple13 _T1C;_T0= am1;_T1= _T0.assn;_T2= & Cyc_AssnDef_false_assn;_T3= (struct Cyc_AssnDef_False_AssnDef_Assn_struct*)_T2;_T4= (void*)_T3;
# 3151
if(_T1!=_T4)goto _TL347;{struct _tuple13 _T1D;_T6= am1;
_T1D.f0= _T6.assn;_T7= am2;_T1D.f1= _T7.assn;_T8= am2;_T1D.f2= _T8.map;_T5= _T1D;}return _T5;_TL347: _T9= am2;_TA= _T9.assn;_TB= & Cyc_AssnDef_false_assn;_TC= (struct Cyc_AssnDef_False_AssnDef_Assn_struct*)_TB;_TD= (void*)_TC;
if(_TA!=_TD)goto _TL349;{struct _tuple13 _T1D;_TF= am1;
_T1D.f0= _TF.assn;_T10= am2;_T1D.f1= _T10.assn;_T11= am1;_T1D.f2= _T11.map;_TE= _T1D;}return _TE;_TL349: _T12= & Cyc_AssnDef_collect_subst__fn;_T13= & am2.map;_T14= (struct Cyc_Dict_Dict*)_T13;_T15= (void*)_T14;_T16= am1;_T17= _T16.map;{struct Cyc_Dict_Dict*_T1D=_cycalloc(sizeof(struct Cyc_Dict_Dict));
# 3158
({__typeof__(Cyc_AssnDef_empty_term_dict())_T1E=Cyc_AssnDef_empty_term_dict();*_T1D= _T1E;});_T18= (struct Cyc_Dict_Dict*)_T1D;}_T19= (void*)_T18;_T1A= Cyc_Dict_fold_c(_T12,_T15,_T17,_T19);_T1B= (struct Cyc_Dict_Dict*)_T1A;{struct Cyc_Dict_Dict subst_dict=*_T1B;
struct Cyc_AssnDef_AssnMap _T1D=Cyc_AssnDef_subst_am(subst_dict,am2);struct Cyc_AssnDef_AssnMap am2=_T1D;_T1C= 
Cyc_AssnDef_unify_var_maps(am1,am2);return _T1C;}}
# 3163
struct Cyc_AssnDef_AssnMap Cyc_AssnDef_or_assnmap_assnmap(struct Cyc_AssnDef_AssnMap am1,struct Cyc_AssnDef_AssnMap am2){struct Cyc_AssnDef_AssnMap _T0;
struct _tuple13 _T1=Cyc_AssnDef_unify_var_maps(am1,am2);struct Cyc_Dict_Dict _T2;void*_T3;void*_T4;_T4= _T1.f0;_T3= _T1.f1;_T2= _T1.f2;{void*a1=_T4;void*a2=_T3;struct Cyc_Dict_Dict map=_T2;{struct Cyc_AssnDef_AssnMap _T5;
({__typeof__(Cyc_AssnDef_or(a1,a2))_T6=Cyc_AssnDef_or(a1,a2);_T5.assn= _T6;});_T5.map= map;_T0= _T5;}return _T0;}}struct Cyc_AssnDef_Canonical_am_accum{void*assn;struct Cyc_Dict_Dict map;struct Cyc_Set_Set*used_lvars;};
# 3174
static struct Cyc_AssnDef_Canonical_am_accum*Cyc_AssnDef_fold_canonical(struct Cyc_Absyn_Vardecl*vd,void*value,struct Cyc_AssnDef_Canonical_am_accum*accum){void*_T0;int*_T1;int _T2;struct Cyc_AssnDef_Canonical_am_accum*_T3;struct Cyc_Set_Set*_T4;void*_T5;intptr_t _T6;struct Cyc_AssnDef_Canonical_am_accum*_T7;struct Cyc_AssnDef_Canonical_am_accum*_T8;struct Cyc_Set_Set*_T9;void*_TA;struct Cyc_AssnDef_Canonical_am_accum*_TB;struct Cyc_AssnDef_Canonical_am_accum*_TC;struct Cyc_Dict_Dict _TD;struct Cyc_Absyn_Vardecl*_TE;void*_TF;void*_T10;struct Cyc_AssnDef_Canonical_am_accum*_T11;struct Cyc_Absyn_Vardecl*_T12;struct Cyc_Absyn_Vardecl*_T13;void*_T14;struct Cyc_AssnDef_Canonical_am_accum*_T15;struct Cyc_AssnDef_Canonical_am_accum*_T16;struct Cyc_Set_Set*_T17;void*_T18;struct Cyc_AssnDef_Canonical_am_accum*_T19;struct Cyc_AssnDef_Canonical_am_accum*_T1A;struct Cyc_Dict_Dict _T1B;struct Cyc_Absyn_Vardecl*_T1C;void*_T1D;void*_T1E;struct Cyc_AssnDef_Canonical_am_accum*_T1F;struct Cyc_AssnDef_Canonical_am_accum*_T20;void*_T21;void*_T22;struct Cyc_AssnDef_Canonical_am_accum*_T23;_T0= value;_T1= (int*)_T0;_T2= *_T1;if(_T2!=2)goto _TL34B;_T3= accum;_T4= _T3->used_lvars;_T5= value;_T6= 
# 3177
Cyc_Set_member(_T4,_T5);if(_T6)goto _TL34D;else{goto _TL34F;}
_TL34F: _T7= accum;_T8= accum;_T9= _T8->used_lvars;_TA= value;({__typeof__(Cyc_Set_insert(_T9,_TA))_T24=Cyc_Set_insert(_T9,_TA);_T7->used_lvars= _T24;});_TB= accum;_TC= accum;_TD= _TC->map;_TE= vd;_TF= (void*)_TE;_T10= value;
({__typeof__(Cyc_Dict_insert(_TD,_TF,_T10))_T24=Cyc_Dict_insert(_TD,_TF,_T10);_TB->map= _T24;});_T11= accum;
return _T11;_TL34D: goto _LL0;_TL34B: goto _LL0;_LL0: _T12= vd;_T13= vd;_T14= _T13->type;{
# 3186
void*v=Cyc_AssnDef_fresh_var(_T12,_T14);_T15= accum;_T16= accum;_T17= _T16->used_lvars;_T18= v;
({__typeof__(Cyc_Set_insert(_T17,_T18))_T24=Cyc_Set_insert(_T17,_T18);_T15->used_lvars= _T24;});_T19= accum;_T1A= accum;_T1B= _T1A->map;_T1C= vd;_T1D= (void*)_T1C;_T1E= v;
({__typeof__(Cyc_Dict_insert(_T1B,_T1D,_T1E))_T24=Cyc_Dict_insert(_T1B,_T1D,_T1E);_T19->map= _T24;});_T1F= accum;_T20= accum;_T21= _T20->assn;_T22= 
Cyc_AssnDef_eq(v,value);({__typeof__(Cyc_AssnDef_and(_T21,_T22))_T24=Cyc_AssnDef_and(_T21,_T22);_T1F->assn= _T24;});_T23= accum;
return _T23;}}static struct Cyc_AssnDef_Canonical_am_accum*Cyc_AssnDef_fold_canonical(struct Cyc_Absyn_Vardecl*,void*,struct Cyc_AssnDef_Canonical_am_accum*);static void*Cyc_AssnDef_fold_canonical__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){return(void*)Cyc_AssnDef_fold_canonical((struct Cyc_Absyn_Vardecl*)a0,a1,(struct Cyc_AssnDef_Canonical_am_accum*)a2);}static const struct _CycFn Cyc_AssnDef_fold_canonical__fn={(void(*)(void))Cyc_AssnDef_fold_canonical__entry,(void(*)(void))Cyc_AssnDef_fold_canonical};
# 3197
struct Cyc_AssnDef_AssnMap Cyc_AssnDef_canonical_assnmap(struct Cyc_AssnDef_AssnMap am){struct Cyc_AssnDef_Canonical_am_accum*_T0;struct Cyc_AssnDef_AssnMap _T1;struct Cyc_AssnDef_Canonical_am_accum*_T2;struct Cyc_AssnDef_Canonical_am_accum*_T3;const struct _CycFn*_T4;const struct _CycFn*_T5;struct Cyc_AssnDef_AssnMap _T6;struct Cyc_Dict_Dict _T7;struct Cyc_AssnDef_Canonical_am_accum*_T8;void*_T9;struct Cyc_AssnDef_AssnMap _TA;struct Cyc_AssnDef_Canonical_am_accum*_TB;struct Cyc_AssnDef_Canonical_am_accum*_TC;
struct Cyc_AssnDef_Canonical_am_accum*accum;accum= _cycalloc(sizeof(struct Cyc_AssnDef_Canonical_am_accum));_T0= accum;_T1= am;_T0->assn= _T1.assn;_T2= accum;({__typeof__(Cyc_AssnDef_empty_map())_TD=Cyc_AssnDef_empty_map();_T2->map= _TD;});_T3= accum;_T4= & Cyc_Core_ptrcmp__fn;({__typeof__(Cyc_Set_empty(_T4))_TD=Cyc_Set_empty(_T4);_T3->used_lvars= _TD;});_T5= & Cyc_AssnDef_fold_canonical__fn;_T6= am;_T7= _T6.map;_T8= accum;_T9= (void*)_T8;Cyc_Dict_fold(_T5,_T7,_T9);{struct Cyc_AssnDef_AssnMap _TD;_TB= accum;
# 3201
_TD.assn= _TB->assn;_TC= accum;_TD.map= _TC->map;_TA= _TD;}return _TA;}struct _tuple23{void*f0;struct Cyc_Set_Set*f1;};
# 3204
static struct Cyc_Dict_Dict*Cyc_AssnDef_force_it(struct _tuple23*env,struct Cyc_Absyn_Vardecl*vd,void*t,struct Cyc_Dict_Dict*accum){struct _tuple23*_T0;struct Cyc_Set_Set*_T1;struct Cyc_Absyn_Vardecl*_T2;void*_T3;intptr_t _T4;struct Cyc_Absyn_Vardecl*_T5;struct Cyc_Absyn_Vardecl*_T6;void*_T7;struct _tuple23*_T8;struct _tuple23*_T9;void*_TA;void*_TB;struct Cyc_Dict_Dict*_TC;struct Cyc_Dict_Dict*_TD;struct Cyc_Dict_Dict _TE;struct Cyc_Absyn_Vardecl*_TF;void*_T10;void*_T11;struct Cyc_Dict_Dict*_T12;struct Cyc_Dict_Dict*_T13;struct Cyc_Dict_Dict _T14;struct Cyc_Absyn_Vardecl*_T15;void*_T16;void*_T17;struct Cyc_Dict_Dict*_T18;_T0= env;_T1= _T0->f1;_T2= vd;_T3= (void*)_T2;_T4= 
# 3206
Cyc_Set_member(_T1,_T3);if(!_T4)goto _TL350;_T5= vd;_T6= vd;_T7= _T6->type;{
void*new_term=Cyc_AssnDef_fresh_var(_T5,_T7);_T8= env;_T9= env;_TA= _T9->f0;_TB= 
Cyc_AssnDef_eq(new_term,t);({__typeof__(Cyc_AssnDef_and(_TA,_TB))_T19=Cyc_AssnDef_and(_TA,_TB);_T8->f0= _T19;});_TC= accum;_TD= accum;_TE= *_TD;_TF= vd;_T10= (void*)_TF;_T11= new_term;
({__typeof__(Cyc_Dict_insert(_TE,_T10,_T11))_T19=Cyc_Dict_insert(_TE,_T10,_T11);*_TC= _T19;});}goto _TL351;
# 3211
_TL350: _T12= accum;_T13= accum;_T14= *_T13;_T15= vd;_T16= (void*)_T15;_T17= t;({__typeof__(Cyc_Dict_insert(_T14,_T16,_T17))_T19=Cyc_Dict_insert(_T14,_T16,_T17);*_T12= _T19;});_TL351: _T18= accum;
return _T18;}static struct Cyc_Dict_Dict*Cyc_AssnDef_force_it(struct _tuple23*,struct Cyc_Absyn_Vardecl*,void*,struct Cyc_Dict_Dict*);static void*Cyc_AssnDef_force_it__entry(const struct _CycFn*self,void*a0,void*a1,void*a2,void*a3){return(void*)Cyc_AssnDef_force_it((struct _tuple23*)a0,(struct Cyc_Absyn_Vardecl*)a1,a2,(struct Cyc_Dict_Dict*)a3);}static const struct _CycFn Cyc_AssnDef_force_it__fn={(void(*)(void))Cyc_AssnDef_force_it__entry,(void(*)(void))Cyc_AssnDef_force_it};
# 3216
struct Cyc_AssnDef_AssnMap Cyc_AssnDef_force_canonical(struct Cyc_Set_Set*vds,struct Cyc_AssnDef_AssnMap am){struct Cyc_Set_Set*_T0;struct Cyc_Absyn_Vardecl*_T1;void*_T2;struct Cyc_Set_Set*_T3;struct Cyc_Absyn_Vardecl*_T4;void*_T5;struct Cyc_AssnDef_AssnMap _T6;struct _tuple23 _T7;const struct _CycFn*_T8;struct _tuple23*_T9;void*_TA;struct Cyc_AssnDef_AssnMap _TB;struct Cyc_Dict_Dict _TC;struct Cyc_Dict_Dict*_TD;struct Cyc_Dict_Dict*_TE;void*_TF;struct Cyc_AssnDef_AssnMap _T10;struct _tuple23 _T11;_T0= vds;_T1= Cyc_AssnDef_memory;_T2= (void*)_T1;
vds= Cyc_Set_insert(_T0,_T2);_T3= vds;_T4= 
Cyc_AssnDef_exception_vardecl();_T5= (void*)_T4;vds= Cyc_Set_insert(_T3,_T5);_T6= am;{
void*assn=_T6.assn;{struct _tuple23 _T12;
_T12.f0= assn;_T12.f1= vds;_T7= _T12;}{struct _tuple23 env=_T7;
struct Cyc_Dict_Dict map=Cyc_AssnDef_empty_map();_T8= & Cyc_AssnDef_force_it__fn;_T9= & env;_TA= (void*)_T9;_TB= am;_TC= _TB.map;_TD= & map;_TE= (struct Cyc_Dict_Dict*)_TD;_TF= (void*)_TE;Cyc_Dict_fold_c(_T8,_TA,_TC,_TF);{struct Cyc_AssnDef_AssnMap _T12;_T11= env;
# 3223
_T12.assn= _T11.f0;_T12.map= map;_T10= _T12;}return _T10;}}}
# 3234
void*Cyc_AssnDef_merge_assnmaps(struct Cyc_List_List*vds1,struct Cyc_AssnDef_AssnMap a1,struct Cyc_List_List*vds2,struct Cyc_AssnDef_AssnMap a2){struct Cyc_AssnDef_AssnMap _T0;struct Cyc_Dict_Dict _T1;struct Cyc_Absyn_Vardecl*_T2;void*_T3;struct Cyc_AssnDef_AssnMap _T4;struct Cyc_Dict_Dict _T5;struct Cyc_Absyn_Vardecl*_T6;void*_T7;struct Cyc_Dict_Dict _T8;void**_T9;void*_TA;void**_TB;void*_TC;struct Cyc_List_List*_TD;void*_TE;struct Cyc_Absyn_Vardecl*_TF;struct Cyc_List_List*_T10;void*_T11;struct Cyc_Absyn_Vardecl*_T12;struct Cyc_AssnDef_AssnMap _T13;struct Cyc_Dict_Dict _T14;struct Cyc_List_List*_T15;void*_T16;struct Cyc_Absyn_Vardecl*_T17;void*_T18;struct Cyc_AssnDef_AssnMap _T19;struct Cyc_Dict_Dict _T1A;struct Cyc_List_List*_T1B;void*_T1C;struct Cyc_Absyn_Vardecl*_T1D;struct Cyc_Absyn_Vardecl*_T1E;void*_T1F;struct Cyc_Dict_Dict _T20;void**_T21;void*_T22;void**_T23;void*_T24;struct Cyc_List_List*_T25;struct Cyc_List_List*_T26;intptr_t _T27;struct Cyc_AssnDef_AssnMap _T28;void*_T29;struct Cyc_Dict_Dict _T2A;struct Cyc_AssnDef_AssnMap _T2B;void*_T2C;void*_T2D;
# 3236
struct Cyc_Dict_Dict dict=Cyc_AssnDef_empty_term_dict();_T0= a1;_T1= _T0.map;_T2= Cyc_AssnDef_memory;_T3= (void*)_T2;{
# 3239
void**v1=Cyc_Dict_lookup_opt(_T1,_T3);_T4= a2;_T5= _T4.map;_T6= Cyc_AssnDef_memory;_T7= (void*)_T6;{
void**v2=Cyc_Dict_lookup_opt(_T5,_T7);
# 3242
if(v1==0)goto _TL352;if(v2==0)goto _TL352;_T8= dict;_T9= v2;_TA= *_T9;_TB= v1;_TC= *_TB;
dict= Cyc_Dict_insert(_T8,_TA,_TC);goto _TL353;_TL352: _TL353:
# 3246
 _TL357: if(vds1!=0)goto _TL358;else{goto _TL356;}_TL358: if(vds2!=0)goto _TL355;else{goto _TL356;}
_TL355: _TD= vds1;_TE= _TD->hd;_TF= (struct Cyc_Absyn_Vardecl*)_TE;if(_TF==0)goto _TL359;_T10= vds2;_T11= _T10->hd;_T12= (struct Cyc_Absyn_Vardecl*)_T11;if(_T12==0)goto _TL359;_T13= a1;_T14= _T13.map;_T15= vds1;_T16= _T15->hd;_T17= (struct Cyc_Absyn_Vardecl*)_T16;_T18= (void*)_T17;{
void**v1=Cyc_Dict_lookup_opt(_T14,_T18);_T19= a2;_T1A= _T19.map;_T1B= vds2;_T1C= _T1B->hd;_T1D= (struct Cyc_Absyn_Vardecl*)_T1C;_T1E= 
_check_null(_T1D);_T1F= (void*)_T1E;{void**v2=Cyc_Dict_lookup_opt(_T1A,_T1F);
if(v1==0)goto _TL35B;if(v2==0)goto _TL35B;_T20= dict;_T21= v2;_T22= *_T21;_T23= v1;_T24= *_T23;
dict= Cyc_Dict_insert(_T20,_T22,_T24);goto _TL35C;_TL35B: _TL35C:;}}goto _TL35A;_TL359: _TL35A: _T25= vds1;
# 3246
vds1= _T25->tl;_T26= vds2;vds2= _T26->tl;goto _TL357;_TL356: _T27= 
# 3263 "cyclone/library/compiler/assndef.cyc"
Cyc_Dict_is_empty(dict);if(!_T27)goto _TL35D;_T28= a2;_T29= _T28.assn;
return _T29;
# 3266
_TL35D: _T2A= dict;_T2B= a2;_T2C= _T2B.assn;_T2D= Cyc_AssnDef_subst_a(_T2A,_T2C);return _T2D;}}}
# 3277
extern struct Cyc_AssnDef_AssnMap*Cyc_AssnDef_subst_vardecls(struct Cyc_List_List*vds1,struct Cyc_List_List*vds2,struct Cyc_AssnDef_AssnMap*a){struct Cyc_AssnDef_AssnMap*_T0;struct Cyc_Dict_Dict _T1;struct Cyc_Absyn_Vardecl*_T2;void*_T3;struct Cyc_Dict_Dict _T4;struct Cyc_Absyn_Vardecl*_T5;void*_T6;void*_T7;struct Cyc_Dict_Dict _T8;void**_T9;void*_TA;void*_TB;struct Cyc_List_List*_TC;void*_TD;struct Cyc_Absyn_Vardecl*_TE;struct Cyc_List_List*_TF;void*_T10;struct Cyc_Absyn_Vardecl*_T11;struct Cyc_AssnDef_AssnMap*_T12;struct Cyc_Dict_Dict _T13;struct Cyc_List_List*_T14;void*_T15;struct Cyc_Absyn_Vardecl*_T16;void*_T17;struct Cyc_List_List*_T18;void*_T19;struct Cyc_Absyn_Vardecl*_T1A;struct Cyc_List_List*_T1B;void*_T1C;struct Cyc_Absyn_Vardecl*_T1D;struct Cyc_Absyn_Vardecl*_T1E;void*_T1F;struct Cyc_Dict_Dict _T20;struct Cyc_List_List*_T21;void*_T22;struct Cyc_Absyn_Vardecl*_T23;struct Cyc_Absyn_Vardecl*_T24;void*_T25;void*_T26;struct Cyc_Dict_Dict _T27;void**_T28;void*_T29;void*_T2A;struct Cyc_List_List*_T2B;struct Cyc_List_List*_T2C;struct Cyc_Dict_Dict _T2D;struct Cyc_AssnDef_AssnMap*_T2E;void*_T2F;struct Cyc_AssnDef_AssnMap*_T30;
# 3279
if(a!=0)goto _TL35F;
return 0;_TL35F: {
# 3282
struct Cyc_Dict_Dict newmap=Cyc_AssnDef_empty_map();
struct Cyc_Dict_Dict dict=Cyc_AssnDef_empty_term_dict();_T0= a;_T1= _T0->map;_T2= Cyc_AssnDef_memory;_T3= (void*)_T2;{
# 3286
void**v=Cyc_Dict_lookup_opt(_T1,_T3);
if(v==0)goto _TL361;{
void*u=Cyc_AssnDef_fresh_var(Cyc_AssnDef_memory,0);_T4= newmap;_T5= Cyc_AssnDef_memory;_T6= (void*)_T5;_T7= u;
newmap= Cyc_Dict_insert(_T4,_T6,_T7);_T8= dict;_T9= v;_TA= *_T9;_TB= u;
dict= Cyc_Dict_insert(_T8,_TA,_TB);}goto _TL362;_TL361: _TL362:
# 3293
 _TL366: if(vds1!=0)goto _TL367;else{goto _TL365;}_TL367: if(vds2!=0)goto _TL364;else{goto _TL365;}
_TL364: _TC= vds1;_TD= _TC->hd;_TE= (struct Cyc_Absyn_Vardecl*)_TD;if(_TE==0)goto _TL368;_TF= vds2;_T10= _TF->hd;_T11= (struct Cyc_Absyn_Vardecl*)_T10;if(_T11==0)goto _TL368;_T12= a;_T13= _T12->map;_T14= vds1;_T15= _T14->hd;_T16= (struct Cyc_Absyn_Vardecl*)_T15;_T17= (void*)_T16;{
void**v=Cyc_Dict_lookup_opt(_T13,_T17);
if(v==0)goto _TL36A;_T18= vds2;_T19= _T18->hd;_T1A= (struct Cyc_Absyn_Vardecl*)_T19;_T1B= vds2;_T1C= _T1B->hd;_T1D= (struct Cyc_Absyn_Vardecl*)_T1C;_T1E= 
_check_null(_T1D);_T1F= _T1E->type;{void*u=Cyc_AssnDef_fresh_var(_T1A,_T1F);_T20= newmap;_T21= vds2;_T22= _T21->hd;_T23= (struct Cyc_Absyn_Vardecl*)_T22;_T24= 
# 3299
_check_null(_T23);_T25= (void*)_T24;_T26= u;newmap= Cyc_Dict_insert(_T20,_T25,_T26);_T27= dict;_T28= v;_T29= *_T28;_T2A= u;
# 3301
dict= Cyc_Dict_insert(_T27,_T29,_T2A);}goto _TL36B;_TL36A: _TL36B:;}goto _TL369;_TL368: _TL369: _T2B= vds1;
# 3293
vds1= _T2B->tl;_T2C= vds2;vds2= _T2C->tl;goto _TL366;_TL365: _T2D= dict;_T2E= a;_T2F= _T2E->assn;{
# 3306
void*newa=Cyc_AssnDef_subst_a(_T2D,_T2F);{struct Cyc_AssnDef_AssnMap*_T31=_cycalloc(sizeof(struct Cyc_AssnDef_AssnMap));
_T31->assn= newa;_T31->map= newmap;_T30= (struct Cyc_AssnDef_AssnMap*)_T31;}return _T30;}}}}
# 3315
void*Cyc_AssnDef_subst_args(struct Cyc_List_List*args,struct Cyc_Absyn_Vardecl*res,struct Cyc_List_List*actual_args,void*actual_res,void*mem,struct Cyc_AssnDef_AssnMap am){struct Cyc_AssnDef_AssnMap _T0;struct Cyc_Dict_Dict _T1;struct Cyc_Absyn_Vardecl*_T2;void*_T3;struct Cyc_Dict_Dict _T4;void**_T5;void*_T6;void*_T7;struct Cyc_AssnDef_AssnMap _T8;struct Cyc_Dict_Dict _T9;struct Cyc_Absyn_Vardecl*_TA;void*_TB;struct Cyc_Dict_Dict _TC;void**_TD;void*_TE;void*_TF;struct Cyc_List_List*_T10;void*_T11;struct Cyc_Absyn_Vardecl*_T12;struct Cyc_List_List*_T13;void*_T14;struct Cyc_AssnDef_AssnMap _T15;struct Cyc_Dict_Dict _T16;struct Cyc_List_List*_T17;void*_T18;struct Cyc_Absyn_Vardecl*_T19;void*_T1A;struct Cyc_Dict_Dict _T1B;void**_T1C;void*_T1D;struct Cyc_List_List*_T1E;void*_T1F;struct Cyc_List_List*_T20;struct Cyc_List_List*_T21;struct Cyc_Dict_Dict _T22;struct Cyc_AssnDef_AssnMap _T23;void*_T24;void*_T25;
# 3317
struct Cyc_Dict_Dict dict=Cyc_AssnDef_empty_term_dict();_T0= am;_T1= _T0.map;_T2= Cyc_AssnDef_memory;_T3= (void*)_T2;{
void**mem_val=Cyc_Dict_lookup_opt(_T1,_T3);
# 3320
if(mem_val==0)goto _TL36C;_T4= dict;_T5= mem_val;_T6= *_T5;_T7= mem;
dict= Cyc_Dict_insert(_T4,_T6,_T7);goto _TL36D;_TL36C: _TL36D:
# 3323
 if(res==0)goto _TL36E;if(actual_res==0)goto _TL36E;_T8= am;_T9= _T8.map;_TA= res;_TB= (void*)_TA;{
void**res_val=Cyc_Dict_lookup_opt(_T9,_TB);
if(res_val==0)goto _TL370;_TC= dict;_TD= res_val;_TE= *_TD;_TF= actual_res;
dict= Cyc_Dict_insert(_TC,_TE,_TF);goto _TL371;_TL370: _TL371:;}goto _TL36F;_TL36E: _TL36F:
# 3329
 _TL375: if(args!=0)goto _TL376;else{goto _TL374;}_TL376: if(actual_args!=0)goto _TL373;else{goto _TL374;}
_TL373: _T10= args;_T11= _T10->hd;_T12= (struct Cyc_Absyn_Vardecl*)_T11;if(_T12==0)goto _TL377;_T13= actual_args;_T14= _T13->hd;if(_T14==0)goto _TL377;_T15= am;_T16= _T15.map;_T17= args;_T18= _T17->hd;_T19= (struct Cyc_Absyn_Vardecl*)_T18;_T1A= (void*)_T19;{
void**arg_val=Cyc_Dict_lookup_opt(_T16,_T1A);
if(arg_val==0)goto _TL379;_T1B= dict;_T1C= arg_val;_T1D= *_T1C;_T1E= actual_args;_T1F= _T1E->hd;
dict= Cyc_Dict_insert(_T1B,_T1D,_T1F);goto _TL37A;_TL379: _TL37A:;}goto _TL378;_TL377: _TL378: _T20= args;
# 3329
args= _T20->tl;_T21= actual_args;actual_args= _T21->tl;goto _TL375;_TL374: _T22= dict;_T23= am;_T24= _T23.assn;_T25= 
# 3336
Cyc_AssnDef_subst_a(_T22,_T24);return _T25;}}
# 3339
void Cyc_AssnDef_reset_hash_cons_table (void){
# 3345
Cyc_AssnDef_term_hash_cons_table= 0;
Cyc_AssnDef_assn_hash_cons_table= 0;}
# 3349
static void Cyc_AssnDef_f_sizeof_hashtable(void*key,void*value,int*counter){int*_T0;_T0= counter;*_T0= *_T0 + 1;}static void Cyc_AssnDef_f_sizeof_hashtable(void*,void*,int*);static void Cyc_AssnDef_f_sizeof_hashtable__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){Cyc_AssnDef_f_sizeof_hashtable(a0,a1,(int*)a2);}static const struct _CycFn Cyc_AssnDef_f_sizeof_hashtable__fn={(void(*)(void))Cyc_AssnDef_f_sizeof_hashtable__entry,(void(*)(void))Cyc_AssnDef_f_sizeof_hashtable};
# 3351
int Cyc_AssnDef_sizeof_hash_cons_table (void){const struct _CycFn*_T0;struct Cyc_Hashtable_Table*_T1;int*_T2;void*_T3;const struct _CycFn*_T4;struct Cyc_Hashtable_Table*_T5;int*_T6;void*_T7;int _T8;
int size=0;
# 3354
if(Cyc_AssnDef_term_hash_cons_table==0)goto _TL37B;_T0= & Cyc_AssnDef_f_sizeof_hashtable__fn;_T1= Cyc_AssnDef_term_hash_cons_table;_T2= & size;_T3= (void*)_T2;
Cyc_Hashtable_iter_c(_T0,_T1,_T3);goto _TL37C;_TL37B: _TL37C:
 if(Cyc_AssnDef_assn_hash_cons_table==0)goto _TL37D;_T4= & Cyc_AssnDef_f_sizeof_hashtable__fn;_T5= Cyc_AssnDef_assn_hash_cons_table;_T6= & size;_T7= (void*)_T6;
Cyc_Hashtable_iter_c(_T4,_T5,_T7);goto _TL37E;_TL37D: _TL37E: _T8= size;
return _T8;}
# 3361
struct Cyc_Hashtable_Table*Cyc_AssnDef_empty_term_table (void){const struct _CycFn*_T0;const struct _CycFn*_T1;struct Cyc_Hashtable_Table*_T2;_T0= & Cyc_AssnDef_termcmp__fn;_T1= & Cyc_AssnDef_termhash__fn;_T2= Cyc_Hashtable_create(33,_T0,_T1);return _T2;}
# 3363
void*Cyc_AssnDef_subst_table(struct Cyc_Hashtable_Table*table,void*t){void**_T0;void*_T1;void*_T2;int*_T3;unsigned _T4;void*_T5;void*_T6;void*_T7;struct Cyc_AssnDef_Addr_AssnDef_Term_struct _T8;struct Cyc_AssnDef_Addr_AssnDef_Term_struct*_T9;struct Cyc_AssnDef_Addr_AssnDef_Term_struct*_TA;void*_TB;void*_TC;void*_TD;void*_TE;void*_TF;struct Cyc_AssnDef_Alloc_AssnDef_Term_struct _T10;struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*_T11;struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*_T12;void*_T13;void*_T14;void*_T15;void*_T16;void*_T17;void*_T18;void*_T19;void*_T1A;void*_T1B;void*_T1C;void*_T1D;void*_T1E;void*_T1F;void*_T20;void*_T21;void*_T22;void*_T23;void*_T24;void*_T25;void*_T26;void*_T27;struct Cyc_List_List*_T28;struct Cyc_List_List*_T29;struct Cyc_List_List*_T2A;intptr_t _T2B;void*_T2C;void*_T2D;void*_T2E;void*_T2F;void*_T30;void*_T31;void*_T32;void*_T33;void*_T34;void*_T35;void*_T36;void*_T37;void*_T38;void*_T39;void*_T3A;void*_T3B;
void**sopt=Cyc_Hashtable_lookup_opt(table,t);
void*told=t;
# 3367
if(sopt==0)goto _TL37F;_T0= sopt;_T1= *_T0;
return _T1;_TL37F:{unsigned _T3C;intptr_t _T3D;enum Cyc_Absyn_Primop _T3E;void*_T3F;int _T40;void*_T41;void*_T42;void*_T43;_T2= t;_T3= (int*)_T2;_T4= *_T3;switch(_T4){case 2: goto _LL0;case 0: goto _LL0;case 1: goto _LL0;case 11: _T5= t;{struct Cyc_AssnDef_Addr_AssnDef_Term_struct*_T44=(struct Cyc_AssnDef_Addr_AssnDef_Term_struct*)_T5;_T43= _T44->f1;_T6= _T44->f2;_T42= (void*)_T6;_T7= _T44->f3;_T41= (void*)_T7;}{struct Cyc_Absyn_Vardecl*vd=_T43;void*t1=_T42;void*tp=_T41;
# 3379
void*s1=Cyc_AssnDef_subst_table(table,t1);
if(s1==t1)goto _TL382;{struct Cyc_AssnDef_Addr_AssnDef_Term_struct _T44;_T44.tag= 11;
_T44.f1= vd;_T44.f2= s1;_T44.f3= tp;_T8= _T44;}{struct Cyc_AssnDef_Addr_AssnDef_Term_struct a=_T8;_T9= & a;_TA= (struct Cyc_AssnDef_Addr_AssnDef_Term_struct*)_T9;_TB= (void*)_TA;
t= Cyc_AssnDef_hash_cons_term(_TB);}goto _TL383;_TL382: _TL383: goto _LL0;}case 12: _TC= t;{struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*_T44=(struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*)_TC;_T43= _T44->f1;_T40= _T44->f2;_TD= _T44->f3;_T42= (void*)_TD;_TE= _T44->f4;_T41= (void*)_TE;_TF= _T44->f5;_T3F= (void*)_TF;}{struct Cyc_Absyn_Exp*e1=_T43;int i=_T40;void*t1=_T42;void*t2=_T41;void*tp=_T3F;
# 3387
void*s1=Cyc_AssnDef_subst_table(table,t1);
void*s2=Cyc_AssnDef_subst_table(table,t2);
if(s1!=t1)goto _TL386;else{goto _TL387;}_TL387: if(s2!=t2)goto _TL386;else{goto _TL384;}
_TL386:{struct Cyc_AssnDef_Alloc_AssnDef_Term_struct _T44;_T44.tag= 12;_T44.f1= e1;_T44.f2= i;_T44.f3= s1;_T44.f4= s2;_T44.f5= tp;_T10= _T44;}{struct Cyc_AssnDef_Alloc_AssnDef_Term_struct a=_T10;_T11= & a;_T12= (struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*)_T11;_T13= (void*)_T12;
t= Cyc_AssnDef_hash_cons_term(_T13);}goto _TL385;_TL384: _TL385: goto _LL0;}case 6: _T14= t;{struct Cyc_AssnDef_Select_AssnDef_Term_struct*_T44=(struct Cyc_AssnDef_Select_AssnDef_Term_struct*)_T14;_T15= _T44->f1;_T43= (void*)_T15;_T16= _T44->f2;_T42= (void*)_T16;_T17= _T44->f3;_T41= (void*)_T17;}{void*t1=_T43;void*t2=_T42;void*tp=_T41;
# 3396
void*s1=Cyc_AssnDef_subst_table(table,t1);
void*s2=Cyc_AssnDef_subst_table(table,t2);
if(s1!=t1)goto _TL38A;else{goto _TL38B;}_TL38B: if(s2!=t2)goto _TL38A;else{goto _TL388;}
_TL38A: t= Cyc_AssnDef_select(s1,s2,tp);goto _TL389;_TL388: _TL389: goto _LL0;}case 7: _T18= t;{struct Cyc_AssnDef_Update_AssnDef_Term_struct*_T44=(struct Cyc_AssnDef_Update_AssnDef_Term_struct*)_T18;_T19= _T44->f1;_T43= (void*)_T19;_T1A= _T44->f2;_T42= (void*)_T1A;_T1B= _T44->f3;_T41= (void*)_T1B;}{void*t1=_T43;void*t2=_T42;void*t3=_T41;
# 3403
void*s1=Cyc_AssnDef_subst_table(table,t1);
void*s2=Cyc_AssnDef_subst_table(table,t2);
void*s3=Cyc_AssnDef_subst_table(table,t3);
if(s1!=t1)goto _TL38E;else{goto _TL390;}_TL390: if(s2!=t2)goto _TL38E;else{goto _TL38F;}_TL38F: if(s3!=t3)goto _TL38E;else{goto _TL38C;}
_TL38E: t= Cyc_AssnDef_update(s1,s2,s3);goto _TL38D;_TL38C: _TL38D: goto _LL0;}case 3: _T1C= t;{struct Cyc_AssnDef_Unop_AssnDef_Term_struct*_T44=(struct Cyc_AssnDef_Unop_AssnDef_Term_struct*)_T1C;_T3E= _T44->f1;_T1D= _T44->f2;_T43= (void*)_T1D;_T1E= _T44->f3;_T42= (void*)_T1E;}{enum Cyc_Absyn_Primop p=_T3E;void*t1=_T43;void*tp=_T42;
# 3411
void*s1=Cyc_AssnDef_subst_table(table,t1);
if(s1==t1)goto _TL391;
t= Cyc_AssnDef_unop(p,s1,tp);goto _TL392;_TL391: _TL392: goto _LL0;}case 4: _T1F= t;{struct Cyc_AssnDef_Binop_AssnDef_Term_struct*_T44=(struct Cyc_AssnDef_Binop_AssnDef_Term_struct*)_T1F;_T3E= _T44->f1;_T20= _T44->f2;_T43= (void*)_T20;_T21= _T44->f3;_T42= (void*)_T21;_T22= _T44->f4;_T41= (void*)_T22;}{enum Cyc_Absyn_Primop p=_T3E;void*t1=_T43;void*t2=_T42;void*tp=_T41;
# 3417
void*s1=Cyc_AssnDef_subst_table(table,t1);
void*s2=Cyc_AssnDef_subst_table(table,t2);
if(s1!=t1)goto _TL395;else{goto _TL396;}_TL396: if(s2!=t2)goto _TL395;else{goto _TL393;}
_TL395: t= Cyc_AssnDef_binop(p,s1,s2,tp);goto _TL394;_TL393: _TL394: goto _LL0;}case 5: _T23= t;{struct Cyc_AssnDef_Cast_AssnDef_Term_struct*_T44=(struct Cyc_AssnDef_Cast_AssnDef_Term_struct*)_T23;_T24= _T44->f1;_T43= (void*)_T24;_T25= _T44->f2;_T42= (void*)_T25;}{void*tp=_T43;void*t1=_T42;
# 3424
void*s1=Cyc_AssnDef_subst_table(table,t1);
if(s1==t1)goto _TL397;
t= Cyc_AssnDef_cast(tp,s1);goto _TL398;_TL397: _TL398: goto _LL0;}case 8: _T26= t;{struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*_T44=(struct Cyc_AssnDef_Aggr_AssnDef_Term_struct*)_T26;_T3D= _T44->f1;_T3C= _T44->f2;_T43= _T44->f3;_T27= _T44->f4;_T42= (void*)_T27;}{intptr_t b=_T3D;unsigned tag=_T3C;struct Cyc_List_List*tlist=_T43;void*tp=_T42;
# 3430
struct Cyc_List_List*slist=0;
intptr_t changed=(intptr_t)0;
_TL39C: if(tlist!=0)goto _TL39A;else{goto _TL39B;}
_TL39A: _T28= tlist;{void*t1=_T28->hd;
void*s1=Cyc_AssnDef_subst_table(table,t1);
if(s1==t1)goto _TL39D;
changed= (intptr_t)1;goto _TL39E;_TL39D: _TL39E:{struct Cyc_List_List*_T44=_cycalloc(sizeof(struct Cyc_List_List));
_T44->hd= s1;_T44->tl= slist;_T29= (struct Cyc_List_List*)_T44;}slist= _T29;}_T2A= tlist;
# 3432
tlist= _T2A->tl;goto _TL39C;_TL39B: _T2B= changed;
# 3439
if(!_T2B)goto _TL39F;
Cyc_List_imp_rev(slist);
t= Cyc_AssnDef_aggr(b,tag,slist,tp);goto _TL3A0;_TL39F: _TL3A0: goto _LL0;}case 9: _T2C= t;{struct Cyc_AssnDef_Proj_AssnDef_Term_struct*_T44=(struct Cyc_AssnDef_Proj_AssnDef_Term_struct*)_T2C;_T2D= _T44->f1;_T43= (void*)_T2D;_T3C= _T44->f2;_T2E= _T44->f3;_T42= (void*)_T2E;}{void*t1=_T43;unsigned i=_T3C;void*tp=_T42;
# 3446
void*s1=Cyc_AssnDef_subst_table(table,t1);
if(s1==t1)goto _TL3A1;
t= Cyc_AssnDef_proj(s1,i,tp);goto _TL3A2;_TL3A1: _TL3A2: goto _LL0;}case 10: _T2F= t;{struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*_T44=(struct Cyc_AssnDef_AggrUpdate_AssnDef_Term_struct*)_T2F;_T30= _T44->f1;_T43= (void*)_T30;_T3C= _T44->f2;_T31= _T44->f3;_T42= (void*)_T31;}{void*t1=_T43;unsigned i=_T3C;void*t2=_T42;
# 3452
void*s1=Cyc_AssnDef_subst_table(table,t1);
void*s2=Cyc_AssnDef_subst_table(table,t2);
if(s1!=t1)goto _TL3A5;else{goto _TL3A6;}_TL3A6: if(s2!=t2)goto _TL3A5;else{goto _TL3A3;}
_TL3A5: t= Cyc_AssnDef_aggr_update(s1,i,s2);goto _TL3A4;_TL3A3: _TL3A4: goto _LL0;}case 13: _T32= t;{struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*_T44=(struct Cyc_AssnDef_Offsetf_AssnDef_Term_struct*)_T32;_T33= _T44->f1;_T43= (void*)_T33;_T3C= _T44->f2;_T34= _T44->f3;_T42= (void*)_T34;}{void*t1=_T43;unsigned i=_T3C;void*tp=_T42;
# 3459
void*s1=Cyc_AssnDef_subst_table(table,t1);
if(s1==t1)goto _TL3A7;
t= Cyc_AssnDef_offsetf(s1,i,tp);goto _TL3A8;_TL3A7: _TL3A8: goto _LL0;}case 14: _T35= t;{struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*_T44=(struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*)_T35;_T36= _T44->f1;_T43= (void*)_T36;_T37= _T44->f2;_T42= (void*)_T37;_T38= _T44->f3;_T41= (void*)_T38;}{void*t1=_T43;void*t2=_T42;void*tp=_T41;
# 3465
void*s1=Cyc_AssnDef_subst_table(table,t1);
void*s2=Cyc_AssnDef_subst_table(table,t2);
if(s1!=t1)goto _TL3AB;else{goto _TL3AC;}_TL3AC: if(s2!=t2)goto _TL3AB;else{goto _TL3A9;}
_TL3AB: t= Cyc_AssnDef_offseti(s1,s2,tp);goto _TL3AA;_TL3A9: _TL3AA: goto _LL0;}default: _T39= t;{struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*_T44=(struct Cyc_AssnDef_Tagof_AssnDef_Term_struct*)_T39;_T3A= _T44->f1;_T43= (void*)_T3A;}{void*t1=_T43;
# 3472
void*s1=Cyc_AssnDef_subst_table(table,t1);
if(s1==t1)goto _TL3AD;
t= Cyc_AssnDef_tagof_tm(s1);goto _TL3AE;_TL3AD: _TL3AE: goto _LL0;}}_LL0:;}
# 3478
Cyc_Hashtable_insert(table,told,t);_T3B= t;
return _T3B;}
# 3486
static void Cyc_AssnDef_changed_lhs(struct Cyc_Set_Set**vds,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;int _T2;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T3;void*_T4;int*_T5;unsigned _T6;void*_T7;void*_T8;void*_T9;struct Cyc_Set_Set**_TA;struct Cyc_Set_Set**_TB;struct Cyc_Set_Set*_TC;struct Cyc_Absyn_Vardecl*_TD;void*_TE;_T0= e;{
void*_TF=_T0->r;struct Cyc_Absyn_Vardecl*_T10;_T1= (int*)_TF;_T2= *_T1;if(_T2!=1)goto _TL3AF;_T3= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_TF;_T4= _T3->f1;_T5= (int*)_T4;_T6= *_T5;switch(_T6){case 3:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T11=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_TF;_T7= _T11->f1;{struct Cyc_Absyn_Param_b_Absyn_Binding_struct*_T12=(struct Cyc_Absyn_Param_b_Absyn_Binding_struct*)_T7;_T10= _T12->f1;}}{struct Cyc_Absyn_Vardecl*vd=_T10;_T10= vd;goto _LL4;}case 4:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T11=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_TF;_T8= _T11->f1;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T12=(struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T8;_T10= _T12->f1;}}_LL4: {struct Cyc_Absyn_Vardecl*vd=_T10;_T10= vd;goto _LL6;}case 5:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T11=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_TF;_T9= _T11->f1;{struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*_T12=(struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*)_T9;_T10= _T12->f1;}}_LL6: {struct Cyc_Absyn_Vardecl*vd=_T10;_TA= vds;_TB= vds;_TC= *_TB;_TD= vd;_TE= (void*)_TD;
# 3493
({__typeof__(Cyc_Set_insert(_TC,_TE))_T11=Cyc_Set_insert(_TC,_TE);*_TA= _T11;});goto _LL0;}default: goto _LL7;}goto _TL3B0;_TL3AF: _LL7: goto _LL0;_TL3B0: _LL0:;}}struct _tuple24{struct Cyc_List_List*f0;struct Cyc_Absyn_Pat*f1;};
# 3500
static void Cyc_AssnDef_changed_pat(struct Cyc_Set_Set**vds,struct Cyc_Absyn_Pat*p){struct Cyc_Absyn_Pat*_T0;int*_T1;unsigned _T2;struct Cyc_Set_Set**_T3;struct Cyc_Set_Set*_T4;struct Cyc_Absyn_Vardecl*_T5;void*_T6;struct Cyc_Set_Set**_T7;struct Cyc_Set_Set*_T8;struct Cyc_Absyn_Vardecl*_T9;void*_TA;struct Cyc_Set_Set**_TB;struct Cyc_List_List*_TC;void*_TD;struct _tuple24*_TE;struct Cyc_Absyn_Pat*_TF;struct Cyc_List_List*_T10;struct Cyc_Set_Set**_T11;struct Cyc_List_List*_T12;void*_T13;struct Cyc_Absyn_Pat*_T14;struct Cyc_List_List*_T15;
LOOP: _T0= p;{
void*_T16=_T0->r;struct Cyc_List_List*_T17;struct Cyc_Absyn_Pat*_T18;struct Cyc_Absyn_Vardecl*_T19;_T1= (int*)_T16;_T2= *_T1;switch(_T2){case 3:{struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*_T1A=(struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*)_T16;_T19= _T1A->f1;_T18= _T1A->f2;}{struct Cyc_Absyn_Vardecl*vd=_T19;struct Cyc_Absyn_Pat*p1=_T18;_T19= vd;_T18= p1;goto _LL4;}case 1:{struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T1A=(struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_T16;_T19= _T1A->f1;_T18= _T1A->f2;}_LL4: {struct Cyc_Absyn_Vardecl*vd=_T19;struct Cyc_Absyn_Pat*p1=_T18;_T3= vds;_T4= *_T3;_T5= vd;_T6= (void*)_T5;
# 3506
Cyc_Set_insert(_T4,_T6);
p= p1;goto LOOP;}case 4:{struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct*_T1A=(struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct*)_T16;_T19= _T1A->f2;}{struct Cyc_Absyn_Vardecl*vd=_T19;_T19= vd;goto _LL8;}case 2:{struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct*_T1A=(struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct*)_T16;_T19= _T1A->f2;}_LL8: {struct Cyc_Absyn_Vardecl*vd=_T19;_T7= vds;_T8= *_T7;_T9= vd;_TA= (void*)_T9;
# 3513
Cyc_Set_insert(_T8,_TA);goto _LL0;}case 5:{struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*_T1A=(struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*)_T16;_T18= _T1A->f1;}{struct Cyc_Absyn_Pat*p1=_T18;
# 3517
p= p1;goto LOOP;}case 6:{struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T1A=(struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_T16;_T17= _T1A->f4;}{struct Cyc_List_List*dlps=_T17;
# 3521
_TL3B6: if(dlps!=0)goto _TL3B4;else{goto _TL3B5;}
_TL3B4: _TB= vds;_TC= dlps;_TD= _TC->hd;_TE= (struct _tuple24*)_TD;_TF= _TE->f1;Cyc_AssnDef_changed_pat(_TB,_TF);_T10= dlps;
# 3521
dlps= _T10->tl;goto _TL3B6;_TL3B5: goto _LL0;}case 7:{struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*_T1A=(struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*)_T16;_T17= _T1A->f3;}{struct Cyc_List_List*ps=_T17;
# 3526
_TL3BA: if(ps!=0)goto _TL3B8;else{goto _TL3B9;}
_TL3B8: _T11= vds;_T12= ps;_T13= _T12->hd;_T14= (struct Cyc_Absyn_Pat*)_T13;Cyc_AssnDef_changed_pat(_T11,_T14);_T15= ps;
# 3526
ps= _T15->tl;goto _TL3BA;_TL3B9: goto _LL0;}default: goto _LL0;}_LL0:;}}
# 3535
static intptr_t Cyc_AssnDef_changed_exp(struct Cyc_Set_Set**vds,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Set_Set**_T3;struct Cyc_Set_Set**_T4;struct Cyc_Set_Set*_T5;struct Cyc_Absyn_Vardecl*_T6;void*_T7;intptr_t _T8;_T0= e;{
void*_T9=_T0->r;struct Cyc_Absyn_Exp*_TA;struct Cyc_Absyn_Vardecl*_TB;struct Cyc_Absyn_Exp*_TC;_T1= (int*)_T9;_T2= *_T1;switch(_T2){case 4:{struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*_TD=(struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*)_T9;_TC= _TD->f1;}{struct Cyc_Absyn_Exp*e=_TC;_TC= e;goto _LL4;}case 5:{struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_TD=(struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*)_T9;_TC= _TD->f1;}_LL4: {struct Cyc_Absyn_Exp*e=_TC;
# 3540
Cyc_AssnDef_changed_lhs(vds,e);goto _LL0;}case 26:{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_TD=(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T9;_TB= _TD->f1;}{struct Cyc_Absyn_Vardecl*vd=_TB;_T3= vds;_T4= vds;_T5= *_T4;_T6= vd;_T7= (void*)_T6;
# 3544
({__typeof__(Cyc_Set_insert(_T5,_T7))_TD=Cyc_Set_insert(_T5,_T7);*_T3= _TD;});goto _LL0;}case 34:{struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*_TD=(struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*)_T9;_TC= _TD->f1;_TA= _TD->f2;}{struct Cyc_Absyn_Exp*e1=_TC;struct Cyc_Absyn_Exp*e2=_TA;
# 3548
Cyc_AssnDef_changed_lhs(vds,e1);
Cyc_AssnDef_changed_lhs(vds,e2);goto _LL0;}default: goto _LL0;}_LL0:;}_T8= (intptr_t)1;
# 3555
return _T8;}
# 3558
static intptr_t Cyc_AssnDef_changed_stmt(struct Cyc_Set_Set**vds,struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_Stmt*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Decl*_T3;int*_T4;unsigned _T5;struct Cyc_Set_Set**_T6;struct Cyc_Set_Set**_T7;struct Cyc_Set_Set*_T8;struct Cyc_Absyn_Vardecl*_T9;void*_TA;struct Cyc_Set_Set**_TB;struct Cyc_Set_Set**_TC;struct Cyc_Set_Set*_TD;const struct _CycFn*_TE;struct Cyc_List_List*_TF;struct Cyc_Set_Set*_T10;struct Cyc_Set_Set**_T11;struct Cyc_List_List*_T12;void*_T13;struct Cyc_Absyn_Switch_clause*_T14;struct Cyc_Absyn_Pat*_T15;struct Cyc_List_List*_T16;intptr_t _T17;_T0= s;{
void*_T18=_T0->r;struct Cyc_List_List*_T19;struct Cyc_Absyn_Decl*_T1A;_T1= (int*)_T18;_T2= *_T1;switch(_T2){case 12:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T1B=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T18;_T1A= _T1B->f1;}{struct Cyc_Absyn_Decl*d=_T1A;_T3= d;{
# 3561
void*_T1B=_T3->r;struct Cyc_List_List*_T1C;struct Cyc_Absyn_Pat*_T1D;struct Cyc_Absyn_Vardecl*_T1E;_T4= (int*)_T1B;_T5= *_T4;switch(_T5){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T1F=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T1B;_T1E= _T1F->f1;}{struct Cyc_Absyn_Vardecl*vd=_T1E;_T1E= vd;goto _LLD;}case 4:{struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*_T1F=(struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*)_T1B;_T1E= _T1F->f2;}_LLD: {struct Cyc_Absyn_Vardecl*vd=_T1E;_T6= vds;_T7= vds;_T8= *_T7;_T9= vd;_TA= (void*)_T9;
# 3565
({__typeof__(Cyc_Set_insert(_T8,_TA))_T1F=Cyc_Set_insert(_T8,_TA);*_T6= _T1F;});goto _LL9;}case 2:{struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*_T1F=(struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*)_T1B;_T1D= _T1F->f1;}{struct Cyc_Absyn_Pat*p=_T1D;
# 3569
Cyc_AssnDef_changed_pat(vds,p);goto _LL9;}case 3:{struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct*_T1F=(struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct*)_T1B;_T1C= _T1F->f1;}{struct Cyc_List_List*vds2=_T1C;_TB= vds;_TC= vds;_TD= *_TC;_TE= & Cyc_Core_ptrcmp__fn;_TF= vds2;_T10= 
# 3573
Cyc_Set_from_list(_TE,_TF);({__typeof__(Cyc_Set_union_two(_TD,_T10))_T1F=Cyc_Set_union_two(_TD,_T10);*_TB= _T1F;});goto _LL9;}default: goto _LL9;}_LL9:;}goto _LL0;}case 10:{struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*_T1B=(struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*)_T18;_T19= _T1B->f2;}{struct Cyc_List_List*scs=_T19;_T19= scs;goto _LL6;}case 15:{struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*_T1B=(struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*)_T18;_T19= _T1B->f2;}_LL6: {struct Cyc_List_List*scs=_T19;
# 3584
_TL3C1: if(scs!=0)goto _TL3BF;else{goto _TL3C0;}
_TL3BF: _T11= vds;_T12= scs;_T13= _T12->hd;_T14= (struct Cyc_Absyn_Switch_clause*)_T13;_T15= _T14->pattern;Cyc_AssnDef_changed_pat(_T11,_T15);_T16= scs;
# 3584
scs= _T16->tl;goto _TL3C1;_TL3C0: goto _LL0;}default: goto _LL0;}_LL0:;}_T17= (intptr_t)1;
# 3591
return _T17;}static intptr_t Cyc_AssnDef_changed_exp(struct Cyc_Set_Set**,struct Cyc_Absyn_Exp*);static void*Cyc_AssnDef_changed_exp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_AssnDef_changed_exp((struct Cyc_Set_Set**)a0,(struct Cyc_Absyn_Exp*)a1));}static const struct _CycFn Cyc_AssnDef_changed_exp__fn={(void(*)(void))Cyc_AssnDef_changed_exp__entry,(void(*)(void))Cyc_AssnDef_changed_exp};static intptr_t Cyc_AssnDef_changed_stmt(struct Cyc_Set_Set**,struct Cyc_Absyn_Stmt*);static void*Cyc_AssnDef_changed_stmt__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_AssnDef_changed_stmt((struct Cyc_Set_Set**)a0,(struct Cyc_Absyn_Stmt*)a1));}static const struct _CycFn Cyc_AssnDef_changed_stmt__fn={(void(*)(void))Cyc_AssnDef_changed_stmt__entry,(void(*)(void))Cyc_AssnDef_changed_stmt};
# 3594
struct Cyc_Set_Set*Cyc_AssnDef_calc_changed_vars_exp(struct Cyc_Absyn_Exp*e){const struct _CycFn*_T0;const struct _CycFn*_T1;const struct _CycFn*_T2;struct Cyc_Set_Set**_T3;void*_T4;struct Cyc_Absyn_Exp*_T5;struct Cyc_Set_Set*_T6;_T0= & Cyc_Core_ptrcmp__fn;{
struct Cyc_Set_Set*vds=Cyc_Set_empty(_T0);_T1= & Cyc_AssnDef_changed_exp__fn;_T2= & Cyc_AssnDef_changed_stmt__fn;_T3= & vds;_T4= (void*)_T3;_T5= e;
# 3597
Cyc_Absyn_visit_exp(_T1,_T2,_T4,_T5);_T6= vds;
return _T6;}}
# 3601
struct Cyc_Set_Set*Cyc_AssnDef_calc_changed_vars_stmt(struct Cyc_Absyn_Stmt*s){const struct _CycFn*_T0;const struct _CycFn*_T1;const struct _CycFn*_T2;struct Cyc_Set_Set**_T3;void*_T4;struct Cyc_Absyn_Stmt*_T5;struct Cyc_Set_Set*_T6;_T0= & Cyc_Core_ptrcmp__fn;{
struct Cyc_Set_Set*vds=Cyc_Set_empty(_T0);_T1= & Cyc_AssnDef_changed_exp__fn;_T2= & Cyc_AssnDef_changed_stmt__fn;_T3= & vds;_T4= (void*)_T3;_T5= s;
# 3604
Cyc_Absyn_visit_stmt(_T1,_T2,_T4,_T5);_T6= vds;
return _T6;}}
# 3611
static struct Cyc_Set_Set*Cyc_AssnDef_flatten_it(void*a){void*_T0;int*_T1;unsigned _T2;const struct _CycFn*_T3;struct Cyc_Set_Set*_T4;void*_T5;void*_T6;void*_T7;struct Cyc_Set_Set*_T8;const struct _CycFn*_T9;void*_TA;struct Cyc_Set_Set*_TB;void*_TC;void*_TD;_T0= a;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= & Cyc_AssnDef_assncmp__fn;_T4= 
# 3614
Cyc_Set_empty(_T3);return _T4;case 1:
# 3616
 return 0;case 3: _T5= a;{struct Cyc_AssnDef_And_AssnDef_Assn_struct*_TE=(struct Cyc_AssnDef_And_AssnDef_Assn_struct*)_T5;_T6= _TE->f1;_TD= (void*)_T6;_T7= _TE->f2;_TC= (void*)_T7;}{void*a1=_TD;void*a2=_TC;
# 3618
struct Cyc_Set_Set*s1=Cyc_AssnDef_flatten_it(a1);
if(s1!=0)goto _TL3C3;
return 0;_TL3C3: {
struct Cyc_Set_Set*s2=Cyc_AssnDef_flatten_it(a2);
if(s2!=0)goto _TL3C5;
return 0;_TL3C5: _T8= 
Cyc_Set_union_two(s1,s2);return _T8;}}default: _T9= & Cyc_AssnDef_assncmp__fn;_TA= a;_TB= 
# 3626
Cyc_Set_singleton(_T9,_TA);return _TB;};}
# 3634
intptr_t Cyc_AssnDef_better_prove(void*a1,void*a2){intptr_t _T0;intptr_t _T1;intptr_t _T2;const struct _CycFn*_T3;struct Cyc_Set_Set*_T4;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T5;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T6;void*_T7;intptr_t _T8;
struct Cyc_Set_Set*w1=Cyc_AssnDef_widen_it(a1);
# 3637
if(w1!=0)goto _TL3C7;_T0= (intptr_t)1;
return _T0;_TL3C7: {
struct Cyc_Set_Set*w2=Cyc_AssnDef_flatten_it(a2);
if(w2==0)goto _TL3C9;{
struct Cyc_Set_Set*diff=Cyc_PrattProver_filter_implies(w1,w2);
if(diff==0)goto _TL3CD;else{goto _TL3CE;}_TL3CE: _T1= Cyc_Set_is_empty(diff);if(_T1)goto _TL3CD;else{goto _TL3CB;}
_TL3CD: _T2= (intptr_t)1;return _T2;_TL3CB: _T3= & Cyc_AssnDef_and__fn;_T4= diff;_T5= & Cyc_AssnDef_true_assn;_T6= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T5;_T7= (void*)_T6;
a2= Cyc_Set_fold(_T3,_T4,_T7);}goto _TL3CA;_TL3C9: _TL3CA: _T8= 
# 3646
Cyc_PrattProver_constraint_prove(a1,a2);return _T8;}}
