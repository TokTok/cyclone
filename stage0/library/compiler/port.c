#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};
# 136 "./cyclone/library/std/core.h"
int Cyc_Core_nptrcmp(void*,void*);struct Cyc___cycFILE;
# 53 "./cyclone/library/std/cycboot.h"
extern struct Cyc___cycFILE*Cyc_stderr;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Int_pa_PrintArg_struct{int tag;unsigned long f1;};
# 75
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 100
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 157
extern int Cyc_printf(struct _fat_ptr,struct _fat_ptr);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 57 "./cyclone/library/std/list.h"
extern struct Cyc_List_List*Cyc_List_list(struct _fat_ptr);
# 79
extern struct Cyc_List_List*Cyc_List_map(const struct _CycFn*,struct Cyc_List_List*);
# 86
extern struct Cyc_List_List*Cyc_List_map_c(const struct _CycFn*,void*,struct Cyc_List_List*);
# 136
extern void Cyc_List_iter_c(const struct _CycFn*,void*,struct Cyc_List_List*);
# 179
extern struct Cyc_List_List*Cyc_List_imp_rev(struct Cyc_List_List*);
# 211
extern struct Cyc_List_List*Cyc_List_merge_sort(const struct _CycFn*,struct Cyc_List_List*);
# 51 "./cyclone/library/std/string.h"
extern int Cyc_strcmp(struct _fat_ptr,struct _fat_ptr);
extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);
# 66
extern struct _fat_ptr Cyc_strconcat_l(struct Cyc_List_List*);
# 39 "./cyclone/library/std/position.h"
extern struct Cyc_List_List*Cyc_Position_strings_of_segments(struct Cyc_List_List*);
# 49
extern intptr_t Cyc_Position_use_gcc_style_location;struct Cyc_AssnDef_ExistAssnFn;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple0{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};
# 148 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{intptr_t print_const: 1;intptr_t q_volatile: 1;intptr_t q_restrict: 1;intptr_t real_const: 1;uintptr_t loc;};
# 170
enum Cyc_Absyn_Size_of{Cyc_Absyn_Char_sz =0U,Cyc_Absyn_Short_sz =1U,Cyc_Absyn_Int_sz =2U,Cyc_Absyn_Long_sz =3U,Cyc_Absyn_LongLong_sz =4U,Cyc_Absyn_Int128_sz =5U,Cyc_Absyn_IntPtr_sz =6U};
# 181
enum Cyc_Absyn_Sign{Cyc_Absyn_Signed =0U,Cyc_Absyn_Unsigned =1U,Cyc_Absyn_None =2U};
# 187
enum Cyc_Absyn_AggrKind{Cyc_Absyn_StructA =0U,Cyc_Absyn_UnionA =1U};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_PtrLoc{uintptr_t ptr_loc;uintptr_t rgn_loc;uintptr_t zt_loc;};struct Cyc_Absyn_PtrAtts{void*eff;void*nullable;void*bounds;void*zero_term;struct Cyc_Absyn_PtrLoc*ptrloc;void*autoreleased;void*aqual;};struct Cyc_Absyn_PtrInfo{void*elt_type;struct Cyc_Absyn_Tqual elt_tq;struct Cyc_Absyn_PtrAtts ptr_atts;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;intptr_t inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;intptr_t c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct _tuple2{enum Cyc_Absyn_AggrKind f0;struct _tuple0*f1;struct Cyc_Core_Opt*f2;};struct _union_AggrInfo_UnknownAggr{int tag;struct _tuple2 val;};struct _union_AggrInfo_KnownAggr{int tag;struct Cyc_Absyn_Aggrdecl**val;};union Cyc_Absyn_AggrInfo{struct _union_AggrInfo_UnknownAggr UnknownAggr;struct _union_AggrInfo_KnownAggr KnownAggr;};struct Cyc_Absyn_ArrayInfo{void*elt_type;struct Cyc_Absyn_Tqual tq;struct Cyc_Absyn_Exp*num_elts;void*zero_term;uintptr_t zt_loc;};struct Cyc_Absyn_IntCon_Absyn_TyCon_struct{int tag;enum Cyc_Absyn_Sign f1;enum Cyc_Absyn_Size_of f2;};struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_AggrInfo f1;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_VarType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Tvar*f1;};struct Cyc_Absyn_PointerType_Absyn_Type_struct{int tag;struct Cyc_Absyn_PtrInfo f1;};struct Cyc_Absyn_ArrayType_Absyn_Type_struct{int tag;struct Cyc_Absyn_ArrayInfo f1;};struct Cyc_Absyn_FnType_Absyn_Type_struct{int tag;struct Cyc_Absyn_FnInfo f1;};struct Cyc_Absyn_TypedefType_Absyn_Type_struct{int tag;struct _tuple0*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_Typedefdecl*f3;void*f4;};struct _union_Cnst_Null_c{int tag;int val;};struct _tuple3{enum Cyc_Absyn_Sign f0;char f1;};struct _union_Cnst_Char_c{int tag;struct _tuple3 val;};struct _union_Cnst_Wchar_c{int tag;struct _fat_ptr val;};struct _tuple4{enum Cyc_Absyn_Sign f0;short f1;};struct _union_Cnst_Short_c{int tag;struct _tuple4 val;};struct _tuple5{enum Cyc_Absyn_Sign f0;int f1;};struct _union_Cnst_Int_c{int tag;struct _tuple5 val;};struct _tuple6{enum Cyc_Absyn_Sign f0;long long f1;};struct _union_Cnst_Long_c{int tag;struct _tuple6 val;};struct _union_Cnst_LongLong_c{int tag;struct _tuple6 val;};struct _union_Cnst_Int128_c{int tag;struct _tuple6 val;};struct _tuple7{struct _fat_ptr f0;int f1;};struct _union_Cnst_Float_c{int tag;struct _tuple7 val;};struct _union_Cnst_String_c{int tag;struct _fat_ptr val;};struct _union_Cnst_Wstring_c{int tag;struct _fat_ptr val;};union Cyc_Absyn_Cnst{struct _union_Cnst_Null_c Null_c;struct _union_Cnst_Char_c Char_c;struct _union_Cnst_Wchar_c Wchar_c;struct _union_Cnst_Short_c Short_c;struct _union_Cnst_Int_c Int_c;struct _union_Cnst_Long_c Long_c;struct _union_Cnst_LongLong_c LongLong_c;struct _union_Cnst_Int128_c Int128_c;struct _union_Cnst_Float_c Float_c;struct _union_Cnst_String_c String_c;struct _union_Cnst_Wstring_c Wstring_c;};
# 602 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Primop{Cyc_Absyn_Plus =0U,Cyc_Absyn_Times =1U,Cyc_Absyn_Minus =2U,Cyc_Absyn_Div =3U,Cyc_Absyn_Mod =4U,Cyc_Absyn_Eq =5U,Cyc_Absyn_Neq =6U,Cyc_Absyn_Gt =7U,Cyc_Absyn_Lt =8U,Cyc_Absyn_Gte =9U,Cyc_Absyn_Lte =10U,Cyc_Absyn_Not =11U,Cyc_Absyn_Bitnot =12U,Cyc_Absyn_Bitand =13U,Cyc_Absyn_Bitor =14U,Cyc_Absyn_Bitxor =15U,Cyc_Absyn_Bitlshift =16U,Cyc_Absyn_Bitlrshift =17U,Cyc_Absyn_Numelts =18U,Cyc_Absyn_Tagof =19U,Cyc_Absyn_UDiv =20U,Cyc_Absyn_UMod =21U,Cyc_Absyn_UGt =22U,Cyc_Absyn_ULt =23U,Cyc_Absyn_UGte =24U,Cyc_Absyn_ULte =25U};struct Cyc_Absyn_PrimopOpt{enum Cyc_Absyn_Primop v;};
# 637
enum Cyc_Absyn_Incrementor{Cyc_Absyn_PreInc =0U,Cyc_Absyn_PostInc =1U,Cyc_Absyn_PreDec =2U,Cyc_Absyn_PostDec =3U};struct Cyc_Absyn_VarargCallInfo{int num_varargs;struct Cyc_List_List*injectors;struct Cyc_Absyn_VarargInfo*vai;};
# 662
enum Cyc_Absyn_Coercion{Cyc_Absyn_Unknown_coercion =0U,Cyc_Absyn_No_coercion =1U,Cyc_Absyn_Null_to_NonNull =2U,Cyc_Absyn_Subset_coercion =3U,Cyc_Absyn_Other_coercion =4U};
# 677
enum Cyc_Absyn_MallocKind{Cyc_Absyn_Malloc =0U,Cyc_Absyn_Calloc =1U,Cyc_Absyn_Vmalloc =2U};struct Cyc_Absyn_MallocInfo{enum Cyc_Absyn_MallocKind mknd;struct Cyc_Absyn_Exp*rgn;struct Cyc_Absyn_Exp*aqual;void**elt_type;struct Cyc_Absyn_Exp*num_elts;intptr_t fat_result;intptr_t inline_call;};struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct{int tag;union Cyc_Absyn_Cnst f1;};struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct{int tag;enum Cyc_Absyn_Primop f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_PrimopOpt*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;enum Cyc_Absyn_Incrementor f2;};struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_VarargCallInfo*f3;intptr_t f4;};struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Exp*f2;intptr_t f3;enum Cyc_Absyn_Coercion f4;};struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;intptr_t f3;intptr_t f4;};struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;intptr_t f3;intptr_t f4;};struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct _tuple8{struct _fat_ptr*f0;struct Cyc_Absyn_Tqual f1;void*f2;};struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct{int tag;struct _tuple8*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_MallocInfo f1;};struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Core_Opt*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Exp{void*topt;void*r;uintptr_t loc;void*annot;};struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Stmt*f2;struct Cyc_Absyn_Stmt*f3;};struct _tuple9{struct Cyc_Absyn_Exp*f0;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct{int tag;struct _tuple9 f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _tuple9 f2;struct _tuple9 f3;struct Cyc_Absyn_Stmt*f4;};struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;void*f3;};struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Decl*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct{int tag;struct _fat_ptr*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct _tuple9 f2;};struct Cyc_Absyn_Stmt{void*r;uintptr_t loc;void*annot;};struct Cyc_Absyn_Pat{void*r;void*topt;uintptr_t loc;};struct Cyc_Absyn_Switch_clause{struct Cyc_Absyn_Pat*pattern;struct Cyc_Core_Opt*pat_vars;struct Cyc_Absyn_Exp*where_clause;struct Cyc_Absyn_Stmt*body;uintptr_t loc;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;uintptr_t varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;intptr_t escapes;intptr_t is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;intptr_t is_inline;struct _tuple0*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;intptr_t escapes;};struct Cyc_Absyn_Aggrfield{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*width;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*requires_clause;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;intptr_t tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;intptr_t expected_mem_kind;};struct Cyc_Absyn_Enumfield{struct _tuple0*name;struct Cyc_Absyn_Exp*tag;uintptr_t loc;};struct Cyc_Absyn_Enumdecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_Core_Opt*fields;};struct Cyc_Absyn_Typedefdecl{struct _tuple0*name;struct Cyc_Absyn_Tqual tq;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*kind;void*defn;struct Cyc_List_List*atts;intptr_t extern_c;};struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Aggrdecl*f1;};struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;};struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Typedefdecl*f1;};struct Cyc_Absyn_Decl{void*r;uintptr_t loc;};
# 1051
int Cyc_Absyn_qvar_cmp(struct _tuple0*,struct _tuple0*);
# 1059
union Cyc_Absyn_Nmspace Cyc_Absyn_Loc_n (void);
# 1066
struct Cyc_Absyn_Tqual Cyc_Absyn_empty_tqual(uintptr_t);
# 1072
void*Cyc_Absyn_compress(void*);
# 1087
void*Cyc_Absyn_wildtyp(struct Cyc_Core_Opt*);
# 1092
extern void*Cyc_Absyn_sint_type;
# 1101
extern void*Cyc_Absyn_al_qual_type;
# 1105
extern void*Cyc_Absyn_false_type;
# 1107
extern void*Cyc_Absyn_enum_type(struct _tuple0*,struct Cyc_Absyn_Enumdecl*);
# 1128
void*Cyc_Absyn_string_type(void*,void*);
# 1131
extern void*Cyc_Absyn_fat_bound_type;
# 1155
void*Cyc_Absyn_fatptr_type(void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*);
# 1356
struct _tuple0*Cyc_Absyn_binding2qvar(void*);
# 69 "cyclone/library/compiler/absynpp.h"
struct _fat_ptr Cyc_Absynpp_exp2string(struct Cyc_Absyn_Exp*);
# 71
struct _fat_ptr Cyc_Absynpp_qvar2string(struct _tuple0*);struct Cyc_Hashtable_Table;
# 42 "./cyclone/library/std/hashtable.h"
extern struct Cyc_Hashtable_Table*Cyc_Hashtable_create(int,const struct _CycFn*,const struct _CycFn*);
# 53
extern void Cyc_Hashtable_insert(struct Cyc_Hashtable_Table*,void*,void*);
# 69
extern intptr_t Cyc_Hashtable_try_lookup(struct Cyc_Hashtable_Table*,void*,void**);struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};extern char Cyc_Dict_Absent[7U];
# 62 "./cyclone/library/std/dict.h"
extern struct Cyc_Dict_Dict Cyc_Dict_empty(const struct _CycFn*);
# 83
extern intptr_t Cyc_Dict_member(struct Cyc_Dict_Dict,void*);
# 87
extern struct Cyc_Dict_Dict Cyc_Dict_insert(struct Cyc_Dict_Dict,void*,void*);
# 108
extern void*Cyc_Dict_lookup(struct Cyc_Dict_Dict,void*);
# 120
extern void**Cyc_Dict_lookup_opt(struct Cyc_Dict_Dict,void*);
# 70 "cyclone/library/compiler/tcutil.h"
struct Cyc_Absyn_Exp*Cyc_Tcutil_get_bounds_exp(void*,void*);
# 83
struct Cyc_Absyn_Exp*Cyc_Tcutil_get_bounds_exp(void*,void*);
# 247
intptr_t Cyc_Tcutil_force_type2bool(intptr_t,void*);
# 250
void*Cyc_Tcutil_any_bool(struct Cyc_List_List*);struct Cyc___cycFILE;
# 98 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct Cyc___cycFILE*Cyc_stderr;
# 127
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 161
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 235
extern int Cyc_printf(struct _fat_ptr,struct _fat_ptr);
# 51 "cyclone/library/compiler/warn.h"
void*Cyc_Warn_impos(struct _fat_ptr,struct _fat_ptr);struct Cyc_Port_Edit{uintptr_t loc;struct _fat_ptr old_string;struct _fat_ptr new_string;};
# 90 "cyclone/library/compiler/port.cyc"
int Cyc_Port_cmp_edit(struct Cyc_Port_Edit*e1,struct Cyc_Port_Edit*e2){struct Cyc_Port_Edit*_T0;void*_T1;struct Cyc_Port_Edit*_T2;void*_T3;int _T4;_T0= e1;_T1= (void*)_T0;_T2= e2;_T3= (void*)_T2;_T4= Cyc_Core_nptrcmp(_T1,_T3);return _T4;}
static uintptr_t Cyc_Port_get_seg(struct Cyc_Port_Edit*e){struct Cyc_Port_Edit*_T0;uintptr_t _T1;_T0= e;_T1= _T0->loc;return _T1;}
int Cyc_Port_cmp_seg_t(uintptr_t loc1,uintptr_t loc2){int _T0;int _T1;int _T2;_T0= loc1 > loc2;_T1= loc1 < loc2;_T2= _T0 - _T1;return _T2;}
int Cyc_Port_hash_seg_t(uintptr_t loc){uintptr_t _T0;int _T1;_T0= loc;_T1= (int)_T0;return _T1;}struct Cyc_Port_VarUsage{intptr_t address_taken;struct Cyc_Absyn_Exp*init;struct Cyc_List_List*usage_locs;};struct Cyc_Port_Cvar{int id;void**eq;struct Cyc_List_List*uppers;struct Cyc_List_List*lowers;};struct Cyc_Port_Cfield{void*qual;struct _fat_ptr*f;void*type;};struct Cyc_Port_Const_ct_Port_Ctype_struct{int tag;};struct Cyc_Port_Notconst_ct_Port_Ctype_struct{int tag;};struct Cyc_Port_Thin_ct_Port_Ctype_struct{int tag;};struct Cyc_Port_Fat_ct_Port_Ctype_struct{int tag;};struct Cyc_Port_Void_ct_Port_Ctype_struct{int tag;};struct Cyc_Port_Zero_ct_Port_Ctype_struct{int tag;};struct Cyc_Port_Arith_ct_Port_Ctype_struct{int tag;};struct Cyc_Port_Heap_ct_Port_Ctype_struct{int tag;};struct Cyc_Port_Zterm_ct_Port_Ctype_struct{int tag;};struct Cyc_Port_Nozterm_ct_Port_Ctype_struct{int tag;};struct Cyc_Port_RgnVar_ct_Port_Ctype_struct{int tag;struct _fat_ptr*f1;};struct Cyc_Port_Ptr_ct_Port_Ctype_struct{int tag;void*f1;void*f2;void*f3;void*f4;void*f5;};struct Cyc_Port_Array_ct_Port_Ctype_struct{int tag;void*f1;void*f2;void*f3;};struct _tuple13{struct Cyc_Absyn_Aggrdecl*f0;struct Cyc_List_List*f1;};struct Cyc_Port_KnownAggr_ct_Port_Ctype_struct{int tag;struct _tuple13*f1;};struct Cyc_Port_UnknownAggr_ct_Port_Ctype_struct{int tag;struct Cyc_List_List*f1;void**f2;};struct Cyc_Port_Fn_ct_Port_Ctype_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Port_Var_ct_Port_Ctype_struct{int tag;struct Cyc_Port_Cvar*f1;};
# 147
struct Cyc_Port_Const_ct_Port_Ctype_struct Cyc_Port_Const_ct_val={0};
struct Cyc_Port_Notconst_ct_Port_Ctype_struct Cyc_Port_Notconst_ct_val={1};
struct Cyc_Port_Thin_ct_Port_Ctype_struct Cyc_Port_Thin_ct_val={2};
struct Cyc_Port_Fat_ct_Port_Ctype_struct Cyc_Port_Fat_ct_val={3};
struct Cyc_Port_Void_ct_Port_Ctype_struct Cyc_Port_Void_ct_val={4};
struct Cyc_Port_Zero_ct_Port_Ctype_struct Cyc_Port_Zero_ct_val={5};
struct Cyc_Port_Arith_ct_Port_Ctype_struct Cyc_Port_Arith_ct_val={6};
struct Cyc_Port_Heap_ct_Port_Ctype_struct Cyc_Port_Heap_ct_val={7};
struct Cyc_Port_Zterm_ct_Port_Ctype_struct Cyc_Port_Zterm_ct_val={8};
struct Cyc_Port_Nozterm_ct_Port_Ctype_struct Cyc_Port_Nozterm_ct_val={9};
# 160
static struct _fat_ptr Cyc_Port_ctypes2string(intptr_t,struct Cyc_List_List*);
static struct _fat_ptr Cyc_Port_cfields2string(intptr_t,struct Cyc_List_List*);
static struct _fat_ptr Cyc_Port_ctype2string(intptr_t deep,void*t){void*_T0;int*_T1;unsigned _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct _fat_ptr _T9;struct _fat_ptr _TA;struct _fat_ptr _TB;struct _fat_ptr _TC;void*_TD;struct _fat_ptr _TE;struct Cyc_String_pa_PrintArg_struct _TF;struct _fat_ptr*_T10;struct _fat_ptr _T11;struct _fat_ptr _T12;void*_T13;void*_T14;void*_T15;void*_T16;void*_T17;void*_T18;struct _fat_ptr _T19;struct Cyc_String_pa_PrintArg_struct _T1A;struct Cyc_String_pa_PrintArg_struct _T1B;struct Cyc_String_pa_PrintArg_struct _T1C;struct Cyc_String_pa_PrintArg_struct _T1D;struct Cyc_String_pa_PrintArg_struct _T1E;struct _fat_ptr _T1F;struct _fat_ptr _T20;void*_T21;void*_T22;void*_T23;void*_T24;struct _fat_ptr _T25;struct Cyc_String_pa_PrintArg_struct _T26;struct Cyc_String_pa_PrintArg_struct _T27;struct Cyc_String_pa_PrintArg_struct _T28;struct _fat_ptr _T29;struct _fat_ptr _T2A;void*_T2B;struct _tuple13*_T2C;struct _fat_ptr _T2D;struct Cyc_Absyn_Aggrdecl*_T2E;enum Cyc_Absyn_AggrKind _T2F;int _T30;intptr_t _T31;struct _fat_ptr _T32;struct Cyc_String_pa_PrintArg_struct _T33;struct Cyc_String_pa_PrintArg_struct _T34;struct Cyc_Absyn_Aggrdecl*_T35;struct _tuple0*_T36;struct _fat_ptr _T37;struct _fat_ptr _T38;struct _fat_ptr _T39;struct Cyc_String_pa_PrintArg_struct _T3A;struct Cyc_String_pa_PrintArg_struct _T3B;struct Cyc_Absyn_Aggrdecl*_T3C;struct _tuple0*_T3D;struct Cyc_String_pa_PrintArg_struct _T3E;intptr_t _T3F;struct Cyc_List_List*_T40;struct _fat_ptr _T41;struct _fat_ptr _T42;void*_T43;struct Cyc_Port_UnknownAggr_ct_Port_Ctype_struct*_T44;void**_T45;void*_T46;void**_T47;struct _fat_ptr _T48;void*_T49;struct _fat_ptr _T4A;struct Cyc_String_pa_PrintArg_struct _T4B;struct _fat_ptr _T4C;struct _fat_ptr _T4D;void*_T4E;void*_T4F;struct _fat_ptr _T50;struct Cyc_String_pa_PrintArg_struct _T51;struct Cyc_String_pa_PrintArg_struct _T52;struct _fat_ptr _T53;struct _fat_ptr _T54;void*_T55;struct Cyc_Port_Cvar*_T56;void**_T57;uintptr_t _T58;intptr_t _T59;struct Cyc_Port_Cvar*_T5A;void**_T5B;void*_T5C;struct _fat_ptr _T5D;intptr_t _T5E;struct Cyc_Port_Cvar*_T5F;struct Cyc_List_List*_T60;struct Cyc_Port_Cvar*_T61;struct Cyc_List_List*_T62;struct _fat_ptr _T63;struct Cyc_Int_pa_PrintArg_struct _T64;struct Cyc_Port_Cvar*_T65;struct _fat_ptr _T66;struct _fat_ptr _T67;struct _fat_ptr _T68;struct Cyc_String_pa_PrintArg_struct _T69;intptr_t _T6A;struct Cyc_Port_Cvar*_T6B;struct Cyc_List_List*_T6C;struct Cyc_Int_pa_PrintArg_struct _T6D;struct Cyc_Port_Cvar*_T6E;struct Cyc_String_pa_PrintArg_struct _T6F;intptr_t _T70;struct Cyc_Port_Cvar*_T71;struct Cyc_List_List*_T72;struct _fat_ptr _T73;struct _fat_ptr _T74;struct Cyc_Port_Cvar*_T75;struct Cyc_List_List*_T76;void*_T77;void*_T78;void*_T79;void*_T7A;void*_T7B;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= 
# 165
_tag_fat("const",sizeof(char),6U);return _T3;case 1: _T4= 
# 167
_tag_fat("notconst",sizeof(char),9U);return _T4;case 2: _T5= 
# 169
_tag_fat("thin",sizeof(char),5U);return _T5;case 3: _T6= 
# 171
_tag_fat("fat",sizeof(char),4U);return _T6;case 4: _T7= 
# 173
_tag_fat("void",sizeof(char),5U);return _T7;case 5: _T8= 
# 175
_tag_fat("zero",sizeof(char),5U);return _T8;case 6: _T9= 
# 177
_tag_fat("arith",sizeof(char),6U);return _T9;case 7: _TA= 
# 179
_tag_fat("heap",sizeof(char),5U);return _TA;case 8: _TB= 
# 181
_tag_fat("ZT",sizeof(char),3U);return _TB;case 9: _TC= 
# 183
_tag_fat("NZT",sizeof(char),4U);return _TC;case 10: _TD= t;{struct Cyc_Port_RgnVar_ct_Port_Ctype_struct*_T7C=(struct Cyc_Port_RgnVar_ct_Port_Ctype_struct*)_TD;_T7B= _T7C->f1;}{struct _fat_ptr*n=_T7B;{struct Cyc_String_pa_PrintArg_struct _T7C;_T7C.tag= 0;_T10= n;
# 185
_T7C.f1= *_T10;_TF= _T7C;}{struct Cyc_String_pa_PrintArg_struct _T7C=_TF;void*_T7D[1];_T7D[0]= & _T7C;_T11= _tag_fat("%s",sizeof(char),3U);_T12= _tag_fat(_T7D,sizeof(void*),1);_TE= Cyc_aprintf(_T11,_T12);}return _TE;}case 11: _T13= t;{struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_T7C=(struct Cyc_Port_Ptr_ct_Port_Ctype_struct*)_T13;_T14= _T7C->f1;_T7B= (void*)_T14;_T15= _T7C->f2;_T7A= (void*)_T15;_T16= _T7C->f3;_T79= (void*)_T16;_T17= _T7C->f4;_T78= (void*)_T17;_T18= _T7C->f5;_T77= (void*)_T18;}{void*elt=_T7B;void*qual=_T7A;void*k=_T79;void*rgn=_T78;void*zt=_T77;{struct Cyc_String_pa_PrintArg_struct _T7C;_T7C.tag= 0;
# 187
({__typeof__(Cyc_Port_ctype2string(deep,elt))_T7D=Cyc_Port_ctype2string(deep,elt);_T7C.f1= _T7D;});_T1A= _T7C;}{struct Cyc_String_pa_PrintArg_struct _T7C=_T1A;{struct Cyc_String_pa_PrintArg_struct _T7D;_T7D.tag= 0;({__typeof__(Cyc_Port_ctype2string(deep,qual))_T7E=Cyc_Port_ctype2string(deep,qual);_T7D.f1= _T7E;});_T1B= _T7D;}{struct Cyc_String_pa_PrintArg_struct _T7D=_T1B;{struct Cyc_String_pa_PrintArg_struct _T7E;_T7E.tag= 0;
({__typeof__(Cyc_Port_ctype2string(deep,k))_T7F=Cyc_Port_ctype2string(deep,k);_T7E.f1= _T7F;});_T1C= _T7E;}{struct Cyc_String_pa_PrintArg_struct _T7E=_T1C;{struct Cyc_String_pa_PrintArg_struct _T7F;_T7F.tag= 0;({__typeof__(Cyc_Port_ctype2string(deep,rgn))_T80=Cyc_Port_ctype2string(deep,rgn);_T7F.f1= _T80;});_T1D= _T7F;}{struct Cyc_String_pa_PrintArg_struct _T7F=_T1D;{struct Cyc_String_pa_PrintArg_struct _T80;_T80.tag= 0;({__typeof__(Cyc_Port_ctype2string(deep,zt))_T81=Cyc_Port_ctype2string(deep,zt);_T80.f1= _T81;});_T1E= _T80;}{struct Cyc_String_pa_PrintArg_struct _T80=_T1E;void*_T81[5];_T81[0]= & _T7C;_T81[1]= & _T7D;_T81[2]= & _T7E;_T81[3]= & _T7F;_T81[4]= & _T80;_T1F= 
# 187
_tag_fat("ptr(%s,%s,%s,%s,%s)",sizeof(char),20U);_T20= _tag_fat(_T81,sizeof(void*),5);_T19= Cyc_aprintf(_T1F,_T20);}}}}}return _T19;}case 12: _T21= t;{struct Cyc_Port_Array_ct_Port_Ctype_struct*_T7C=(struct Cyc_Port_Array_ct_Port_Ctype_struct*)_T21;_T22= _T7C->f1;_T7B= (void*)_T22;_T23= _T7C->f2;_T7A= (void*)_T23;_T24= _T7C->f3;_T79= (void*)_T24;}{void*elt=_T7B;void*qual=_T7A;void*zt=_T79;{struct Cyc_String_pa_PrintArg_struct _T7C;_T7C.tag= 0;
# 190
({__typeof__(Cyc_Port_ctype2string(deep,elt))_T7D=Cyc_Port_ctype2string(deep,elt);_T7C.f1= _T7D;});_T26= _T7C;}{struct Cyc_String_pa_PrintArg_struct _T7C=_T26;{struct Cyc_String_pa_PrintArg_struct _T7D;_T7D.tag= 0;({__typeof__(Cyc_Port_ctype2string(deep,qual))_T7E=Cyc_Port_ctype2string(deep,qual);_T7D.f1= _T7E;});_T27= _T7D;}{struct Cyc_String_pa_PrintArg_struct _T7D=_T27;{struct Cyc_String_pa_PrintArg_struct _T7E;_T7E.tag= 0;
({__typeof__(Cyc_Port_ctype2string(deep,zt))_T7F=Cyc_Port_ctype2string(deep,zt);_T7E.f1= _T7F;});_T28= _T7E;}{struct Cyc_String_pa_PrintArg_struct _T7E=_T28;void*_T7F[3];_T7F[0]= & _T7C;_T7F[1]= & _T7D;_T7F[2]= & _T7E;_T29= 
# 190
_tag_fat("array(%s,%s,%s)",sizeof(char),16U);_T2A= _tag_fat(_T7F,sizeof(void*),3);_T25= Cyc_aprintf(_T29,_T2A);}}}return _T25;}case 13: _T2B= t;{struct Cyc_Port_KnownAggr_ct_Port_Ctype_struct*_T7C=(struct Cyc_Port_KnownAggr_ct_Port_Ctype_struct*)_T2B;_T2C= _T7C->f1;{struct _tuple13 _T7D=*_T2C;_T7B= _T7D.f0;_T7A= _T7D.f1;}}{struct Cyc_Absyn_Aggrdecl*ad=_T7B;struct Cyc_List_List*cfs=_T7A;_T2E= ad;_T2F= _T2E->kind;_T30= (int)_T2F;
# 193
if(_T30!=0)goto _TL1;_T2D= _tag_fat("struct",sizeof(char),7U);goto _TL2;_TL1: _T2D= _tag_fat("union",sizeof(char),6U);_TL2: {struct _fat_ptr s=_T2D;_T31= deep;
if(_T31)goto _TL3;else{goto _TL5;}
_TL5:{struct Cyc_String_pa_PrintArg_struct _T7C;_T7C.tag= 0;_T7C.f1= s;_T33= _T7C;}{struct Cyc_String_pa_PrintArg_struct _T7C=_T33;{struct Cyc_String_pa_PrintArg_struct _T7D;_T7D.tag= 0;_T35= ad;_T36= _T35->name;({__typeof__(Cyc_Absynpp_qvar2string(_T36))_T7E=Cyc_Absynpp_qvar2string(_T36);_T7D.f1= _T7E;});_T34= _T7D;}{struct Cyc_String_pa_PrintArg_struct _T7D=_T34;void*_T7E[2];_T7E[0]= & _T7C;_T7E[1]= & _T7D;_T37= _tag_fat("%s %s",sizeof(char),6U);_T38= _tag_fat(_T7E,sizeof(void*),2);_T32= Cyc_aprintf(_T37,_T38);}}return _T32;
# 197
_TL3:{struct Cyc_String_pa_PrintArg_struct _T7C;_T7C.tag= 0;_T7C.f1= s;_T3A= _T7C;}{struct Cyc_String_pa_PrintArg_struct _T7C=_T3A;{struct Cyc_String_pa_PrintArg_struct _T7D;_T7D.tag= 0;_T3C= ad;_T3D= _T3C->name;({__typeof__(Cyc_Absynpp_qvar2string(_T3D))_T7E=Cyc_Absynpp_qvar2string(_T3D);_T7D.f1= _T7E;});_T3B= _T7D;}{struct Cyc_String_pa_PrintArg_struct _T7D=_T3B;{struct Cyc_String_pa_PrintArg_struct _T7E;_T7E.tag= 0;_T3F= (intptr_t)0;_T40= cfs;({__typeof__(Cyc_Port_cfields2string(_T3F,_T40))_T7F=Cyc_Port_cfields2string(_T3F,_T40);_T7E.f1= _T7F;});_T3E= _T7E;}{struct Cyc_String_pa_PrintArg_struct _T7E=_T3E;void*_T7F[3];_T7F[0]= & _T7C;_T7F[1]= & _T7D;_T7F[2]= & _T7E;_T41= _tag_fat("%s %s {%s}",sizeof(char),11U);_T42= _tag_fat(_T7F,sizeof(void*),3);_T39= Cyc_aprintf(_T41,_T42);}}}return _T39;}}case 14: _T43= t;_T44= (struct Cyc_Port_UnknownAggr_ct_Port_Ctype_struct*)_T43;_T45= _T44->f2;if(_T45==0)goto _TL6;_T46= t;{struct Cyc_Port_UnknownAggr_ct_Port_Ctype_struct*_T7C=(struct Cyc_Port_UnknownAggr_ct_Port_Ctype_struct*)_T46;_T7B= _T7C->f1;_T47= _T7C->f2;{void*_T7D=*_T47;_T7A= _T7D;}}{struct Cyc_List_List*cfs=_T7B;void*eq=_T7A;_T48= 
# 199
Cyc_Port_ctype2string(deep,eq);return _T48;}_TL6: _T49= t;{struct Cyc_Port_UnknownAggr_ct_Port_Ctype_struct*_T7C=(struct Cyc_Port_UnknownAggr_ct_Port_Ctype_struct*)_T49;_T7B= _T7C->f1;}{struct Cyc_List_List*cfs=_T7B;{struct Cyc_String_pa_PrintArg_struct _T7C;_T7C.tag= 0;
# 201
({__typeof__(Cyc_Port_cfields2string(deep,cfs))_T7D=Cyc_Port_cfields2string(deep,cfs);_T7C.f1= _T7D;});_T4B= _T7C;}{struct Cyc_String_pa_PrintArg_struct _T7C=_T4B;void*_T7D[1];_T7D[0]= & _T7C;_T4C= _tag_fat("aggr {%s}",sizeof(char),10U);_T4D= _tag_fat(_T7D,sizeof(void*),1);_T4A= Cyc_aprintf(_T4C,_T4D);}return _T4A;}case 15: _T4E= t;{struct Cyc_Port_Fn_ct_Port_Ctype_struct*_T7C=(struct Cyc_Port_Fn_ct_Port_Ctype_struct*)_T4E;_T4F= _T7C->f1;_T7B= (void*)_T4F;_T76= _T7C->f2;}{void*t=_T7B;struct Cyc_List_List*ts=_T76;{struct Cyc_String_pa_PrintArg_struct _T7C;_T7C.tag= 0;
# 203
({__typeof__(Cyc_Port_ctypes2string(deep,ts))_T7D=Cyc_Port_ctypes2string(deep,ts);_T7C.f1= _T7D;});_T51= _T7C;}{struct Cyc_String_pa_PrintArg_struct _T7C=_T51;{struct Cyc_String_pa_PrintArg_struct _T7D;_T7D.tag= 0;({__typeof__(Cyc_Port_ctype2string(deep,t))_T7E=Cyc_Port_ctype2string(deep,t);_T7D.f1= _T7E;});_T52= _T7D;}{struct Cyc_String_pa_PrintArg_struct _T7D=_T52;void*_T7E[2];_T7E[0]= & _T7C;_T7E[1]= & _T7D;_T53= _tag_fat("fn(%s)->%s",sizeof(char),11U);_T54= _tag_fat(_T7E,sizeof(void*),2);_T50= Cyc_aprintf(_T53,_T54);}}return _T50;}default: _T55= t;{struct Cyc_Port_Var_ct_Port_Ctype_struct*_T7C=(struct Cyc_Port_Var_ct_Port_Ctype_struct*)_T55;_T75= _T7C->f1;}{struct Cyc_Port_Cvar*cv=_T75;_T56= cv;_T57= _T56->eq;_T58= (uintptr_t)_T57;
# 205
if(!_T58)goto _TL8;_T59= deep;_T5A= cv;_T5B= _T5A->eq;_T5C= *_T5B;_T5D= 
Cyc_Port_ctype2string(_T59,_T5C);return _T5D;
_TL8: _T5E= deep;if(_T5E)goto _TLD;else{goto _TLC;}_TLD: _T5F= cv;_T60= _T5F->uppers;if(_T60==0)goto _TLE;else{goto _TLA;}_TLE: _T61= cv;_T62= _T61->lowers;if(_T62==0)goto _TLC;else{goto _TLA;}
_TLC:{struct Cyc_Int_pa_PrintArg_struct _T7C;_T7C.tag= 1;_T65= cv;_T7C.f1= _T65->id;_T64= _T7C;}{struct Cyc_Int_pa_PrintArg_struct _T7C=_T64;void*_T7D[1];_T7D[0]= & _T7C;_T66= _tag_fat("var(%d)",sizeof(char),8U);_T67= _tag_fat(_T7D,sizeof(void*),1);_T63= Cyc_aprintf(_T66,_T67);}return _T63;
# 210
_TLA:{struct Cyc_String_pa_PrintArg_struct _T7C;_T7C.tag= 0;_T6A= (intptr_t)0;_T6B= cv;_T6C= _T6B->lowers;({__typeof__(Cyc_Port_ctypes2string(_T6A,_T6C))_T7D=Cyc_Port_ctypes2string(_T6A,_T6C);_T7C.f1= _T7D;});_T69= _T7C;}{struct Cyc_String_pa_PrintArg_struct _T7C=_T69;{struct Cyc_Int_pa_PrintArg_struct _T7D;_T7D.tag= 1;_T6E= cv;_T7D.f1= _T6E->id;_T6D= _T7D;}{struct Cyc_Int_pa_PrintArg_struct _T7D=_T6D;{struct Cyc_String_pa_PrintArg_struct _T7E;_T7E.tag= 0;_T70= (intptr_t)0;_T71= cv;_T72= _T71->uppers;
({__typeof__(Cyc_Port_ctypes2string(_T70,_T72))_T7F=Cyc_Port_ctypes2string(_T70,_T72);_T7E.f1= _T7F;});_T6F= _T7E;}{struct Cyc_String_pa_PrintArg_struct _T7E=_T6F;void*_T7F[3];_T7F[0]= & _T7C;_T7F[1]= & _T7D;_T7F[2]= & _T7E;_T73= 
# 210
_tag_fat("var([%s]<=%d<=[%s])",sizeof(char),20U);_T74= _tag_fat(_T7F,sizeof(void*),3);_T68= Cyc_aprintf(_T73,_T74);}}}return _T68;}};}
# 214
static struct _fat_ptr*Cyc_Port_ctype2stringptr(intptr_t deep,void*t){struct _fat_ptr*_T0;{struct _fat_ptr*_T1=_cycalloc(sizeof(struct _fat_ptr));({__typeof__(Cyc_Port_ctype2string(deep,t))_T2=Cyc_Port_ctype2string(deep,t);*_T1= _T2;});_T0= (struct _fat_ptr*)_T1;}return _T0;}
struct Cyc_List_List*Cyc_Port_sep(struct _fat_ptr s,struct Cyc_List_List*xs){struct _fat_ptr*_T0;struct Cyc_List_List*_T1;struct Cyc_List_List*_T2;struct Cyc_List_List*_T3;struct Cyc_List_List*_T4;struct Cyc_List_List*_T5;struct Cyc_List_List*_T6;
struct _fat_ptr*sptr;sptr= _cycalloc(sizeof(struct _fat_ptr));_T0= sptr;*_T0= s;
if(xs!=0)goto _TLF;_T1= xs;
return _T1;_TLF: {
struct Cyc_List_List*prev=xs;_T2= xs;{
struct Cyc_List_List*curr=_T2->tl;
_TL14: if(curr!=0)goto _TL12;else{goto _TL13;}
_TL12: _T3= prev;{struct Cyc_List_List*_T7=_cycalloc(sizeof(struct Cyc_List_List));_T7->hd= sptr;_T7->tl= curr;_T4= (struct Cyc_List_List*)_T7;}_T3->tl= _T4;
# 221
prev= curr;_T5= curr;curr= _T5->tl;goto _TL14;_TL13: _T6= xs;
# 224
return _T6;}}}
# 226
static struct _fat_ptr*Cyc_Port_cfield2stringptr(intptr_t deep,struct Cyc_Port_Cfield*f){struct _fat_ptr _T0;struct Cyc_String_pa_PrintArg_struct _T1;intptr_t _T2;struct Cyc_Port_Cfield*_T3;void*_T4;struct Cyc_String_pa_PrintArg_struct _T5;struct Cyc_Port_Cfield*_T6;struct _fat_ptr*_T7;struct Cyc_String_pa_PrintArg_struct _T8;intptr_t _T9;struct Cyc_Port_Cfield*_TA;void*_TB;struct _fat_ptr _TC;struct _fat_ptr _TD;struct _fat_ptr*_TE;{struct Cyc_String_pa_PrintArg_struct _TF;_TF.tag= 0;_T2= deep;_T3= f;_T4= _T3->qual;
# 228
({__typeof__(Cyc_Port_ctype2string(_T2,_T4))_T10=Cyc_Port_ctype2string(_T2,_T4);_TF.f1= _T10;});_T1= _TF;}{struct Cyc_String_pa_PrintArg_struct _TF=_T1;{struct Cyc_String_pa_PrintArg_struct _T10;_T10.tag= 0;_T6= f;_T7= _T6->f;_T10.f1= *_T7;_T5= _T10;}{struct Cyc_String_pa_PrintArg_struct _T10=_T5;{struct Cyc_String_pa_PrintArg_struct _T11;_T11.tag= 0;_T9= deep;_TA= f;_TB= _TA->type;({__typeof__(Cyc_Port_ctype2string(_T9,_TB))_T12=Cyc_Port_ctype2string(_T9,_TB);_T11.f1= _T12;});_T8= _T11;}{struct Cyc_String_pa_PrintArg_struct _T11=_T8;void*_T12[3];_T12[0]= & _TF;_T12[1]= & _T10;_T12[2]= & _T11;_TC= _tag_fat("%s %s: %s",sizeof(char),10U);_TD= _tag_fat(_T12,sizeof(void*),3);_T0= Cyc_aprintf(_TC,_TD);}}}{
# 227
struct _fat_ptr s=_T0;{struct _fat_ptr*_TF=_cycalloc(sizeof(struct _fat_ptr));
# 229
*_TF= s;_TE= (struct _fat_ptr*)_TF;}return _TE;}}static struct _fat_ptr*Cyc_Port_ctype2stringptr(intptr_t,void*);static void*Cyc_Port_ctype2stringptr__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Port_ctype2stringptr((intptr_t)((long)a0),a1);}static const struct _CycFn Cyc_Port_ctype2stringptr__fn={(void(*)(void))Cyc_Port_ctype2stringptr__entry,(void(*)(void))Cyc_Port_ctype2stringptr};
# 231
static struct _fat_ptr Cyc_Port_ctypes2string(intptr_t deep,struct Cyc_List_List*ts){struct _fat_ptr _T0;const struct _CycFn*_T1;intptr_t _T2;long _T3;void*_T4;struct Cyc_List_List*_T5;struct Cyc_List_List*_T6;struct Cyc_List_List*_T7;struct _fat_ptr _T8;_T0= 
_tag_fat(",",sizeof(char),2U);_T1= & Cyc_Port_ctype2stringptr__fn;_T2= deep;_T3= (long)_T2;_T4= (void*)_T3;_T5= ts;_T6= Cyc_List_map_c(_T1,_T4,_T5);_T7= Cyc_Port_sep(_T0,_T6);_T8= Cyc_strconcat_l(_T7);return _T8;}static struct _fat_ptr*Cyc_Port_cfield2stringptr(intptr_t,struct Cyc_Port_Cfield*);static void*Cyc_Port_cfield2stringptr__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Port_cfield2stringptr((intptr_t)((long)a0),(struct Cyc_Port_Cfield*)a1);}static const struct _CycFn Cyc_Port_cfield2stringptr__fn={(void(*)(void))Cyc_Port_cfield2stringptr__entry,(void(*)(void))Cyc_Port_cfield2stringptr};
# 234
static struct _fat_ptr Cyc_Port_cfields2string(intptr_t deep,struct Cyc_List_List*fs){struct _fat_ptr _T0;const struct _CycFn*_T1;intptr_t _T2;long _T3;void*_T4;struct Cyc_List_List*_T5;struct Cyc_List_List*_T6;struct Cyc_List_List*_T7;struct _fat_ptr _T8;_T0= 
_tag_fat(";",sizeof(char),2U);_T1= & Cyc_Port_cfield2stringptr__fn;_T2= deep;_T3= (long)_T2;_T4= (void*)_T3;_T5= fs;_T6= Cyc_List_map_c(_T1,_T4,_T5);_T7= Cyc_Port_sep(_T0,_T6);_T8= Cyc_strconcat_l(_T7);return _T8;}
# 240
static void*Cyc_Port_notconst_ct (void){struct Cyc_Port_Notconst_ct_Port_Ctype_struct*_T0;struct Cyc_Port_Notconst_ct_Port_Ctype_struct*_T1;void*_T2;_T0= & Cyc_Port_Notconst_ct_val;_T1= (struct Cyc_Port_Notconst_ct_Port_Ctype_struct*)_T0;_T2= (void*)_T1;return _T2;}
static void*Cyc_Port_const_ct (void){struct Cyc_Port_Const_ct_Port_Ctype_struct*_T0;struct Cyc_Port_Const_ct_Port_Ctype_struct*_T1;void*_T2;_T0= & Cyc_Port_Const_ct_val;_T1= (struct Cyc_Port_Const_ct_Port_Ctype_struct*)_T0;_T2= (void*)_T1;return _T2;}
static void*Cyc_Port_thin_ct (void){struct Cyc_Port_Thin_ct_Port_Ctype_struct*_T0;struct Cyc_Port_Thin_ct_Port_Ctype_struct*_T1;void*_T2;_T0= & Cyc_Port_Thin_ct_val;_T1= (struct Cyc_Port_Thin_ct_Port_Ctype_struct*)_T0;_T2= (void*)_T1;return _T2;}
static void*Cyc_Port_fat_ct (void){struct Cyc_Port_Fat_ct_Port_Ctype_struct*_T0;struct Cyc_Port_Fat_ct_Port_Ctype_struct*_T1;void*_T2;_T0= & Cyc_Port_Fat_ct_val;_T1= (struct Cyc_Port_Fat_ct_Port_Ctype_struct*)_T0;_T2= (void*)_T1;return _T2;}
static void*Cyc_Port_void_ct (void){struct Cyc_Port_Void_ct_Port_Ctype_struct*_T0;struct Cyc_Port_Void_ct_Port_Ctype_struct*_T1;void*_T2;_T0= & Cyc_Port_Void_ct_val;_T1= (struct Cyc_Port_Void_ct_Port_Ctype_struct*)_T0;_T2= (void*)_T1;return _T2;}
static void*Cyc_Port_zero_ct (void){struct Cyc_Port_Zero_ct_Port_Ctype_struct*_T0;struct Cyc_Port_Zero_ct_Port_Ctype_struct*_T1;void*_T2;_T0= & Cyc_Port_Zero_ct_val;_T1= (struct Cyc_Port_Zero_ct_Port_Ctype_struct*)_T0;_T2= (void*)_T1;return _T2;}
static void*Cyc_Port_arith_ct (void){struct Cyc_Port_Arith_ct_Port_Ctype_struct*_T0;struct Cyc_Port_Arith_ct_Port_Ctype_struct*_T1;void*_T2;_T0= & Cyc_Port_Arith_ct_val;_T1= (struct Cyc_Port_Arith_ct_Port_Ctype_struct*)_T0;_T2= (void*)_T1;return _T2;}
static void*Cyc_Port_heap_ct (void){struct Cyc_Port_Heap_ct_Port_Ctype_struct*_T0;struct Cyc_Port_Heap_ct_Port_Ctype_struct*_T1;void*_T2;_T0= & Cyc_Port_Heap_ct_val;_T1= (struct Cyc_Port_Heap_ct_Port_Ctype_struct*)_T0;_T2= (void*)_T1;return _T2;}
static void*Cyc_Port_zterm_ct (void){struct Cyc_Port_Zterm_ct_Port_Ctype_struct*_T0;struct Cyc_Port_Zterm_ct_Port_Ctype_struct*_T1;void*_T2;_T0= & Cyc_Port_Zterm_ct_val;_T1= (struct Cyc_Port_Zterm_ct_Port_Ctype_struct*)_T0;_T2= (void*)_T1;return _T2;}
static void*Cyc_Port_nozterm_ct (void){struct Cyc_Port_Nozterm_ct_Port_Ctype_struct*_T0;struct Cyc_Port_Nozterm_ct_Port_Ctype_struct*_T1;void*_T2;_T0= & Cyc_Port_Nozterm_ct_val;_T1= (struct Cyc_Port_Nozterm_ct_Port_Ctype_struct*)_T0;_T2= (void*)_T1;return _T2;}
static void*Cyc_Port_rgnvar_ct(struct _fat_ptr*n){struct Cyc_Port_RgnVar_ct_Port_Ctype_struct*_T0;void*_T1;{struct Cyc_Port_RgnVar_ct_Port_Ctype_struct*_T2=_cycalloc(sizeof(struct Cyc_Port_RgnVar_ct_Port_Ctype_struct));_T2->tag= 10;_T2->f1= n;_T0= (struct Cyc_Port_RgnVar_ct_Port_Ctype_struct*)_T2;}_T1= (void*)_T0;return _T1;}
static void*Cyc_Port_unknown_aggr_ct(struct Cyc_List_List*fs){struct Cyc_Port_UnknownAggr_ct_Port_Ctype_struct*_T0;void*_T1;{struct Cyc_Port_UnknownAggr_ct_Port_Ctype_struct*_T2=_cycalloc(sizeof(struct Cyc_Port_UnknownAggr_ct_Port_Ctype_struct));_T2->tag= 14;_T2->f1= fs;_T2->f2= 0;_T0= (struct Cyc_Port_UnknownAggr_ct_Port_Ctype_struct*)_T2;}_T1= (void*)_T0;return _T1;}
static void*Cyc_Port_known_aggr_ct(struct _tuple13*p){struct Cyc_Port_KnownAggr_ct_Port_Ctype_struct*_T0;void*_T1;{struct Cyc_Port_KnownAggr_ct_Port_Ctype_struct*_T2=_cycalloc(sizeof(struct Cyc_Port_KnownAggr_ct_Port_Ctype_struct));_T2->tag= 13;
_T2->f1= p;_T0= (struct Cyc_Port_KnownAggr_ct_Port_Ctype_struct*)_T2;}_T1= (void*)_T0;return _T1;}
# 255
static void*Cyc_Port_ptr_ct(void*elt,void*qual,void*ptr_kind,void*r,void*zt){struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_T0;void*_T1;{struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_T2=_cycalloc(sizeof(struct Cyc_Port_Ptr_ct_Port_Ctype_struct));_T2->tag= 11;
_T2->f1= elt;_T2->f2= qual;_T2->f3= ptr_kind;_T2->f4= r;_T2->f5= zt;_T0= (struct Cyc_Port_Ptr_ct_Port_Ctype_struct*)_T2;}_T1= (void*)_T0;return _T1;}
# 258
static void*Cyc_Port_array_ct(void*elt,void*qual,void*zt){struct Cyc_Port_Array_ct_Port_Ctype_struct*_T0;void*_T1;{struct Cyc_Port_Array_ct_Port_Ctype_struct*_T2=_cycalloc(sizeof(struct Cyc_Port_Array_ct_Port_Ctype_struct));_T2->tag= 12;
_T2->f1= elt;_T2->f2= qual;_T2->f3= zt;_T0= (struct Cyc_Port_Array_ct_Port_Ctype_struct*)_T2;}_T1= (void*)_T0;return _T1;}
# 261
static void*Cyc_Port_fn_ct(void*return_type,struct Cyc_List_List*args){struct Cyc_Port_Fn_ct_Port_Ctype_struct*_T0;void*_T1;{struct Cyc_Port_Fn_ct_Port_Ctype_struct*_T2=_cycalloc(sizeof(struct Cyc_Port_Fn_ct_Port_Ctype_struct));_T2->tag= 15;
_T2->f1= return_type;_T2->f2= args;_T0= (struct Cyc_Port_Fn_ct_Port_Ctype_struct*)_T2;}_T1= (void*)_T0;return _T1;}
# 264
static void*Cyc_Port_var (void){struct Cyc_Port_Var_ct_Port_Ctype_struct*_T0;struct Cyc_Port_Cvar*_T1;int _T2;void*_T3;
static int counter=0;{struct Cyc_Port_Var_ct_Port_Ctype_struct*_T4=_cycalloc(sizeof(struct Cyc_Port_Var_ct_Port_Ctype_struct));_T4->tag= 16;{struct Cyc_Port_Cvar*_T5=_cycalloc(sizeof(struct Cyc_Port_Cvar));_T2= counter;
counter= _T2 + 1;_T5->id= _T2;_T5->eq= 0;_T5->uppers= 0;_T5->lowers= 0;_T1= (struct Cyc_Port_Cvar*)_T5;}_T4->f1= _T1;_T0= (struct Cyc_Port_Var_ct_Port_Ctype_struct*)_T4;}_T3= (void*)_T0;return _T3;}
# 268
static void*Cyc_Port_new_var(void*x){void*_T0;_T0= Cyc_Port_var();return _T0;}
static struct _fat_ptr*Cyc_Port_new_region_var (void){struct _fat_ptr _T0;struct Cyc_Int_pa_PrintArg_struct _T1;int _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct _fat_ptr*_T5;
static int counter=0;{struct Cyc_Int_pa_PrintArg_struct _T6;_T6.tag= 1;_T2= counter;
counter= _T2 + 1;_T6.f1= _T2;_T1= _T6;}{struct Cyc_Int_pa_PrintArg_struct _T6=_T1;void*_T7[1];_T7[0]= & _T6;_T3= _tag_fat("`R%d",sizeof(char),5U);_T4= _tag_fat(_T7,sizeof(void*),1);_T0= Cyc_aprintf(_T3,_T4);}{struct _fat_ptr s=_T0;{struct _fat_ptr*_T6=_cycalloc(sizeof(struct _fat_ptr));
*_T6= s;_T5= (struct _fat_ptr*)_T6;}return _T5;}}
# 277
static intptr_t Cyc_Port_unifies(void*,void*);
# 279
static void*Cyc_Port_compress_ct(void*t){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Port_Cvar*_T4;void*_T5;struct Cyc_Port_Var_ct_Port_Ctype_struct*_T6;struct Cyc_Port_Cvar*_T7;void***_T8;void***_T9;void**_TA;uintptr_t _TB;void**_TC;void*_TD;void**_TE;void*_TF;void*_T10;void***_T11;void**_T12;void*_T13;struct Cyc_List_List*_T14;int*_T15;unsigned _T16;void***_T17;void**_T18;struct Cyc_List_List*_T19;struct Cyc_List_List*_T1A;void*_T1B;struct Cyc_List_List*_T1C;struct Cyc_List_List*_T1D;int*_T1E;unsigned _T1F;void***_T20;void**_T21;struct Cyc_List_List*_T22;struct Cyc_List_List*_T23;void*_T24;struct Cyc_List_List*_T25;void*_T26;void*_T27;void**_T28;uintptr_t _T29;void**_T2A;void*_T2B;void*_T2C;void*_T2D;void*_T2E;void**_T2F;struct Cyc_List_List*_T30;struct Cyc_List_List*_T31;void*_T32;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 16: _T3= t;{struct Cyc_Port_Var_ct_Port_Ctype_struct*_T33=(struct Cyc_Port_Var_ct_Port_Ctype_struct*)_T3;_T4= _T33->f1;{struct Cyc_Port_Cvar _T34=*_T4;_T5= t;_T6= (struct Cyc_Port_Var_ct_Port_Ctype_struct*)_T5;_T7= _T6->f1;_T8= & _T7->eq;_T32= (void***)_T8;_T31= _T34.uppers;_T30= _T34.lowers;}}{void***eqp=(void***)_T32;struct Cyc_List_List*us=_T31;struct Cyc_List_List*ls=_T30;_T9= eqp;{
# 282
void**eq=*_T9;_TA= eq;_TB= (uintptr_t)_TA;
if(!_TB)goto _TL16;_TC= eq;_TD= *_TC;{
# 286
void*r=Cyc_Port_compress_ct(_TD);_TE= eq;_TF= *_TE;_T10= r;
if(_TF==_T10)goto _TL18;_T11= eqp;{void**_T33=_cycalloc(sizeof(void*));
*_T33= r;_T12= (void**)_T33;}*_T11= _T12;goto _TL19;_TL18: _TL19: _T13= r;
return _T13;}_TL16:
# 294
 _TL1D: if(ls!=0)goto _TL1B;else{goto _TL1C;}
_TL1B: _T14= ls;{void*_T33=_T14->hd;_T15= (int*)_T33;_T16= *_T15;switch(_T16){case 0: goto _LLB;case 9: _LLB: goto _LLD;case 4: _LLD: goto _LLF;case 13: _LLF: goto _LL11;case 15: _LL11: _T17= eqp;{void**_T34=_cycalloc(sizeof(void*));_T19= ls;
# 301
*_T34= _T19->hd;_T18= (void**)_T34;}*_T17= _T18;_T1A= ls;_T1B= _T1A->hd;
return _T1B;default: goto _LL7;}_LL7:;}_T1C= ls;
# 294
ls= _T1C->tl;goto _TL1D;_TL1C:
# 307
 _TL22: if(us!=0)goto _TL20;else{goto _TL21;}
_TL20: _T1D= us;{void*_T33=_T1D->hd;_T1E= (int*)_T33;_T1F= *_T1E;switch(_T1F){case 1: goto _LL18;case 8: _LL18: goto _LL1A;case 5: _LL1A: goto _LL1C;case 13: _LL1C: goto _LL1E;case 15: _LL1E: _T20= eqp;{void**_T34=_cycalloc(sizeof(void*));_T22= us;
# 314
*_T34= _T22->hd;_T21= (void**)_T34;}*_T20= _T21;_T23= us;_T24= _T23->hd;
return _T24;default: goto _LL14;}_LL14:;}_T25= us;
# 307
us= _T25->tl;goto _TL22;_TL21: _T26= t;
# 320
return _T26;}}case 14: _T27= t;{struct Cyc_Port_UnknownAggr_ct_Port_Ctype_struct*_T33=(struct Cyc_Port_UnknownAggr_ct_Port_Ctype_struct*)_T27;_T2F= _T33->f2;}{void**eq=_T2F;_T28= eq;_T29= (uintptr_t)_T28;
# 323
if(!_T29)goto _TL24;_T2A= eq;_T2B= *_T2A;_T2C= 
Cyc_Port_compress_ct(_T2B);return _T2C;
# 326
_TL24: _T2D= t;return _T2D;}default: _T2E= t;
# 329
return _T2E;};}struct _tuple14{void*f0;void*f1;};static void*Cyc_Port_inst(struct Cyc_Dict_Dict*,void*);static void*Cyc_Port_inst__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Port_inst((struct Cyc_Dict_Dict*)a0,a1);}static const struct _CycFn Cyc_Port_inst__fn={(void(*)(void))Cyc_Port_inst__entry,(void(*)(void))Cyc_Port_inst};
# 335
static void*Cyc_Port_inst(struct Cyc_Dict_Dict*instenv,void*t){int*_T0;unsigned _T1;void*_T2;struct Cyc_Dict_Dict*_T3;struct Cyc_Dict_Dict _T4;struct _fat_ptr*_T5;void*_T6;intptr_t _T7;struct Cyc_Dict_Dict*_T8;struct Cyc_Dict_Dict*_T9;struct Cyc_Dict_Dict _TA;struct _fat_ptr*_TB;void*_TC;void*_TD;struct Cyc_Dict_Dict*_TE;struct Cyc_Dict_Dict _TF;struct _fat_ptr*_T10;void*_T11;void*_T12;void*_T13;void*_T14;void*_T15;void*_T16;void*_T17;struct _tuple14 _T18;void*_T19;struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_T1A;void*_T1B;void*_T1C;void*_T1D;void*_T1E;void*_T1F;struct Cyc_Port_Array_ct_Port_Ctype_struct*_T20;void*_T21;void*_T22;struct Cyc_Port_Fn_ct_Port_Ctype_struct*_T23;const struct _CycFn*_T24;struct Cyc_Dict_Dict*_T25;void*_T26;struct Cyc_List_List*_T27;void*_T28;
void*_T29=Cyc_Port_compress_ct(t);struct Cyc_List_List*_T2A;void*_T2B;void*_T2C;void*_T2D;void*_T2E;void*_T2F;_T0= (int*)_T29;_T1= *_T0;switch(_T1){case 0: goto _LL4;case 1: _LL4: goto _LL6;case 2: _LL6: goto _LL8;case 3: _LL8: goto _LLA;case 4: _LLA: goto _LLC;case 5: _LLC: goto _LLE;case 6: _LLE: goto _LL10;case 8: _LL10: goto _LL12;case 9: _LL12: goto _LL14;case 14: _LL14: goto _LL16;case 13: _LL16: goto _LL18;case 16: _LL18: goto _LL1A;case 7: _LL1A: _T2= t;
# 350
return _T2;case 10:{struct Cyc_Port_RgnVar_ct_Port_Ctype_struct*_T30=(struct Cyc_Port_RgnVar_ct_Port_Ctype_struct*)_T29;_T2F= _T30->f1;}{struct _fat_ptr*n=_T2F;_T3= instenv;_T4= *_T3;_T5= n;_T6= (void*)_T5;_T7= 
# 352
Cyc_Dict_member(_T4,_T6);if(_T7)goto _TL27;else{goto _TL29;}
_TL29: _T8= instenv;_T9= instenv;_TA= *_T9;_TB= n;_TC= (void*)_TB;_TD= Cyc_Port_var();({__typeof__(Cyc_Dict_insert(_TA,_TC,_TD))_T30=Cyc_Dict_insert(_TA,_TC,_TD);*_T8= _T30;});goto _TL28;_TL27: _TL28: _TE= instenv;_TF= *_TE;_T10= n;_T11= (void*)_T10;_T12= 
Cyc_Dict_lookup(_TF,_T11);return _T12;}case 11:{struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_T30=(struct Cyc_Port_Ptr_ct_Port_Ctype_struct*)_T29;_T13= _T30->f1;_T2F= (void*)_T13;_T14= _T30->f2;_T2E= (void*)_T14;_T15= _T30->f3;_T2D= (void*)_T15;_T16= _T30->f4;_T2C= (void*)_T16;_T17= _T30->f5;_T2B= (void*)_T17;}{void*t1=_T2F;void*t2=_T2E;void*t3=_T2D;void*t4=_T2C;void*zt=_T2B;{struct _tuple14 _T30;
# 356
({__typeof__(Cyc_Port_inst(instenv,t1))_T31=Cyc_Port_inst(instenv,t1);_T30.f0= _T31;});({__typeof__(Cyc_Port_inst(instenv,t4))_T31=Cyc_Port_inst(instenv,t4);_T30.f1= _T31;});_T18= _T30;}{struct _tuple14 _T30=_T18;void*_T31;void*_T32;_T32= _T30.f0;_T31= _T30.f1;{void*nt1=_T32;void*nt4=_T31;
if(nt1!=t1)goto _TL2A;if(nt4!=t4)goto _TL2A;_T19= t;
return _T19;_TL2A:{struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_T33=_cycalloc(sizeof(struct Cyc_Port_Ptr_ct_Port_Ctype_struct));_T33->tag= 11;
_T33->f1= nt1;_T33->f2= t2;_T33->f3= t3;_T33->f4= nt4;_T33->f5= zt;_T1A= (struct Cyc_Port_Ptr_ct_Port_Ctype_struct*)_T33;}_T1B= (void*)_T1A;return _T1B;}}}case 12:{struct Cyc_Port_Array_ct_Port_Ctype_struct*_T30=(struct Cyc_Port_Array_ct_Port_Ctype_struct*)_T29;_T1C= _T30->f1;_T2F= (void*)_T1C;_T1D= _T30->f2;_T2E= (void*)_T1D;_T1E= _T30->f3;_T2D= (void*)_T1E;}{void*t1=_T2F;void*t2=_T2E;void*zt=_T2D;
# 361
void*nt1=Cyc_Port_inst(instenv,t1);
if(nt1!=t1)goto _TL2C;_T1F= t;
return _T1F;_TL2C:{struct Cyc_Port_Array_ct_Port_Ctype_struct*_T30=_cycalloc(sizeof(struct Cyc_Port_Array_ct_Port_Ctype_struct));_T30->tag= 12;
_T30->f1= nt1;_T30->f2= t2;_T30->f3= zt;_T20= (struct Cyc_Port_Array_ct_Port_Ctype_struct*)_T30;}_T21= (void*)_T20;return _T21;}default:{struct Cyc_Port_Fn_ct_Port_Ctype_struct*_T30=(struct Cyc_Port_Fn_ct_Port_Ctype_struct*)_T29;_T22= _T30->f1;_T2F= (void*)_T22;_T2A= _T30->f2;}{void*t1=_T2F;struct Cyc_List_List*ts=_T2A;{struct Cyc_Port_Fn_ct_Port_Ctype_struct*_T30=_cycalloc(sizeof(struct Cyc_Port_Fn_ct_Port_Ctype_struct));_T30->tag= 15;
# 366
({__typeof__(Cyc_Port_inst(instenv,t1))_T31=Cyc_Port_inst(instenv,t1);_T30->f1= _T31;});_T24= & Cyc_Port_inst__fn;_T25= instenv;_T26= (void*)_T25;_T27= ts;({__typeof__(Cyc_List_map_c(_T24,_T26,_T27))_T31=Cyc_List_map_c(_T24,_T26,_T27);_T30->f2= _T31;});_T23= (struct Cyc_Port_Fn_ct_Port_Ctype_struct*)_T30;}_T28= (void*)_T23;return _T28;}};}extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);int  __attribute__((weak )) Cyc_strptrcmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_strptrcmp((struct _fat_ptr*)a0,(struct _fat_ptr*)a1);}const struct _CycFn Cyc_strptrcmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_strptrcmp__entry,(void(*)(void))Cyc_strptrcmp};
# 370
void*Cyc_Port_instantiate(void*t){struct Cyc_Dict_Dict*_T0;const struct _CycFn*_T1;void*_T2;void*_T3;{struct Cyc_Dict_Dict*_T4=_cycalloc(sizeof(struct Cyc_Dict_Dict));_T1= & Cyc_strptrcmp__fn;({__typeof__(Cyc_Dict_empty(_T1))_T5=Cyc_Dict_empty(_T1);*_T4= _T5;});_T0= (struct Cyc_Dict_Dict*)_T4;}_T2= t;_T3= Cyc_Port_inst(_T0,_T2);return _T3;}
# 375
struct Cyc_List_List*Cyc_Port_filter_self(void*t,struct Cyc_List_List*ts){struct Cyc_List_List*_T0;uintptr_t _T1;struct Cyc_List_List*_T2;void*_T3;struct Cyc_List_List*_T4;intptr_t _T5;struct Cyc_List_List*_T6;void*_T7;struct Cyc_List_List*_T8;void*_T9;void*_TA;struct Cyc_List_List*_TB;struct Cyc_List_List*_TC;struct Cyc_List_List*_TD;struct Cyc_List_List*_TE;
intptr_t found=(intptr_t)0;{
struct Cyc_List_List*xs=ts;_TL31: _T0= xs;_T1= (uintptr_t)_T0;if(_T1)goto _TL2F;else{goto _TL30;}
_TL2F: _T2= xs;_T3= _T2->hd;{void*t2=Cyc_Port_compress_ct(_T3);
if(t!=t2)goto _TL32;
found= (intptr_t)1;goto _TL33;_TL32: _TL33:;}_T4= xs;
# 377
xs= _T4->tl;goto _TL31;_TL30:;}_T5= found;
# 382
if(_T5)goto _TL34;else{goto _TL36;}
_TL36: _T6= ts;return _T6;_TL34: {
struct Cyc_List_List*res=0;
_TL3A: if(ts!=0)goto _TL38;else{goto _TL39;}
_TL38: _T7= t;_T8= ts;_T9= _T8->hd;_TA= Cyc_Port_compress_ct(_T9);if(_T7!=_TA)goto _TL3B;goto _TL37;_TL3B:{struct Cyc_List_List*_TF=_cycalloc(sizeof(struct Cyc_List_List));_TC= ts;
# 388
_TF->hd= _TC->hd;_TF->tl= res;_TB= (struct Cyc_List_List*)_TF;}res= _TB;_TL37: _TD= ts;
# 385
ts= _TD->tl;goto _TL3A;_TL39: _TE= res;
# 390
return _TE;}}extern void Cyc_Port_generalize(intptr_t,void*);void  __attribute__((weak )) Cyc_Port_generalize__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Port_generalize((intptr_t)((long)a0),a1);}const struct _CycFn Cyc_Port_generalize__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Port_generalize__entry,(void(*)(void))Cyc_Port_generalize};
# 395
void Cyc_Port_generalize(intptr_t is_rgn,void*t){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Port_Cvar*_T4;void*_T5;struct Cyc_Port_Cvar*_T6;struct Cyc_List_List*_T7;struct Cyc_Port_Cvar*_T8;void*_T9;struct Cyc_Port_Cvar*_TA;struct Cyc_List_List*_TB;intptr_t _TC;struct Cyc_Port_Cvar*_TD;struct Cyc_List_List*_TE;struct Cyc_Port_Cvar*_TF;struct Cyc_List_List*_T10;void*_T11;struct _fat_ptr*_T12;void*_T13;struct Cyc_Port_Cvar*_T14;struct Cyc_List_List*_T15;uintptr_t _T16;void*_T17;struct Cyc_Port_Cvar*_T18;struct Cyc_List_List*_T19;void*_T1A;intptr_t _T1B;void*_T1C;void*_T1D;struct Cyc_Port_Cvar*_T1E;struct Cyc_List_List*_T1F;void*_T20;intptr_t _T21;void*_T22;void*_T23;void*_T24;void*_T25;void*_T26;void*_T27;void*_T28;intptr_t _T29;void*_T2A;intptr_t _T2B;void*_T2C;void*_T2D;void*_T2E;void*_T2F;void*_T30;intptr_t _T31;void*_T32;intptr_t _T33;void*_T34;void*_T35;void*_T36;intptr_t _T37;void*_T38;const struct _CycFn*_T39;intptr_t _T3A;long _T3B;void*_T3C;struct Cyc_List_List*_T3D;
t= Cyc_Port_compress_ct(t);{struct Cyc_List_List*_T3E;void*_T3F;void*_T40;void*_T41;void*_T42;void*_T43;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 16: _T3= t;{struct Cyc_Port_Var_ct_Port_Ctype_struct*_T44=(struct Cyc_Port_Var_ct_Port_Ctype_struct*)_T3;_T43= _T44->f1;}{struct Cyc_Port_Cvar*cv=_T43;_T4= cv;_T5= t;_T6= cv;_T7= _T6->uppers;
# 400
({__typeof__(Cyc_Port_filter_self(_T5,_T7))_T44=Cyc_Port_filter_self(_T5,_T7);_T4->uppers= _T44;});_T8= cv;_T9= t;_TA= cv;_TB= _TA->lowers;
({__typeof__(Cyc_Port_filter_self(_T9,_TB))_T44=Cyc_Port_filter_self(_T9,_TB);_T8->lowers= _T44;});_TC= is_rgn;
if(!_TC)goto _TL3E;_TD= cv;_TE= _TD->uppers;
# 405
if(_TE!=0)goto _TL40;_TF= cv;_T10= _TF->lowers;if(_T10!=0)goto _TL40;_T11= t;_T12= 
Cyc_Port_new_region_var();_T13= Cyc_Port_rgnvar_ct(_T12);Cyc_Port_unifies(_T11,_T13);
return;_TL40: _T14= cv;_T15= _T14->uppers;_T16= (uintptr_t)_T15;
# 410
if(!_T16)goto _TL42;_T17= t;_T18= cv;_T19= _T18->uppers;_T1A= _T19->hd;
Cyc_Port_unifies(_T17,_T1A);_T1B= (intptr_t)1;_T1C= t;
Cyc_Port_generalize(_T1B,_T1C);goto _TL43;
# 414
_TL42: _T1D= t;_T1E= cv;_T1F= _T1E->lowers;_T20= _T1F->hd;Cyc_Port_unifies(_T1D,_T20);_T21= (intptr_t)1;_T22= t;
Cyc_Port_generalize(_T21,_T22);_TL43: goto _TL3F;_TL3E: _TL3F:
# 418
 return;}case 0: goto _LL6;case 1: _LL6: goto _LL8;case 2: _LL8: goto _LLA;case 3: _LLA: goto _LLC;case 4: _LLC: goto _LLE;case 5: _LLE: goto _LL10;case 6: _LL10: goto _LL12;case 14: _LL12: goto _LL14;case 13: _LL14: goto _LL16;case 10: _LL16: goto _LL18;case 9: _LL18: goto _LL1A;case 8: _LL1A: goto _LL1C;case 7: _LL1C:
# 432
 return;case 11: _T23= t;{struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_T44=(struct Cyc_Port_Ptr_ct_Port_Ctype_struct*)_T23;_T24= _T44->f1;_T43= (void*)_T24;_T25= _T44->f2;_T42= (void*)_T25;_T26= _T44->f3;_T41= (void*)_T26;_T27= _T44->f4;_T40= (void*)_T27;_T28= _T44->f5;_T3F= (void*)_T28;}{void*t1=_T43;void*t2=_T42;void*t3=_T41;void*t4=_T40;void*t5=_T3F;_T29= (intptr_t)0;_T2A= t1;
# 436
Cyc_Port_generalize(_T29,_T2A);_T2B= (intptr_t)1;_T2C= t4;
Cyc_Port_generalize(_T2B,_T2C);goto _LL0;}case 12: _T2D= t;{struct Cyc_Port_Array_ct_Port_Ctype_struct*_T44=(struct Cyc_Port_Array_ct_Port_Ctype_struct*)_T2D;_T2E= _T44->f1;_T43= (void*)_T2E;_T2F= _T44->f2;_T42= (void*)_T2F;_T30= _T44->f3;_T41= (void*)_T30;}{void*t1=_T43;void*t2=_T42;void*t3=_T41;_T31= (intptr_t)0;_T32= t1;
# 440
Cyc_Port_generalize(_T31,_T32);_T33= (intptr_t)0;_T34= t2;
Cyc_Port_generalize(_T33,_T34);goto _LL0;}default: _T35= t;{struct Cyc_Port_Fn_ct_Port_Ctype_struct*_T44=(struct Cyc_Port_Fn_ct_Port_Ctype_struct*)_T35;_T36= _T44->f1;_T43= (void*)_T36;_T3E= _T44->f2;}{void*t1=_T43;struct Cyc_List_List*ts=_T3E;_T37= (intptr_t)0;_T38= t1;
# 444
Cyc_Port_generalize(_T37,_T38);_T39= & Cyc_Port_generalize__fn;_T3A= (intptr_t)0;_T3B= (long)_T3A;_T3C= (void*)_T3B;_T3D= ts;
Cyc_List_iter_c(_T39,_T3C,_T3D);goto _LL0;}}_LL0:;}}
# 452
static intptr_t Cyc_Port_occurs(void*v,void*t){intptr_t _T0;void*_T1;int*_T2;unsigned _T3;void*_T4;void*_T5;void*_T6;void*_T7;void*_T8;void*_T9;int _TA;intptr_t _TB;intptr_t _TC;intptr_t _TD;intptr_t _TE;intptr_t _TF;void*_T10;void*_T11;void*_T12;void*_T13;int _T14;intptr_t _T15;intptr_t _T16;intptr_t _T17;void*_T18;void*_T19;intptr_t _T1A;intptr_t _T1B;struct Cyc_List_List*_T1C;uintptr_t _T1D;void*_T1E;struct Cyc_List_List*_T1F;void*_T20;intptr_t _T21;intptr_t _T22;struct Cyc_List_List*_T23;intptr_t _T24;void*_T25;struct _tuple13*_T26;intptr_t _T27;void*_T28;struct Cyc_List_List*_T29;uintptr_t _T2A;void*_T2B;struct Cyc_List_List*_T2C;void*_T2D;struct Cyc_Port_Cfield*_T2E;void*_T2F;intptr_t _T30;void*_T31;struct Cyc_List_List*_T32;void*_T33;struct Cyc_Port_Cfield*_T34;void*_T35;intptr_t _T36;intptr_t _T37;struct Cyc_List_List*_T38;intptr_t _T39;intptr_t _T3A;
t= Cyc_Port_compress_ct(t);
if(t!=v)goto _TL44;_T0= (intptr_t)1;
return _T0;_TL44: {struct Cyc_List_List*_T3B;void*_T3C;void*_T3D;void*_T3E;void*_T3F;void*_T40;_T1= t;_T2= (int*)_T1;_T3= *_T2;switch(_T3){case 11: _T4= t;{struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_T41=(struct Cyc_Port_Ptr_ct_Port_Ctype_struct*)_T4;_T5= _T41->f1;_T40= (void*)_T5;_T6= _T41->f2;_T3F= (void*)_T6;_T7= _T41->f3;_T3E= (void*)_T7;_T8= _T41->f4;_T3D= (void*)_T8;_T9= _T41->f5;_T3C= (void*)_T9;}{void*t1=_T40;void*t2=_T3F;void*t3=_T3E;void*t4=_T3D;void*t5=_T3C;_TB= 
# 458
Cyc_Port_occurs(v,t1);if(_TB)goto _TL49;else{goto _TL4C;}_TL4C: _TC= Cyc_Port_occurs(v,t2);if(_TC)goto _TL49;else{goto _TL4B;}_TL4B: _TD= Cyc_Port_occurs(v,t3);if(_TD)goto _TL49;else{goto _TL4A;}_TL4A: _TE= Cyc_Port_occurs(v,t4);if(_TE)goto _TL49;else{goto _TL47;}_TL49: _TA= 1;goto _TL48;_TL47: _TA= Cyc_Port_occurs(v,t5);_TL48: _TF= (intptr_t)_TA;return _TF;}case 12: _T10= t;{struct Cyc_Port_Array_ct_Port_Ctype_struct*_T41=(struct Cyc_Port_Array_ct_Port_Ctype_struct*)_T10;_T11= _T41->f1;_T40= (void*)_T11;_T12= _T41->f2;_T3F= (void*)_T12;_T13= _T41->f3;_T3E= (void*)_T13;}{void*t1=_T40;void*t2=_T3F;void*t3=_T3E;_T15= 
# 460
Cyc_Port_occurs(v,t1);if(_T15)goto _TL4F;else{goto _TL50;}_TL50: _T16= Cyc_Port_occurs(v,t2);if(_T16)goto _TL4F;else{goto _TL4D;}_TL4F: _T14= 1;goto _TL4E;_TL4D: _T14= Cyc_Port_occurs(v,t3);_TL4E: _T17= (intptr_t)_T14;return _T17;}case 15: _T18= t;{struct Cyc_Port_Fn_ct_Port_Ctype_struct*_T41=(struct Cyc_Port_Fn_ct_Port_Ctype_struct*)_T18;_T19= _T41->f1;_T40= (void*)_T19;_T3B= _T41->f2;}{void*t=_T40;struct Cyc_List_List*ts=_T3B;_T1A= 
# 462
Cyc_Port_occurs(v,t);if(!_T1A)goto _TL51;_T1B= (intptr_t)1;
return _T1B;_TL51:
 _TL56: _T1C= ts;_T1D= (uintptr_t)_T1C;if(_T1D)goto _TL54;else{goto _TL55;}
_TL54: _T1E= v;_T1F= ts;_T20= _T1F->hd;_T21= Cyc_Port_occurs(_T1E,_T20);if(!_T21)goto _TL57;_T22= (intptr_t)1;
return _T22;_TL57: _T23= ts;
# 464
ts= _T23->tl;goto _TL56;_TL55: _T24= (intptr_t)0;
# 467
return _T24;}case 13: _T25= t;{struct Cyc_Port_KnownAggr_ct_Port_Ctype_struct*_T41=(struct Cyc_Port_KnownAggr_ct_Port_Ctype_struct*)_T25;_T26= _T41->f1;{struct _tuple13 _T42=*_T26;_T3B= _T42.f1;}}{struct Cyc_List_List*fs=_T3B;_T27= (intptr_t)0;
# 469
return _T27;}case 14: _T28= t;{struct Cyc_Port_UnknownAggr_ct_Port_Ctype_struct*_T41=(struct Cyc_Port_UnknownAggr_ct_Port_Ctype_struct*)_T28;_T3B= _T41->f1;}{struct Cyc_List_List*fs=_T3B;
# 471
_TL5C: _T29= fs;_T2A= (uintptr_t)_T29;if(_T2A)goto _TL5A;else{goto _TL5B;}
_TL5A: _T2B= v;_T2C= fs;_T2D= _T2C->hd;_T2E= (struct Cyc_Port_Cfield*)_T2D;_T2F= _T2E->qual;_T30= Cyc_Port_occurs(_T2B,_T2F);if(_T30)goto _TL5F;else{goto _TL60;}_TL60: _T31= v;_T32= fs;_T33= _T32->hd;_T34= (struct Cyc_Port_Cfield*)_T33;_T35= _T34->type;_T36= Cyc_Port_occurs(_T31,_T35);if(_T36)goto _TL5F;else{goto _TL5D;}
_TL5F: _T37= (intptr_t)1;return _T37;_TL5D: _T38= fs;
# 471
fs= _T38->tl;goto _TL5C;_TL5B: _T39= (intptr_t)0;
# 474
return _T39;}default: _T3A= (intptr_t)0;
# 476
return _T3A;};}}char Cyc_Port_Unify_ct[9U]="Unify_ct";struct Cyc_Port_Unify_ct_exn_struct{char*tag;};
# 484
struct Cyc_Port_Unify_ct_exn_struct Cyc_Port_Unify_ct_val={Cyc_Port_Unify_ct};
# 486
static intptr_t Cyc_Port_leq(void*,void*);
static void Cyc_Port_unify_cts(struct Cyc_List_List*,struct Cyc_List_List*);
static struct Cyc_List_List*Cyc_Port_merge_fields(struct Cyc_List_List*,struct Cyc_List_List*,intptr_t);
# 490
static void Cyc_Port_unify_ct(void*t1,void*t2){struct _tuple14 _T0;void*_T1;int*_T2;int _T3;void*_T4;intptr_t _T5;void*_T6;struct Cyc_Port_Cvar*_T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;uintptr_t _TA;void*_TB;struct Cyc_List_List*_TC;void*_TD;intptr_t _TE;struct Cyc_Port_Unify_ct_exn_struct*_TF;struct Cyc_Port_Unify_ct_exn_struct*_T10;struct Cyc_List_List*_T11;void*_T12;struct Cyc_Port_Cvar*_T13;struct Cyc_List_List*_T14;struct Cyc_List_List*_T15;uintptr_t _T16;struct Cyc_List_List*_T17;void*_T18;void*_T19;intptr_t _T1A;struct Cyc_Port_Unify_ct_exn_struct*_T1B;struct Cyc_Port_Unify_ct_exn_struct*_T1C;struct Cyc_List_List*_T1D;struct Cyc_Port_Cvar*_T1E;void**_T1F;struct Cyc_Port_Unify_ct_exn_struct*_T20;struct Cyc_Port_Unify_ct_exn_struct*_T21;void*_T22;int*_T23;int _T24;void*_T25;void*_T26;int*_T27;unsigned _T28;void*_T29;int*_T2A;int _T2B;void*_T2C;void*_T2D;void*_T2E;void*_T2F;void*_T30;void*_T31;void*_T32;void*_T33;void*_T34;void*_T35;void*_T36;void*_T37;void*_T38;int*_T39;int _T3A;void*_T3B;struct _fat_ptr*_T3C;void*_T3D;struct _fat_ptr*_T3E;int _T3F;struct Cyc_Port_Unify_ct_exn_struct*_T40;struct Cyc_Port_Unify_ct_exn_struct*_T41;void*_T42;int*_T43;int _T44;void*_T45;void*_T46;void*_T47;void*_T48;void*_T49;void*_T4A;void*_T4B;void*_T4C;void*_T4D;int*_T4E;int _T4F;void*_T50;void*_T51;void*_T52;void*_T53;void*_T54;int*_T55;unsigned _T56;void*_T57;void*_T58;struct Cyc_Port_Unify_ct_exn_struct*_T59;struct Cyc_Port_Unify_ct_exn_struct*_T5A;void*_T5B;struct _tuple13*_T5C;void*_T5D;void*_T5E;struct Cyc_Port_UnknownAggr_ct_Port_Ctype_struct*_T5F;void***_T60;struct Cyc_List_List*_T61;struct Cyc_List_List*_T62;intptr_t _T63;void***_T64;void**_T65;void*_T66;int*_T67;unsigned _T68;void*_T69;void*_T6A;struct Cyc_Port_UnknownAggr_ct_Port_Ctype_struct*_T6B;void***_T6C;void*_T6D;void*_T6E;struct Cyc_Port_UnknownAggr_ct_Port_Ctype_struct*_T6F;void***_T70;struct Cyc_List_List*_T71;struct Cyc_List_List*_T72;intptr_t _T73;struct Cyc_List_List*_T74;void***_T75;void***_T76;void**_T77;void*_T78;void*_T79;struct Cyc_Port_UnknownAggr_ct_Port_Ctype_struct*_T7A;void***_T7B;void*_T7C;struct _tuple13*_T7D;struct Cyc_List_List*_T7E;struct Cyc_List_List*_T7F;intptr_t _T80;void***_T81;void**_T82;struct Cyc_Port_Unify_ct_exn_struct*_T83;struct Cyc_Port_Unify_ct_exn_struct*_T84;
t1= Cyc_Port_compress_ct(t1);
t2= Cyc_Port_compress_ct(t2);
if(t1!=t2)goto _TL61;
return;_TL61:{struct _tuple14 _T85;
_T85.f0= t1;_T85.f1= t2;_T0= _T85;}{struct _tuple14 _T85=_T0;struct Cyc_Absyn_Aggrdecl*_T86;struct Cyc_List_List*_T87;struct Cyc_List_List*_T88;struct _fat_ptr _T89;struct _fat_ptr _T8A;void*_T8B;void*_T8C;void*_T8D;void*_T8E;void*_T8F;void*_T90;void*_T91;void*_T92;void*_T93;void*_T94;_T1= _T85.f0;_T2= (int*)_T1;_T3= *_T2;if(_T3!=16)goto _TL63;_T4= _T85.f0;{struct Cyc_Port_Var_ct_Port_Ctype_struct*_T95=(struct Cyc_Port_Var_ct_Port_Ctype_struct*)_T4;_T94= _T95->f1;}{struct Cyc_Port_Cvar*v1=_T94;_T5= 
# 497
Cyc_Port_occurs(t1,t2);if(_T5)goto _TL65;else{goto _TL67;}
# 500
_TL67: _T6= t1;_T7= v1;_T8= _T7->uppers;{struct Cyc_List_List*us=Cyc_Port_filter_self(_T6,_T8);_TL6B: _T9= us;_TA= (uintptr_t)_T9;if(_TA)goto _TL69;else{goto _TL6A;}
_TL69: _TB= t2;_TC= us;_TD= _TC->hd;_TE= Cyc_Port_leq(_TB,_TD);if(_TE)goto _TL6C;else{goto _TL6E;}
_TL6E: _TF= & Cyc_Port_Unify_ct_val;_T10= (struct Cyc_Port_Unify_ct_exn_struct*)_TF;_rethrow(_T10);goto _TL6D;_TL6C: _TL6D: _T11= us;
# 500
us= _T11->tl;goto _TL6B;_TL6A:;}_T12= t1;_T13= v1;_T14= _T13->lowers;{
# 503
struct Cyc_List_List*ls=Cyc_Port_filter_self(_T12,_T14);_TL72: _T15= ls;_T16= (uintptr_t)_T15;if(_T16)goto _TL70;else{goto _TL71;}
_TL70: _T17= ls;_T18= _T17->hd;_T19= t2;_T1A= Cyc_Port_leq(_T18,_T19);if(_T1A)goto _TL73;else{goto _TL75;}
_TL75: _T1B= & Cyc_Port_Unify_ct_val;_T1C= (struct Cyc_Port_Unify_ct_exn_struct*)_T1B;_rethrow(_T1C);goto _TL74;_TL73: _TL74: _T1D= ls;
# 503
ls= _T1D->tl;goto _TL72;_TL71:;}_T1E= v1;{void**_T95=_cycalloc(sizeof(void*));
# 506
*_T95= t2;_T1F= (void**)_T95;}_T1E->eq= _T1F;
return;
# 509
_TL65: _T20= & Cyc_Port_Unify_ct_val;_T21= (struct Cyc_Port_Unify_ct_exn_struct*)_T20;_rethrow(_T21);;}goto _TL64;_TL63: _T22= _T85.f1;_T23= (int*)_T22;_T24= *_T23;if(_T24!=16)goto _TL76;_T25= _T85.f1;{struct Cyc_Port_Var_ct_Port_Ctype_struct*_T95=(struct Cyc_Port_Var_ct_Port_Ctype_struct*)_T25;_T94= _T95->f1;}{struct Cyc_Port_Cvar*v1=_T94;
# 511
Cyc_Port_unify_ct(t2,t1);
return;}_TL76: _T26= _T85.f0;_T27= (int*)_T26;_T28= *_T27;switch(_T28){case 11: _T29= _T85.f1;_T2A= (int*)_T29;_T2B= *_T2A;if(_T2B!=11)goto _TL79;_T2C= _T85.f0;{struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_T95=(struct Cyc_Port_Ptr_ct_Port_Ctype_struct*)_T2C;_T2D= _T95->f1;_T94= (void*)_T2D;_T2E= _T95->f2;_T93= (void*)_T2E;_T2F= _T95->f3;_T92= (void*)_T2F;_T30= _T95->f4;_T91= (void*)_T30;_T31= _T95->f5;_T90= (void*)_T31;}_T32= _T85.f1;{struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_T95=(struct Cyc_Port_Ptr_ct_Port_Ctype_struct*)_T32;_T33= _T95->f1;_T8F= (void*)_T33;_T34= _T95->f2;_T8E= (void*)_T34;_T35= _T95->f3;_T8D= (void*)_T35;_T36= _T95->f4;_T8C= (void*)_T36;_T37= _T95->f5;_T8B= (void*)_T37;}{void*e1=_T94;void*q1=_T93;void*k1=_T92;void*r1=_T91;void*zt1=_T90;void*e2=_T8F;void*q2=_T8E;void*k2=_T8D;void*r2=_T8C;void*zt2=_T8B;
# 514
Cyc_Port_unify_ct(e1,e2);
Cyc_Port_unify_ct(q1,q2);
Cyc_Port_unify_ct(k1,k2);
Cyc_Port_unify_ct(r1,r2);
Cyc_Port_unify_ct(zt1,zt2);
return;}_TL79: goto _LL15;case 10: _T38= _T85.f1;_T39= (int*)_T38;_T3A= *_T39;if(_T3A!=10)goto _TL7B;_T3B= _T85.f0;{struct Cyc_Port_RgnVar_ct_Port_Ctype_struct*_T95=(struct Cyc_Port_RgnVar_ct_Port_Ctype_struct*)_T3B;_T3C= _T95->f1;{struct _fat_ptr _T96=*_T3C;_T8A= _T96;}}_T3D= _T85.f1;{struct Cyc_Port_RgnVar_ct_Port_Ctype_struct*_T95=(struct Cyc_Port_RgnVar_ct_Port_Ctype_struct*)_T3D;_T3E= _T95->f1;{struct _fat_ptr _T96=*_T3E;_T89= _T96;}}{struct _fat_ptr n1=_T8A;struct _fat_ptr n2=_T89;_T3F= 
# 521
Cyc_strcmp(n1,n2);if(_T3F==0)goto _TL7D;_T40= & Cyc_Port_Unify_ct_val;_T41= (struct Cyc_Port_Unify_ct_exn_struct*)_T40;_rethrow(_T41);goto _TL7E;_TL7D: _TL7E:
# 523
 return;}_TL7B: goto _LL15;case 12: _T42= _T85.f1;_T43= (int*)_T42;_T44= *_T43;if(_T44!=12)goto _TL7F;_T45= _T85.f0;{struct Cyc_Port_Array_ct_Port_Ctype_struct*_T95=(struct Cyc_Port_Array_ct_Port_Ctype_struct*)_T45;_T46= _T95->f1;_T94= (void*)_T46;_T47= _T95->f2;_T93= (void*)_T47;_T48= _T95->f3;_T92= (void*)_T48;}_T49= _T85.f1;{struct Cyc_Port_Array_ct_Port_Ctype_struct*_T95=(struct Cyc_Port_Array_ct_Port_Ctype_struct*)_T49;_T4A= _T95->f1;_T91= (void*)_T4A;_T4B= _T95->f2;_T90= (void*)_T4B;_T4C= _T95->f3;_T8F= (void*)_T4C;}{void*e1=_T94;void*q1=_T93;void*zt1=_T92;void*e2=_T91;void*q2=_T90;void*zt2=_T8F;
# 525
Cyc_Port_unify_ct(e1,e2);
Cyc_Port_unify_ct(q1,q2);
Cyc_Port_unify_ct(zt1,zt2);
return;}_TL7F: goto _LL15;case 15: _T4D= _T85.f1;_T4E= (int*)_T4D;_T4F= *_T4E;if(_T4F!=15)goto _TL81;_T50= _T85.f0;{struct Cyc_Port_Fn_ct_Port_Ctype_struct*_T95=(struct Cyc_Port_Fn_ct_Port_Ctype_struct*)_T50;_T51= _T95->f1;_T94= (void*)_T51;_T93= _T95->f2;}_T52= _T85.f1;{struct Cyc_Port_Fn_ct_Port_Ctype_struct*_T95=(struct Cyc_Port_Fn_ct_Port_Ctype_struct*)_T52;_T53= _T95->f1;_T92= (void*)_T53;_T88= _T95->f2;}{void*t1=_T94;struct Cyc_List_List*ts1=_T93;void*t2=_T92;struct Cyc_List_List*ts2=_T88;
# 530
Cyc_Port_unify_ct(t1,t2);
Cyc_Port_unify_cts(ts1,ts2);
return;}_TL81: goto _LL15;case 13: _T54= _T85.f1;_T55= (int*)_T54;_T56= *_T55;switch(_T56){case 13: _T57= _T85.f0;{struct Cyc_Port_KnownAggr_ct_Port_Ctype_struct*_T95=(struct Cyc_Port_KnownAggr_ct_Port_Ctype_struct*)_T57;_T94= _T95->f1;}_T58= _T85.f1;{struct Cyc_Port_KnownAggr_ct_Port_Ctype_struct*_T95=(struct Cyc_Port_KnownAggr_ct_Port_Ctype_struct*)_T58;_T93= _T95->f1;}{struct _tuple13*p1=_T94;struct _tuple13*p2=_T93;
# 534
if(p1!=p2)goto _TL84;
return;
# 537
_TL84: _T59= & Cyc_Port_Unify_ct_val;_T5A= (struct Cyc_Port_Unify_ct_exn_struct*)_T59;_rethrow(_T5A);;}case 14: _T5B= _T85.f0;{struct Cyc_Port_KnownAggr_ct_Port_Ctype_struct*_T95=(struct Cyc_Port_KnownAggr_ct_Port_Ctype_struct*)_T5B;_T5C= _T95->f1;{struct _tuple13 _T96=*_T5C;_T94= _T96.f0;_T88= _T96.f1;}}_T5D= _T85.f1;{struct Cyc_Port_UnknownAggr_ct_Port_Ctype_struct*_T95=(struct Cyc_Port_UnknownAggr_ct_Port_Ctype_struct*)_T5D;_T87= _T95->f1;_T5E= _T85.f1;_T5F= (struct Cyc_Port_UnknownAggr_ct_Port_Ctype_struct*)_T5E;_T60= & _T5F->f2;_T93= (void***)_T60;}{struct Cyc_Absyn_Aggrdecl*ad=_T94;struct Cyc_List_List*fs2=_T88;struct Cyc_List_List*fs1=_T87;void***eq=_T93;_T61= fs2;_T62= fs1;_T63= (intptr_t)0;
# 547
Cyc_Port_merge_fields(_T61,_T62,_T63);_T64= eq;{void**_T95=_cycalloc(sizeof(void*));
*_T95= t1;_T65= (void**)_T95;}*_T64= _T65;
return;}default: goto _LL15;};case 14: _T66= _T85.f1;_T67= (int*)_T66;_T68= *_T67;switch(_T68){case 14: _T69= _T85.f0;{struct Cyc_Port_UnknownAggr_ct_Port_Ctype_struct*_T95=(struct Cyc_Port_UnknownAggr_ct_Port_Ctype_struct*)_T69;_T88= _T95->f1;_T6A= _T85.f0;_T6B= (struct Cyc_Port_UnknownAggr_ct_Port_Ctype_struct*)_T6A;_T6C= & _T6B->f2;_T94= (void***)_T6C;}_T6D= _T85.f1;{struct Cyc_Port_UnknownAggr_ct_Port_Ctype_struct*_T95=(struct Cyc_Port_UnknownAggr_ct_Port_Ctype_struct*)_T6D;_T87= _T95->f1;_T6E= _T85.f1;_T6F= (struct Cyc_Port_UnknownAggr_ct_Port_Ctype_struct*)_T6E;_T70= & _T6F->f2;_T93= (void***)_T70;}{struct Cyc_List_List*fs1=_T88;void***eq1=_T94;struct Cyc_List_List*fs2=_T87;void***eq2=(void***)_T93;_T71= fs1;_T72= fs2;_T73= (intptr_t)1;_T74= 
# 539
Cyc_Port_merge_fields(_T71,_T72,_T73);{void*t=Cyc_Port_unknown_aggr_ct(_T74);_T75= eq1;_T76= eq2;{void**_T95=_cycalloc(sizeof(void*));
*_T95= t;_T77= (void**)_T95;}*_T76= _T77;*_T75= *_T76;
return;}}case 13: _T78= _T85.f0;{struct Cyc_Port_UnknownAggr_ct_Port_Ctype_struct*_T95=(struct Cyc_Port_UnknownAggr_ct_Port_Ctype_struct*)_T78;_T88= _T95->f1;_T79= _T85.f0;_T7A= (struct Cyc_Port_UnknownAggr_ct_Port_Ctype_struct*)_T79;_T7B= & _T7A->f2;_T94= (void***)_T7B;}_T7C= _T85.f1;{struct Cyc_Port_KnownAggr_ct_Port_Ctype_struct*_T95=(struct Cyc_Port_KnownAggr_ct_Port_Ctype_struct*)_T7C;_T7D= _T95->f1;{struct _tuple13 _T96=*_T7D;_T86= _T96.f0;_T87= _T96.f1;}}{struct Cyc_List_List*fs1=_T88;void***eq=(void***)_T94;struct Cyc_Absyn_Aggrdecl*ad=_T86;struct Cyc_List_List*fs2=_T87;_T7E= fs2;_T7F= fs1;_T80= (intptr_t)0;
# 543
Cyc_Port_merge_fields(_T7E,_T7F,_T80);_T81= eq;{void**_T95=_cycalloc(sizeof(void*));
*_T95= t2;_T82= (void**)_T95;}*_T81= _T82;
return;}default: goto _LL15;};default: _LL15: _T83= & Cyc_Port_Unify_ct_val;_T84= (struct Cyc_Port_Unify_ct_exn_struct*)_T83;_rethrow(_T84);}_TL64:;}}
# 555
static void Cyc_Port_unify_cts(struct Cyc_List_List*t1,struct Cyc_List_List*t2){struct Cyc_List_List*_T0;void*_T1;struct Cyc_List_List*_T2;void*_T3;struct Cyc_List_List*_T4;struct Cyc_List_List*_T5;struct Cyc_Port_Unify_ct_exn_struct*_T6;struct Cyc_Port_Unify_ct_exn_struct*_T7;
_TL8A: if(t1!=0)goto _TL8B;else{goto _TL89;}_TL8B: if(t2!=0)goto _TL88;else{goto _TL89;}
_TL88: _T0= t1;_T1= _T0->hd;_T2= t2;_T3= _T2->hd;Cyc_Port_unify_ct(_T1,_T3);_T4= t1;
# 556
t1= _T4->tl;_T5= t2;t2= _T5->tl;goto _TL8A;_TL89:
# 559
 if(t1!=0)goto _TL8E;else{goto _TL8F;}_TL8F: if(t2!=0)goto _TL8E;else{goto _TL8C;}
_TL8E: _T6= & Cyc_Port_Unify_ct_val;_T7= (struct Cyc_Port_Unify_ct_exn_struct*)_T6;_rethrow(_T7);goto _TL8D;_TL8C: _TL8D:;}
# 565
static struct Cyc_List_List*Cyc_Port_merge_fields(struct Cyc_List_List*fs1,struct Cyc_List_List*fs2,intptr_t allow_f1_subset_f2){struct Cyc_List_List*_T0;uintptr_t _T1;struct Cyc_List_List*_T2;void*_T3;struct Cyc_List_List*_T4;uintptr_t _T5;struct Cyc_List_List*_T6;void*_T7;struct Cyc_Port_Cfield*_T8;struct _fat_ptr*_T9;struct Cyc_Port_Cfield*_TA;struct _fat_ptr*_TB;int _TC;struct Cyc_List_List*_TD;struct Cyc_Port_Cfield*_TE;void*_TF;struct Cyc_Port_Cfield*_T10;void*_T11;struct Cyc_Port_Cfield*_T12;void*_T13;struct Cyc_Port_Cfield*_T14;void*_T15;struct Cyc_List_List*_T16;intptr_t _T17;intptr_t _T18;struct Cyc_List_List*_T19;struct Cyc_Port_Unify_ct_exn_struct*_T1A;struct Cyc_Port_Unify_ct_exn_struct*_T1B;struct Cyc_List_List*_T1C;struct Cyc_List_List*_T1D;uintptr_t _T1E;struct Cyc_List_List*_T1F;void*_T20;struct Cyc_List_List*_T21;uintptr_t _T22;struct Cyc_List_List*_T23;void*_T24;struct Cyc_Port_Cfield*_T25;struct _fat_ptr*_T26;struct Cyc_Port_Cfield*_T27;struct _fat_ptr*_T28;int _T29;struct Cyc_List_List*_T2A;intptr_t _T2B;struct Cyc_List_List*_T2C;struct Cyc_List_List*_T2D;struct Cyc_List_List*_T2E;
struct Cyc_List_List*common=0;{
struct Cyc_List_List*xs2=fs2;_TL93: _T0= xs2;_T1= (uintptr_t)_T0;if(_T1)goto _TL91;else{goto _TL92;}
_TL91: _T2= xs2;_T3= _T2->hd;{struct Cyc_Port_Cfield*f2=(struct Cyc_Port_Cfield*)_T3;
intptr_t found=(intptr_t)0;{
struct Cyc_List_List*xs1=fs1;_TL97: _T4= xs1;_T5= (uintptr_t)_T4;if(_T5)goto _TL95;else{goto _TL96;}
_TL95: _T6= xs1;_T7= _T6->hd;{struct Cyc_Port_Cfield*f1=(struct Cyc_Port_Cfield*)_T7;_T8= f1;_T9= _T8->f;_TA= f2;_TB= _TA->f;_TC= 
Cyc_strptrcmp(_T9,_TB);if(_TC!=0)goto _TL98;{struct Cyc_List_List*_T2F=_cycalloc(sizeof(struct Cyc_List_List));
_T2F->hd= f1;_T2F->tl= common;_TD= (struct Cyc_List_List*)_T2F;}common= _TD;_TE= f1;_TF= _TE->qual;_T10= f2;_T11= _T10->qual;
Cyc_Port_unify_ct(_TF,_T11);_T12= f1;_T13= _T12->type;_T14= f2;_T15= _T14->type;
Cyc_Port_unify_ct(_T13,_T15);
found= (intptr_t)1;goto _TL96;_TL98:;}_T16= xs1;
# 570
xs1= _T16->tl;goto _TL97;_TL96:;}_T17= found;
# 580
if(_T17)goto _TL9A;else{goto _TL9C;}
_TL9C: _T18= allow_f1_subset_f2;if(!_T18)goto _TL9D;{struct Cyc_List_List*_T2F=_cycalloc(sizeof(struct Cyc_List_List));
_T2F->hd= f2;_T2F->tl= common;_T19= (struct Cyc_List_List*)_T2F;}common= _T19;goto _TL9E;
# 584
_TL9D: _T1A= & Cyc_Port_Unify_ct_val;_T1B= (struct Cyc_Port_Unify_ct_exn_struct*)_T1A;_rethrow(_T1B);_TL9E: goto _TL9B;_TL9A: _TL9B:;}_T1C= xs2;
# 567
xs2= _T1C->tl;goto _TL93;_TL92:;}{
# 587
struct Cyc_List_List*xs1=fs1;_TLA2: _T1D= xs1;_T1E= (uintptr_t)_T1D;if(_T1E)goto _TLA0;else{goto _TLA1;}
_TLA0: _T1F= xs1;_T20= _T1F->hd;{struct Cyc_Port_Cfield*f1=(struct Cyc_Port_Cfield*)_T20;
intptr_t found=(intptr_t)0;{
struct Cyc_List_List*xs2=fs2;_TLA6: _T21= xs2;_T22= (uintptr_t)_T21;if(_T22)goto _TLA4;else{goto _TLA5;}
_TLA4: _T23= xs2;_T24= _T23->hd;{struct Cyc_Port_Cfield*f2=(struct Cyc_Port_Cfield*)_T24;_T25= f1;_T26= _T25->f;_T27= f2;_T28= _T27->f;_T29= 
Cyc_strptrcmp(_T26,_T28);if(!_T29)goto _TLA7;
found= (intptr_t)1;goto _TLA8;_TLA7: _TLA8:;}_T2A= xs2;
# 590
xs2= _T2A->tl;goto _TLA6;_TLA5:;}_T2B= found;
# 595
if(_T2B)goto _TLA9;else{goto _TLAB;}
_TLAB:{struct Cyc_List_List*_T2F=_cycalloc(sizeof(struct Cyc_List_List));_T2F->hd= f1;_T2F->tl= common;_T2C= (struct Cyc_List_List*)_T2F;}common= _T2C;goto _TLAA;_TLA9: _TLAA:;}_T2D= xs1;
# 587
xs1= _T2D->tl;goto _TLA2;_TLA1:;}_T2E= common;
# 598
return _T2E;}struct _try_envA8{int exit;void**v0;void**v1;};static void _try_bodyA8(void*env_void){void*_T0;struct _try_envA8*_T1;void**_T2;void*_T3;struct _try_envA8*_T4;void**_T5;void*_T6;_T0= env_void;{struct _try_envA8*env=(struct _try_envA8*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= env;_T5= _T4->v1;_T6= *_T5;
# 607
Cyc_Port_unify_ct(_T3,_T6);_pop_handler();}}
# 601
static intptr_t Cyc_Port_unifies(void*t1,void*t2){void(*_T0)(void*env_void);struct _try_envA8*_T1;int _T2;void*_T3;char**_T4;char*_T5;char*_T6;intptr_t _T7;intptr_t _T8;{struct _try_envA8 _T9;_T9.exit= 0;_T9.v0= & t1;_T9.v1= & t2;_T0= _try_bodyA8;_T1= & _T9;_T2= _cyc_try(_T0,_T1);if(!_T2)goto _TLAC;_T3= Cyc_Core_get_exn_thrown();{void*_TA=(void*)_T3;void*_TB;_T4= (char**)_TA;_T5= *_T4;_T6= Cyc_Port_Unify_ct;if(_T5!=_T6)goto _TLAE;_T7= (intptr_t)0;
# 613
return _T7;_TLAE: _TB= _TA;{void*exn=_TB;_rethrow(exn);};}goto _TLAD;_TLAC: _TLAD:;}_T8= (intptr_t)1;
# 615
return _T8;}struct _tuple15{void*f0;void*f1;void*f2;void*f3;void*f4;};
# 621
static struct Cyc_List_List*Cyc_Port_insert_upper(void*v,void*t,struct Cyc_List_List**uppers){void*_T0;int*_T1;unsigned _T2;struct Cyc_List_List**_T3;struct Cyc_List_List**_T4;struct Cyc_List_List*_T5;struct Cyc_List_List**_T6;struct Cyc_List_List*_T7;struct Cyc_List_List**_T8;struct Cyc_List_List*_T9;uintptr_t _TA;struct Cyc_List_List*_TB;void*_TC;struct Cyc_List_List**_TD;struct Cyc_List_List*_TE;struct _tuple14 _TF;void*_T10;int*_T11;unsigned _T12;void*_T13;int*_T14;unsigned _T15;struct Cyc_List_List**_T16;struct Cyc_List_List*_T17;void*_T18;int*_T19;int _T1A;void*_T1B;void*_T1C;void*_T1D;void*_T1E;void*_T1F;void*_T20;void*_T21;void*_T22;void*_T23;void*_T24;void*_T25;void*_T26;struct _tuple15 _T27;struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_T28;struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_T29;struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_T2A;struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_T2B;struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_T2C;struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_T2D;struct Cyc_List_List*_T2E;struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_T2F;void*_T30;struct Cyc_List_List**_T31;struct Cyc_List_List*_T32;struct Cyc_List_List*_T33;struct Cyc_List_List*_T34;struct Cyc_List_List**_T35;
t= Cyc_Port_compress_ct(t);_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 1: goto _LL4;case 8: _LL4: goto _LL6;case 5: _LL6: goto _LL8;case 2: _LL8: goto _LLA;case 3: _LLA: goto _LLC;case 12: _LLC: goto _LLE;case 13: _LLE: goto _LL10;case 15: _LL10: goto _LL12;case 7: _LL12: _T3= uppers;
# 637
*_T3= 0;
Cyc_Port_unifies(v,t);_T4= uppers;_T5= *_T4;
return _T5;case 4: goto _LL16;case 0: _LL16: goto _LL18;case 9: _LL18: _T6= uppers;_T7= *_T6;
# 645
return _T7;default: goto _LL0;}_LL0: _T8= uppers;{
# 650
struct Cyc_List_List*us=*_T8;_TLB4: _T9= us;_TA= (uintptr_t)_T9;if(_TA)goto _TLB2;else{goto _TLB3;}
_TLB2: _TB= us;_TC= _TB->hd;{void*t2=Cyc_Port_compress_ct(_TC);
# 653
if(t!=t2)goto _TLB5;_TD= uppers;_TE= *_TD;
return _TE;_TLB5:{struct _tuple14 _T36;
_T36.f0= t;_T36.f1= t2;_TF= _T36;}{struct _tuple14 _T36=_TF;void*_T37;void*_T38;void*_T39;void*_T3A;void*_T3B;void*_T3C;void*_T3D;void*_T3E;void*_T3F;void*_T40;_T10= _T36.f0;_T11= (int*)_T10;_T12= *_T11;switch(_T12){case 6: _T13= _T36.f1;_T14= (int*)_T13;_T15= *_T14;switch(_T15){case 11: goto _LL1F;case 5: _LL1F: goto _LL21;case 12: _LL21: _T16= uppers;_T17= *_T16;
# 662
return _T17;default: goto _LL24;};case 11: _T18= _T36.f1;_T19= (int*)_T18;_T1A= *_T19;if(_T1A!=11)goto _TLB9;_T1B= _T36.f0;{struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_T41=(struct Cyc_Port_Ptr_ct_Port_Ctype_struct*)_T1B;_T1C= _T41->f1;_T40= (void*)_T1C;_T1D= _T41->f2;_T3F= (void*)_T1D;_T1E= _T41->f3;_T3E= (void*)_T1E;_T1F= _T41->f4;_T3D= (void*)_T1F;_T20= _T41->f5;_T3C= (void*)_T20;}_T21= _T36.f1;{struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_T41=(struct Cyc_Port_Ptr_ct_Port_Ctype_struct*)_T21;_T22= _T41->f1;_T3B= (void*)_T22;_T23= _T41->f2;_T3A= (void*)_T23;_T24= _T41->f3;_T39= (void*)_T24;_T25= _T41->f4;_T38= (void*)_T25;_T26= _T41->f5;_T37= (void*)_T26;}{void*ta=_T40;void*qa=_T3F;void*ka=_T3E;void*ra=_T3D;void*za=_T3C;void*tb=_T3B;void*qb=_T3A;void*kb=_T39;void*rb=_T38;void*zb=_T37;{struct _tuple15 _T41;
# 667
({__typeof__(Cyc_Port_var())_T42=Cyc_Port_var();_T41.f0= _T42;});({__typeof__(Cyc_Port_var())_T42=Cyc_Port_var();_T41.f1= _T42;});({__typeof__(Cyc_Port_var())_T42=Cyc_Port_var();_T41.f2= _T42;});({__typeof__(Cyc_Port_var())_T42=Cyc_Port_var();_T41.f3= _T42;});({__typeof__(Cyc_Port_var())_T42=Cyc_Port_var();_T41.f4= _T42;});_T27= _T41;}{struct _tuple15 _T41=_T27;void*_T42;void*_T43;void*_T44;void*_T45;void*_T46;_T46= _T41.f0;_T45= _T41.f1;_T44= _T41.f2;_T43= _T41.f3;_T42= _T41.f4;{void*tc=_T46;void*qc=_T45;void*kc=_T44;void*rc=_T43;void*zc=_T42;
struct Cyc_Port_Ptr_ct_Port_Ctype_struct*p;p= _cycalloc(sizeof(struct Cyc_Port_Ptr_ct_Port_Ctype_struct));_T28= p;_T28->tag= 11;_T29= p;_T29->f1= tc;_T2A= p;_T2A->f2= qc;_T2B= p;_T2B->f3= kc;_T2C= p;_T2C->f4= rc;_T2D= p;_T2D->f5= zc;
Cyc_Port_leq(tc,ta);
Cyc_Port_leq(tc,tb);
Cyc_Port_leq(qc,qa);
Cyc_Port_leq(qc,qb);
Cyc_Port_leq(kc,ka);
Cyc_Port_leq(kc,qb);
Cyc_Port_leq(rc,ra);
Cyc_Port_leq(rc,rb);
Cyc_Port_leq(zc,za);
Cyc_Port_leq(zc,zb);_T2E= us;_T2F= p;_T30= (void*)_T2F;
_T2E->hd= (void*)_T30;_T31= uppers;_T32= *_T31;
return _T32;}}}_TLB9: goto _LL24;default: _LL24: goto _LL1B;}_LL1B:;}}_T33= us;
# 650
us= _T33->tl;goto _TLB4;_TLB3:;}{struct Cyc_List_List*_T36=_cycalloc(sizeof(struct Cyc_List_List));
# 685
_T36->hd= t;_T35= uppers;_T36->tl= *_T35;_T34= (struct Cyc_List_List*)_T36;}return _T34;}
# 690
static struct Cyc_List_List*Cyc_Port_insert_lower(void*v,void*t,struct Cyc_List_List**lowers){void*_T0;int*_T1;unsigned _T2;struct Cyc_List_List**_T3;struct Cyc_List_List**_T4;struct Cyc_List_List*_T5;struct Cyc_List_List**_T6;struct Cyc_List_List*_T7;struct Cyc_List_List**_T8;struct Cyc_List_List*_T9;uintptr_t _TA;struct Cyc_List_List*_TB;void*_TC;struct Cyc_List_List**_TD;struct Cyc_List_List*_TE;struct _tuple14 _TF;void*_T10;int*_T11;int _T12;void*_T13;int*_T14;unsigned _T15;void*_T16;int*_T17;unsigned _T18;void*_T19;int*_T1A;unsigned _T1B;void*_T1C;void*_T1D;void*_T1E;void*_T1F;void*_T20;void*_T21;void*_T22;void*_T23;void*_T24;void*_T25;void*_T26;void*_T27;struct _tuple15 _T28;struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_T29;struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_T2A;struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_T2B;struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_T2C;struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_T2D;struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_T2E;struct Cyc_List_List*_T2F;struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_T30;void*_T31;struct Cyc_List_List**_T32;struct Cyc_List_List*_T33;void*_T34;int*_T35;int _T36;struct Cyc_List_List**_T37;struct Cyc_List_List*_T38;struct Cyc_List_List*_T39;struct Cyc_List_List*_T3A;struct Cyc_List_List**_T3B;
t= Cyc_Port_compress_ct(t);_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: goto _LL4;case 8: _LL4: goto _LL6;case 2: _LL6: goto _LL8;case 3: _LL8: goto _LLA;case 4: _LLA: goto _LLC;case 13: _LLC: goto _LLE;case 15: _LLE: goto _LL10;case 10: _LL10: _T3= lowers;
# 701
*_T3= 0;
Cyc_Port_unifies(v,t);_T4= lowers;_T5= *_T4;
return _T5;case 7: goto _LL14;case 1: _LL14: goto _LL16;case 9: _LL16: _T6= lowers;_T7= *_T6;
# 707
return _T7;default: goto _LL0;}_LL0: _T8= lowers;{
# 711
struct Cyc_List_List*ls=*_T8;_TLBF: _T9= ls;_TA= (uintptr_t)_T9;if(_TA)goto _TLBD;else{goto _TLBE;}
_TLBD: _TB= ls;_TC= _TB->hd;{void*t2=Cyc_Port_compress_ct(_TC);
if(t!=t2)goto _TLC0;_TD= lowers;_TE= *_TD;
return _TE;_TLC0:{struct _tuple14 _T3C;
_T3C.f0= t;_T3C.f1= t2;_TF= _T3C;}{struct _tuple14 _T3C=_TF;void*_T3D;void*_T3E;void*_T3F;void*_T40;void*_T41;void*_T42;void*_T43;void*_T44;void*_T45;void*_T46;_T10= _T3C.f1;_T11= (int*)_T10;_T12= *_T11;if(_T12!=4)goto _TLC2;goto _LL1D;_TLC2: _T13= _T3C.f0;_T14= (int*)_T13;_T15= *_T14;switch(_T15){case 5: _T16= _T3C.f1;_T17= (int*)_T16;_T18= *_T17;switch(_T18){case 6: _LL1D: goto _LL1F;case 11: _LL1F: goto _LL21;default: goto _LL26;};case 11: _T19= _T3C.f1;_T1A= (int*)_T19;_T1B= *_T1A;switch(_T1B){case 6: _LL21: goto _LL23;case 11: _T1C= _T3C.f0;{struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_T47=(struct Cyc_Port_Ptr_ct_Port_Ctype_struct*)_T1C;_T1D= _T47->f1;_T46= (void*)_T1D;_T1E= _T47->f2;_T45= (void*)_T1E;_T1F= _T47->f3;_T44= (void*)_T1F;_T20= _T47->f4;_T43= (void*)_T20;_T21= _T47->f5;_T42= (void*)_T21;}_T22= _T3C.f1;{struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_T47=(struct Cyc_Port_Ptr_ct_Port_Ctype_struct*)_T22;_T23= _T47->f1;_T41= (void*)_T23;_T24= _T47->f2;_T40= (void*)_T24;_T25= _T47->f3;_T3F= (void*)_T25;_T26= _T47->f4;_T3E= (void*)_T26;_T27= _T47->f5;_T3D= (void*)_T27;}{void*ta=_T46;void*qa=_T45;void*ka=_T44;void*ra=_T43;void*za=_T42;void*tb=_T41;void*qb=_T40;void*kb=_T3F;void*rb=_T3E;void*zb=_T3D;{struct _tuple15 _T47;
# 726
({__typeof__(Cyc_Port_var())_T48=Cyc_Port_var();_T47.f0= _T48;});({__typeof__(Cyc_Port_var())_T48=Cyc_Port_var();_T47.f1= _T48;});({__typeof__(Cyc_Port_var())_T48=Cyc_Port_var();_T47.f2= _T48;});({__typeof__(Cyc_Port_var())_T48=Cyc_Port_var();_T47.f3= _T48;});({__typeof__(Cyc_Port_var())_T48=Cyc_Port_var();_T47.f4= _T48;});_T28= _T47;}{struct _tuple15 _T47=_T28;void*_T48;void*_T49;void*_T4A;void*_T4B;void*_T4C;_T4C= _T47.f0;_T4B= _T47.f1;_T4A= _T47.f2;_T49= _T47.f3;_T48= _T47.f4;{void*tc=_T4C;void*qc=_T4B;void*kc=_T4A;void*rc=_T49;void*zc=_T48;
struct Cyc_Port_Ptr_ct_Port_Ctype_struct*p;p= _cycalloc(sizeof(struct Cyc_Port_Ptr_ct_Port_Ctype_struct));_T29= p;_T29->tag= 11;_T2A= p;_T2A->f1= tc;_T2B= p;_T2B->f2= qc;_T2C= p;_T2C->f3= kc;_T2D= p;_T2D->f4= rc;_T2E= p;_T2E->f5= zc;
Cyc_Port_leq(ta,tc);
Cyc_Port_leq(tb,tc);
Cyc_Port_leq(qa,qc);
Cyc_Port_leq(qb,qc);
Cyc_Port_leq(ka,kc);
Cyc_Port_leq(qb,kc);
Cyc_Port_leq(ra,rc);
Cyc_Port_leq(rb,rc);
Cyc_Port_leq(za,zc);
Cyc_Port_leq(zb,zc);_T2F= ls;_T30= p;_T31= (void*)_T30;
_T2F->hd= (void*)_T31;_T32= lowers;_T33= *_T32;
return _T33;}}}default: goto _LL26;};case 12: _T34= _T3C.f1;_T35= (int*)_T34;_T36= *_T35;if(_T36!=6)goto _TLC7;_LL23: _T37= lowers;_T38= *_T37;
# 721
return _T38;_TLC7: goto _LL26;default: _LL26: goto _LL19;}_LL19:;}}_T39= ls;
# 711
ls= _T39->tl;goto _TLBF;_TLBE:;}{struct Cyc_List_List*_T3C=_cycalloc(sizeof(struct Cyc_List_List));
# 744
_T3C->hd= t;_T3B= lowers;_T3C->tl= *_T3B;_T3A= (struct Cyc_List_List*)_T3C;}return _T3A;}
# 750
static intptr_t Cyc_Port_leq(void*t1,void*t2){intptr_t _T0;struct _tuple14 _T1;void*_T2;int*_T3;unsigned _T4;intptr_t _T5;void*_T6;int*_T7;unsigned _T8;void*_T9;struct _fat_ptr*_TA;void*_TB;struct _fat_ptr*_TC;int _TD;int _TE;intptr_t _TF;void*_T10;struct _fat_ptr*_T11;intptr_t _T12;void*_T13;int*_T14;unsigned _T15;intptr_t _T16;void*_T17;int*_T18;unsigned _T19;intptr_t _T1A;void*_T1B;int*_T1C;unsigned _T1D;intptr_t _T1E;void*_T1F;int*_T20;unsigned _T21;intptr_t _T22;void*_T23;int*_T24;unsigned _T25;intptr_t _T26;intptr_t _T27;void*_T28;void*_T29;struct Cyc_Port_Cvar*_T2A;void*_T2B;struct Cyc_Port_Cvar*_T2C;struct Cyc_List_List*_T2D;struct Cyc_Port_Cvar*_T2E;void*_T2F;struct Cyc_Port_Cvar*_T30;struct Cyc_List_List*_T31;struct Cyc_Port_Cvar*_T32;void*_T33;void*_T34;struct Cyc_Port_Cvar*_T35;struct Cyc_List_List**_T36;struct Cyc_Port_Cvar*_T37;void*_T38;void*_T39;struct Cyc_Port_Cvar*_T3A;struct Cyc_List_List**_T3B;intptr_t _T3C;void*_T3D;struct Cyc_Port_Cvar*_T3E;void*_T3F;struct Cyc_Port_Cvar*_T40;struct Cyc_List_List*_T41;struct Cyc_Port_Cvar*_T42;void*_T43;void*_T44;struct Cyc_Port_Cvar*_T45;struct Cyc_List_List**_T46;intptr_t _T47;intptr_t _T48;void*_T49;int*_T4A;unsigned _T4B;intptr_t _T4C;intptr_t _T4D;intptr_t _T4E;void*_T4F;int*_T50;unsigned _T51;intptr_t _T52;intptr_t _T53;void*_T54;void*_T55;void*_T56;void*_T57;void*_T58;void*_T59;void*_T5A;void*_T5B;void*_T5C;void*_T5D;void*_T5E;void*_T5F;int _T60;intptr_t _T61;intptr_t _T62;intptr_t _T63;intptr_t _T64;intptr_t _T65;void*_T66;int*_T67;unsigned _T68;intptr_t _T69;intptr_t _T6A;void*_T6B;void*_T6C;void*_T6D;void*_T6E;void*_T6F;void*_T70;void*_T71;void*_T72;int _T73;intptr_t _T74;intptr_t _T75;intptr_t _T76;void*_T77;void*_T78;void*_T79;void*_T7A;void*_T7B;void*_T7C;void*_T7D;void*_T7E;void*_T7F;int _T80;intptr_t _T81;intptr_t _T82;struct Cyc_Port_Fat_ct_Port_Ctype_struct*_T83;struct Cyc_Port_Fat_ct_Port_Ctype_struct*_T84;void*_T85;void*_T86;intptr_t _T87;intptr_t _T88;void*_T89;int*_T8A;int _T8B;void*_T8C;struct Cyc_Port_Cvar*_T8D;void*_T8E;struct Cyc_Port_Cvar*_T8F;struct Cyc_List_List*_T90;struct Cyc_Port_Cvar*_T91;void*_T92;void*_T93;struct Cyc_Port_Cvar*_T94;struct Cyc_List_List**_T95;intptr_t _T96;intptr_t _T97;
# 755
if(t1!=t2)goto _TLC9;_T0= (intptr_t)1;
return _T0;_TLC9:
 t1= Cyc_Port_compress_ct(t1);
t2= Cyc_Port_compress_ct(t2);{struct _tuple14 _T98;
_T98.f0= t1;_T98.f1= t2;_T1= _T98;}{struct _tuple14 _T98=_T1;struct Cyc_Port_Cvar*_T99;void*_T9A;void*_T9B;void*_T9C;void*_T9D;void*_T9E;void*_T9F;void*_TA0;void*_TA1;void*_TA2;void*_TA3;struct _fat_ptr _TA4;struct _fat_ptr _TA5;_T2= _T98.f0;_T3= (int*)_T2;_T4= *_T3;switch(_T4){case 7: _T5= (intptr_t)1;
# 761
return _T5;case 10: _T6= _T98.f1;_T7= (int*)_T6;_T8= *_T7;switch(_T8){case 10: _T9= _T98.f0;{struct Cyc_Port_RgnVar_ct_Port_Ctype_struct*_TA6=(struct Cyc_Port_RgnVar_ct_Port_Ctype_struct*)_T9;_TA= _TA6->f1;{struct _fat_ptr _TA7=*_TA;_TA5= _TA7;}}_TB= _T98.f1;{struct Cyc_Port_RgnVar_ct_Port_Ctype_struct*_TA6=(struct Cyc_Port_RgnVar_ct_Port_Ctype_struct*)_TB;_TC= _TA6->f1;{struct _fat_ptr _TA7=*_TC;_TA4= _TA7;}}{struct _fat_ptr n1=_TA5;struct _fat_ptr n2=_TA4;_TD= 
# 763
Cyc_strcmp(n1,n2);_TE= _TD==0;_TF= (intptr_t)_TE;return _TF;}case 7: _T10= _T98.f0;{struct Cyc_Port_RgnVar_ct_Port_Ctype_struct*_TA6=(struct Cyc_Port_RgnVar_ct_Port_Ctype_struct*)_T10;_T11= _TA6->f1;{struct _fat_ptr _TA7=*_T11;_TA5= _TA7;}}{struct _fat_ptr n1=_TA5;_T12= (intptr_t)0;
# 765
return _T12;}case 16: goto _LL2D;default: goto _LL2F;};case 1: _T13= _T98.f1;_T14= (int*)_T13;_T15= *_T14;switch(_T15){case 0: _T16= (intptr_t)1;
# 767
return _T16;case 16: goto _LL2D;default: goto _LL2F;};case 0: _T17= _T98.f1;_T18= (int*)_T17;_T19= *_T18;switch(_T19){case 1: _T1A= (intptr_t)0;
# 769
return _T1A;case 16: goto _LL2D;default: goto _LL2F;};case 9: _T1B= _T98.f1;_T1C= (int*)_T1B;_T1D= *_T1C;switch(_T1D){case 8: _T1E= (intptr_t)0;
# 771
return _T1E;case 16: goto _LL2D;default: goto _LL2F;};case 8: _T1F= _T98.f1;_T20= (int*)_T1F;_T21= *_T20;switch(_T21){case 9: _T22= (intptr_t)1;
# 773
return _T22;case 16: goto _LL2D;default: goto _LL2F;};case 16: _T23= _T98.f1;_T24= (int*)_T23;_T25= *_T24;switch(_T25){case 0: _T26= (intptr_t)1;
# 775
return _T26;case 4: _T27= (intptr_t)1;
# 777
return _T27;case 16: _T28= _T98.f0;{struct Cyc_Port_Var_ct_Port_Ctype_struct*_TA6=(struct Cyc_Port_Var_ct_Port_Ctype_struct*)_T28;_TA3= _TA6->f1;}_T29= _T98.f1;{struct Cyc_Port_Var_ct_Port_Ctype_struct*_TA6=(struct Cyc_Port_Var_ct_Port_Ctype_struct*)_T29;_TA2= _TA6->f1;}{struct Cyc_Port_Cvar*v1=_TA3;struct Cyc_Port_Cvar*v2=_TA2;_T2A= v1;_T2B= t1;_T2C= v1;_T2D= _T2C->uppers;
# 801
({__typeof__(Cyc_Port_filter_self(_T2B,_T2D))_TA6=Cyc_Port_filter_self(_T2B,_T2D);_T2A->uppers= _TA6;});_T2E= v2;_T2F= t2;_T30= v2;_T31= _T30->lowers;
({__typeof__(Cyc_Port_filter_self(_T2F,_T31))_TA6=Cyc_Port_filter_self(_T2F,_T31);_T2E->lowers= _TA6;});_T32= v1;_T33= t1;_T34= t2;_T35= v1;_T36= & _T35->uppers;
({__typeof__(Cyc_Port_insert_upper(_T33,_T34,_T36))_TA6=Cyc_Port_insert_upper(_T33,_T34,_T36);_T32->uppers= _TA6;});_T37= v2;_T38= t2;_T39= t1;_T3A= v2;_T3B= & _T3A->lowers;
({__typeof__(Cyc_Port_insert_lower(_T38,_T39,_T3B))_TA6=Cyc_Port_insert_lower(_T38,_T39,_T3B);_T37->lowers= _TA6;});_T3C= (intptr_t)1;
return _T3C;}default: _T3D= _T98.f0;{struct Cyc_Port_Var_ct_Port_Ctype_struct*_TA6=(struct Cyc_Port_Var_ct_Port_Ctype_struct*)_T3D;_TA3= _TA6->f1;}{struct Cyc_Port_Cvar*v1=_TA3;_T3E= v1;_T3F= t1;_T40= v1;_T41= _T40->uppers;
# 807
({__typeof__(Cyc_Port_filter_self(_T3F,_T41))_TA6=Cyc_Port_filter_self(_T3F,_T41);_T3E->uppers= _TA6;});_T42= v1;_T43= t1;_T44= t2;_T45= v1;_T46= & _T45->uppers;
({__typeof__(Cyc_Port_insert_upper(_T43,_T44,_T46))_TA6=Cyc_Port_insert_upper(_T43,_T44,_T46);_T42->uppers= _TA6;});_T47= (intptr_t)1;
return _T47;}};case 4: _T48= (intptr_t)0;
# 779
return _T48;case 5: _T49= _T98.f1;_T4A= (int*)_T49;_T4B= *_T4A;switch(_T4B){case 6: _T4C= (intptr_t)1;
# 781
return _T4C;case 11: _T4D= (intptr_t)1;
# 783
return _T4D;case 4: _T4E= (intptr_t)1;
# 785
return _T4E;case 16: goto _LL2D;default: goto _LL2F;};case 11: _T4F= _T98.f1;_T50= (int*)_T4F;_T51= *_T50;switch(_T51){case 6: _T52= (intptr_t)1;
# 787
return _T52;case 4: _T53= (intptr_t)1;
# 789
return _T53;case 11: _T54= _T98.f0;{struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_TA6=(struct Cyc_Port_Ptr_ct_Port_Ctype_struct*)_T54;_T55= _TA6->f1;_TA3= (void*)_T55;_T56= _TA6->f2;_TA2= (void*)_T56;_T57= _TA6->f3;_TA1= (void*)_T57;_T58= _TA6->f4;_TA0= (void*)_T58;_T59= _TA6->f5;_T9F= (void*)_T59;}_T5A= _T98.f1;{struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_TA6=(struct Cyc_Port_Ptr_ct_Port_Ctype_struct*)_T5A;_T5B= _TA6->f1;_T9E= (void*)_T5B;_T5C= _TA6->f2;_T9D= (void*)_T5C;_T5D= _TA6->f3;_T9C= (void*)_T5D;_T5E= _TA6->f4;_T9B= (void*)_T5E;_T5F= _TA6->f5;_T9A= (void*)_T5F;}{void*t1=_TA3;void*q1=_TA2;void*k1=_TA1;void*r1=_TA0;void*z1=_T9F;void*t2=_T9E;void*q2=_T9D;void*k2=_T9C;void*r2=_T9B;void*z2=_T9A;_T61= 
# 795
Cyc_Port_leq(t1,t2);if(!_T61)goto _TLD4;_T62= Cyc_Port_leq(q1,q2);if(!_T62)goto _TLD4;_T63= Cyc_Port_unifies(k1,k2);if(!_T63)goto _TLD4;_T64= Cyc_Port_leq(r1,r2);if(!_T64)goto _TLD4;_T60= Cyc_Port_leq(z1,z2);goto _TLD5;_TLD4: _T60= 0;_TLD5: _T65= (intptr_t)_T60;return _T65;}case 16: goto _LL2D;default: goto _LL2F;};case 12: _T66= _T98.f1;_T67= (int*)_T66;_T68= *_T67;switch(_T68){case 6: _T69= (intptr_t)1;
# 791
return _T69;case 4: _T6A= (intptr_t)1;
# 793
return _T6A;case 12: _T6B= _T98.f0;{struct Cyc_Port_Array_ct_Port_Ctype_struct*_TA6=(struct Cyc_Port_Array_ct_Port_Ctype_struct*)_T6B;_T6C= _TA6->f1;_TA3= (void*)_T6C;_T6D= _TA6->f2;_TA2= (void*)_T6D;_T6E= _TA6->f3;_TA1= (void*)_T6E;}_T6F= _T98.f1;{struct Cyc_Port_Array_ct_Port_Ctype_struct*_TA6=(struct Cyc_Port_Array_ct_Port_Ctype_struct*)_T6F;_T70= _TA6->f1;_TA0= (void*)_T70;_T71= _TA6->f2;_T9F= (void*)_T71;_T72= _TA6->f3;_T9E= (void*)_T72;}{void*t1=_TA3;void*q1=_TA2;void*z1=_TA1;void*t2=_TA0;void*q2=_T9F;void*z2=_T9E;_T74= 
# 797
Cyc_Port_leq(t1,t2);if(!_T74)goto _TLD7;_T75= Cyc_Port_leq(q1,q2);if(!_T75)goto _TLD7;_T73= Cyc_Port_leq(z1,z2);goto _TLD8;_TLD7: _T73= 0;_TLD8: _T76= (intptr_t)_T73;return _T76;}case 11: _T77= _T98.f0;{struct Cyc_Port_Array_ct_Port_Ctype_struct*_TA6=(struct Cyc_Port_Array_ct_Port_Ctype_struct*)_T77;_T78= _TA6->f1;_TA3= (void*)_T78;_T79= _TA6->f2;_TA2= (void*)_T79;_T7A= _TA6->f3;_TA1= (void*)_T7A;}_T7B= _T98.f1;{struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_TA6=(struct Cyc_Port_Ptr_ct_Port_Ctype_struct*)_T7B;_T7C= _TA6->f1;_TA0= (void*)_T7C;_T7D= _TA6->f2;_T9F= (void*)_T7D;_T7E= _TA6->f3;_T9E= (void*)_T7E;_T7F= _TA6->f5;_T9D= (void*)_T7F;}{void*t1=_TA3;void*q1=_TA2;void*z1=_TA1;void*t2=_TA0;void*q2=_T9F;void*k2=_T9E;void*z2=_T9D;_T81= 
# 799
Cyc_Port_leq(t1,t2);if(!_T81)goto _TLD9;_T82= Cyc_Port_leq(q1,q2);if(!_T82)goto _TLD9;_T83= & Cyc_Port_Fat_ct_val;_T84= (struct Cyc_Port_Fat_ct_Port_Ctype_struct*)_T83;_T85= (void*)_T84;_T86= k2;_T87= Cyc_Port_unifies(_T85,_T86);if(!_T87)goto _TLD9;_T80= Cyc_Port_leq(z1,z2);goto _TLDA;_TLD9: _T80= 0;_TLDA: _T88= (intptr_t)_T80;return _T88;}case 16: goto _LL2D;default: goto _LL2F;};default: _T89= _T98.f1;_T8A= (int*)_T89;_T8B= *_T8A;if(_T8B!=16)goto _TLDB;_LL2D: _T8C= _T98.f1;{struct Cyc_Port_Var_ct_Port_Ctype_struct*_TA6=(struct Cyc_Port_Var_ct_Port_Ctype_struct*)_T8C;_T99= _TA6->f1;}{struct Cyc_Port_Cvar*v2=_T99;_T8D= v2;_T8E= t2;_T8F= v2;_T90= _T8F->lowers;
# 811
({__typeof__(Cyc_Port_filter_self(_T8E,_T90))_TA6=Cyc_Port_filter_self(_T8E,_T90);_T8D->lowers= _TA6;});_T91= v2;_T92= t2;_T93= t1;_T94= v2;_T95= & _T94->lowers;
({__typeof__(Cyc_Port_insert_lower(_T92,_T93,_T95))_TA6=Cyc_Port_insert_lower(_T92,_T93,_T95);_T91->lowers= _TA6;});_T96= (intptr_t)1;
return _T96;}_TLDB: _LL2F: _T97= 
# 815
Cyc_Port_unifies(t1,t2);return _T97;};}}struct Cyc_Port_GlobalCenv{struct Cyc_Dict_Dict typedef_dict;struct Cyc_Dict_Dict struct_dict;struct Cyc_Dict_Dict union_dict;void*return_type;struct Cyc_List_List*qualifier_edits;struct Cyc_List_List*pointer_edits;struct Cyc_List_List*zeroterm_edits;struct Cyc_List_List*vardecl_locs;struct Cyc_Hashtable_Table*varusage_tab;struct Cyc_List_List*edits;intptr_t porting;};
# 846
enum Cyc_Port_CPos{Cyc_Port_FnRes_pos =0U,Cyc_Port_FnArg_pos =1U,Cyc_Port_FnBody_pos =2U,Cyc_Port_Toplevel_pos =3U};struct Cyc_Port_Cenv{struct Cyc_Port_GlobalCenv*gcenv;struct Cyc_Dict_Dict var_dict;enum Cyc_Port_CPos cpos;};extern int Cyc_Absyn_qvar_cmp(struct _tuple0*,struct _tuple0*);int  __attribute__((weak )) Cyc_Absyn_qvar_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Absyn_qvar_cmp((struct _tuple0*)a0,(struct _tuple0*)a1);}const struct _CycFn Cyc_Absyn_qvar_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_qvar_cmp__entry,(void(*)(void))Cyc_Absyn_qvar_cmp};int  __attribute__((weak )) Cyc_Port_cmp_seg_t__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Port_cmp_seg_t((uintptr_t)((long)a0),(uintptr_t)((long)a1));}const struct _CycFn Cyc_Port_cmp_seg_t__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Port_cmp_seg_t__entry,(void(*)(void))Cyc_Port_cmp_seg_t};int  __attribute__((weak )) Cyc_Port_hash_seg_t__entry(const struct _CycFn*self,void*a0){return Cyc_Port_hash_seg_t((uintptr_t)((long)a0));}const struct _CycFn Cyc_Port_hash_seg_t__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Port_hash_seg_t__entry,(void(*)(void))Cyc_Port_hash_seg_t};
# 859
static struct Cyc_Port_Cenv*Cyc_Port_empty_cenv (void){struct Cyc_Port_GlobalCenv*_T0;const struct _CycFn*_T1;struct Cyc_Port_GlobalCenv*_T2;const struct _CycFn*_T3;struct Cyc_Port_GlobalCenv*_T4;const struct _CycFn*_T5;struct Cyc_Port_GlobalCenv*_T6;struct Cyc_Port_GlobalCenv*_T7;struct Cyc_Port_GlobalCenv*_T8;struct Cyc_Port_GlobalCenv*_T9;struct Cyc_Port_GlobalCenv*_TA;const struct _CycFn*_TB;const struct _CycFn*_TC;struct Cyc_Port_GlobalCenv*_TD;struct Cyc_Port_GlobalCenv*_TE;struct Cyc_Port_GlobalCenv*_TF;struct Cyc_Port_Cenv*_T10;const struct _CycFn*_T11;
struct Cyc_Port_GlobalCenv*g;g= _cycalloc(sizeof(struct Cyc_Port_GlobalCenv));_T0= g;_T1= & Cyc_Absyn_qvar_cmp__fn;({__typeof__(Cyc_Dict_empty(_T1))_T12=Cyc_Dict_empty(_T1);_T0->typedef_dict= _T12;});_T2= g;_T3= & Cyc_Absyn_qvar_cmp__fn;
({__typeof__(Cyc_Dict_empty(_T3))_T12=Cyc_Dict_empty(_T3);_T2->struct_dict= _T12;});_T4= g;_T5= & Cyc_Absyn_qvar_cmp__fn;
({__typeof__(Cyc_Dict_empty(_T5))_T12=Cyc_Dict_empty(_T5);_T4->union_dict= _T12;});_T6= g;
_T6->qualifier_edits= 0;_T7= g;
_T7->pointer_edits= 0;_T8= g;
_T8->zeroterm_edits= 0;_T9= g;
_T9->vardecl_locs= 0;_TA= g;_TB= & Cyc_Port_cmp_seg_t__fn;_TC= & Cyc_Port_hash_seg_t__fn;
({__typeof__(Cyc_Hashtable_create(128,_TB,_TC))_T12=Cyc_Hashtable_create(128,_TB,_TC);_TA->varusage_tab= _T12;});_TD= g;
_TD->edits= 0;_TE= g;
_TE->porting= (intptr_t)0;_TF= g;
({__typeof__(Cyc_Port_void_ct())_T12=Cyc_Port_void_ct();_TF->return_type= _T12;});{struct Cyc_Port_Cenv*_T12=_cycalloc(sizeof(struct Cyc_Port_Cenv));
_T12->gcenv= g;_T12->cpos= 3U;_T11= & Cyc_Absyn_qvar_cmp__fn;({__typeof__(Cyc_Dict_empty(_T11))_T13=Cyc_Dict_empty(_T11);_T12->var_dict= _T13;});_T10= (struct Cyc_Port_Cenv*)_T12;}return _T10;}
# 877
static intptr_t Cyc_Port_in_fn_arg(struct Cyc_Port_Cenv*env){struct Cyc_Port_Cenv*_T0;enum Cyc_Port_CPos _T1;int _T2;int _T3;intptr_t _T4;_T0= env;_T1= _T0->cpos;_T2= (int)_T1;_T3= _T2==1;_T4= (intptr_t)_T3;return _T4;}
static intptr_t Cyc_Port_in_fn_res(struct Cyc_Port_Cenv*env){struct Cyc_Port_Cenv*_T0;enum Cyc_Port_CPos _T1;int _T2;int _T3;intptr_t _T4;_T0= env;_T1= _T0->cpos;_T2= (int)_T1;_T3= _T2==0;_T4= (intptr_t)_T3;return _T4;}
static intptr_t Cyc_Port_in_toplevel(struct Cyc_Port_Cenv*env){struct Cyc_Port_Cenv*_T0;enum Cyc_Port_CPos _T1;int _T2;int _T3;intptr_t _T4;_T0= env;_T1= _T0->cpos;_T2= (int)_T1;_T3= _T2==3;_T4= (intptr_t)_T3;return _T4;}
static void*Cyc_Port_lookup_return_type(struct Cyc_Port_Cenv*env){struct Cyc_Port_Cenv*_T0;struct Cyc_Port_GlobalCenv*_T1;void*_T2;_T0= env;_T1= _T0->gcenv;_T2= _T1->return_type;return _T2;}struct _try_envFF{int exit;void*ret;struct Cyc_Port_Cenv**v0;struct _tuple0**v1;};static void _try_bodyFF(void*env_void){void*_T0;struct _try_envFF*_T1;struct Cyc_Port_Cenv**_T2;struct Cyc_Port_Cenv*_T3;struct Cyc_Port_GlobalCenv*_T4;struct Cyc_Dict_Dict _T5;struct _try_envFF*_T6;struct _tuple0**_T7;struct _tuple0*_T8;void*_T9;void*_TA;struct _tuple14*_TB;struct _try_envFF*_TC;struct _try_envFF*_TD;_T0= env_void;{struct _try_envFF*env=(struct _try_envFF*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= _T3->gcenv;_T5= _T4->typedef_dict;_T6= env;_T7= _T6->v1;_T8= *_T7;_T9= (void*)_T8;_TA= Cyc_Dict_lookup(_T5,_T9);_TB= (struct _tuple14*)_TA;{
# 883
struct _tuple14 _TE=*_TB;void*_TF;_TF= _TE.f0;{void*t=_TF;void*_T10=t;_npop_handler(0);_TC= env;_TC->ret= _T10;_TD= env;_TD->exit= 1;return;}}_pop_handler();}}
# 881
static void*Cyc_Port_lookup_typedef(struct Cyc_Port_Cenv*env,struct _tuple0*n){void(*_T0)(void*env_void);struct _try_envFF*_T1;int _T2;void*_T3;char**_T4;char*_T5;char*_T6;void*_T7;int _T8;void*_T9;struct _try_envFF _TA;_TA.exit= 0;_TA.v0= & env;_TA.v1= & n;_T0= _try_bodyFF;_T1= & _TA;_T2= _cyc_try(_T0,_T1);if(!_T2)goto _TLDD;_T3= Cyc_Core_get_exn_thrown();{void*_TB=(void*)_T3;void*_TC;_T4= (char**)_TB;_T5= *_T4;_T6= Cyc_Dict_Absent;if(_T5!=_T6)goto _TLDF;_T7= Cyc_Absyn_sint_type;
# 890
return _T7;_TLDF: _TC= _TB;{void*exn=_TC;_rethrow(exn);};}goto _TLDE;_TLDD: _T8= _TA.exit;if(_T8!=1)goto _TLE1;_T9= _TA.ret;return _T9;_TLE1: _TLDE:;}struct _try_env105{int exit;void*ret;struct Cyc_Port_Cenv**v0;struct _tuple0**v1;};static void _try_body105(void*env_void){void*_T0;struct _try_env105*_T1;struct Cyc_Port_Cenv**_T2;struct Cyc_Port_Cenv*_T3;struct Cyc_Port_GlobalCenv*_T4;struct Cyc_Dict_Dict _T5;struct _try_env105*_T6;struct _tuple0**_T7;struct _tuple0*_T8;void*_T9;void*_TA;struct _tuple14*_TB;struct _try_env105*_TC;struct _try_env105*_TD;_T0= env_void;{struct _try_env105*env=(struct _try_env105*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= _T3->gcenv;_T5= _T4->typedef_dict;_T6= env;_T7= _T6->v1;_T8= *_T7;_T9= (void*)_T8;_TA= Cyc_Dict_lookup(_T5,_T9);_TB= (struct _tuple14*)_TA;{
# 897
struct _tuple14 _TE=*_TB;void*_TF;_TF= _TE.f1;{void*ct=_TF;void*_T10=ct;_npop_handler(0);_TC= env;_TC->ret= _T10;_TD= env;_TD->exit= 1;return;}}_pop_handler();}}
# 895
static void*Cyc_Port_lookup_typedef_ctype(struct Cyc_Port_Cenv*env,struct _tuple0*n){void(*_T0)(void*env_void);struct _try_env105*_T1;int _T2;void*_T3;char**_T4;char*_T5;char*_T6;void*_T7;int _T8;void*_T9;struct _try_env105 _TA;_TA.exit= 0;_TA.v0= & env;_TA.v1= & n;_T0= _try_body105;_T1= & _TA;_T2= _cyc_try(_T0,_T1);if(!_T2)goto _TLE3;_T3= Cyc_Core_get_exn_thrown();{void*_TB=(void*)_T3;void*_TC;_T4= (char**)_TB;_T5= *_T4;_T6= Cyc_Dict_Absent;if(_T5!=_T6)goto _TLE5;_T7= 
# 904
Cyc_Port_var();return _T7;_TLE5: _TC= _TB;{void*exn=_TC;_rethrow(exn);};}goto _TLE4;_TLE3: _T8= _TA.exit;if(_T8!=1)goto _TLE7;_T9= _TA.ret;return _T9;_TLE7: _TLE4:;}
# 910
static struct _tuple13*Cyc_Port_lookup_struct_decl(struct Cyc_Port_Cenv*env,struct _tuple0*n){struct Cyc_Port_Cenv*_T0;struct Cyc_Port_GlobalCenv*_T1;struct Cyc_Dict_Dict _T2;struct _tuple0*_T3;void*_T4;void**_T5;struct _tuple13**_T6;uintptr_t _T7;struct _tuple13**_T8;struct _tuple13*_T9;struct Cyc_Absyn_Aggrdecl*_TA;struct Cyc_Absyn_Aggrdecl*_TB;struct Cyc_Absyn_Aggrdecl*_TC;struct Cyc_Absyn_Aggrdecl*_TD;struct Cyc_Absyn_Aggrdecl*_TE;struct Cyc_Absyn_Aggrdecl*_TF;struct Cyc_Absyn_Aggrdecl*_T10;struct _tuple13*_T11;struct _tuple13*_T12;struct Cyc_Port_Cenv*_T13;struct Cyc_Port_GlobalCenv*_T14;struct Cyc_Port_Cenv*_T15;struct Cyc_Port_GlobalCenv*_T16;struct Cyc_Dict_Dict _T17;struct _tuple0*_T18;void*_T19;struct _tuple13*_T1A;void*_T1B;struct _tuple13*_T1C;_T0= env;_T1= _T0->gcenv;_T2= _T1->struct_dict;_T3= n;_T4= (void*)_T3;_T5= Cyc_Dict_lookup_opt(_T2,_T4);{
struct _tuple13**popt=(struct _tuple13**)_T5;_T6= popt;_T7= (uintptr_t)_T6;
if(!_T7)goto _TLE9;_T8= popt;_T9= *_T8;
return _T9;
# 915
_TLE9: {struct Cyc_Absyn_Aggrdecl*ad;ad= _cycalloc(sizeof(struct Cyc_Absyn_Aggrdecl));_TA= ad;_TA->kind= 0U;_TB= ad;
_TB->sc= 2U;_TC= ad;
_TC->name= n;_TD= ad;
_TD->tvs= 0;_TE= ad;
_TE->impl= 0;_TF= ad;
_TF->attributes= 0;_T10= ad;
_T10->expected_mem_kind= (intptr_t)0;{
struct _tuple13*p;p= _cycalloc(sizeof(struct _tuple13));_T11= p;_T11->f0= ad;_T12= p;_T12->f1= 0;_T13= env;_T14= _T13->gcenv;_T15= env;_T16= _T15->gcenv;_T17= _T16->struct_dict;_T18= n;_T19= (void*)_T18;_T1A= p;_T1B= (void*)_T1A;
({__typeof__(Cyc_Dict_insert(_T17,_T19,_T1B))_T1D=Cyc_Dict_insert(_T17,_T19,_T1B);_T14->struct_dict= _T1D;});_T1C= p;
return _T1C;}}}}
# 930
static struct _tuple13*Cyc_Port_lookup_union_decl(struct Cyc_Port_Cenv*env,struct _tuple0*n){struct Cyc_Port_Cenv*_T0;struct Cyc_Port_GlobalCenv*_T1;struct Cyc_Dict_Dict _T2;struct _tuple0*_T3;void*_T4;void**_T5;struct _tuple13**_T6;uintptr_t _T7;struct _tuple13**_T8;struct _tuple13*_T9;struct Cyc_Absyn_Aggrdecl*_TA;struct Cyc_Absyn_Aggrdecl*_TB;struct Cyc_Absyn_Aggrdecl*_TC;struct Cyc_Absyn_Aggrdecl*_TD;struct Cyc_Absyn_Aggrdecl*_TE;struct Cyc_Absyn_Aggrdecl*_TF;struct Cyc_Absyn_Aggrdecl*_T10;struct _tuple13*_T11;struct _tuple13*_T12;struct Cyc_Port_Cenv*_T13;struct Cyc_Port_GlobalCenv*_T14;struct Cyc_Port_Cenv*_T15;struct Cyc_Port_GlobalCenv*_T16;struct Cyc_Dict_Dict _T17;struct _tuple0*_T18;void*_T19;struct _tuple13*_T1A;void*_T1B;struct _tuple13*_T1C;_T0= env;_T1= _T0->gcenv;_T2= _T1->union_dict;_T3= n;_T4= (void*)_T3;_T5= Cyc_Dict_lookup_opt(_T2,_T4);{
struct _tuple13**popt=(struct _tuple13**)_T5;_T6= popt;_T7= (uintptr_t)_T6;
if(!_T7)goto _TLEB;_T8= popt;_T9= *_T8;
return _T9;
# 935
_TLEB: {struct Cyc_Absyn_Aggrdecl*ad;ad= _cycalloc(sizeof(struct Cyc_Absyn_Aggrdecl));_TA= ad;_TA->kind= 1U;_TB= ad;
_TB->sc= 2U;_TC= ad;
_TC->name= n;_TD= ad;
_TD->tvs= 0;_TE= ad;
_TE->impl= 0;_TF= ad;
_TF->attributes= 0;_T10= ad;
_T10->expected_mem_kind= (intptr_t)0;{
struct _tuple13*p;p= _cycalloc(sizeof(struct _tuple13));_T11= p;_T11->f0= ad;_T12= p;_T12->f1= 0;_T13= env;_T14= _T13->gcenv;_T15= env;_T16= _T15->gcenv;_T17= _T16->union_dict;_T18= n;_T19= (void*)_T18;_T1A= p;_T1B= (void*)_T1A;
({__typeof__(Cyc_Dict_insert(_T17,_T19,_T1B))_T1D=Cyc_Dict_insert(_T17,_T19,_T1B);_T14->union_dict= _T1D;});_T1C= p;
return _T1C;}}}}struct _tuple16{struct _tuple14 f0;uintptr_t f1;};struct _tuple17{void*f0;struct _tuple14*f1;uintptr_t f2;};struct _try_env10C{int exit;struct _tuple16 ret;struct Cyc_Port_Cenv**v0;struct _tuple0**v1;};static void _try_body10C(void*env_void){void*_T0;struct _try_env10C*_T1;struct Cyc_Port_Cenv**_T2;struct Cyc_Port_Cenv*_T3;struct Cyc_Dict_Dict _T4;struct _try_env10C*_T5;struct _tuple0**_T6;struct _tuple0*_T7;void*_T8;void*_T9;struct _tuple17*_TA;struct _tuple16 _TB;struct _tuple14*_TC;struct _try_env10C*_TD;struct _try_env10C*_TE;_T0= env_void;{struct _try_env10C*env=(struct _try_env10C*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= _T3->var_dict;_T5= env;_T6= _T5->v1;_T7= *_T6;_T8= (void*)_T7;_T9= Cyc_Dict_lookup(_T4,_T8);_TA= (struct _tuple17*)_T9;{
# 951
struct _tuple17 _TF=*_TA;uintptr_t _T10;struct _tuple14*_T11;_T11= _TF.f1;_T10= _TF.f2;{struct _tuple14*p=_T11;uintptr_t loc=_T10;{struct _tuple16 _T12;_TC= p;
_T12.f0= *_TC;_T12.f1= loc;_TB= _T12;}{struct _tuple16 _T12=_TB;_npop_handler(0);_TD= env;_TD->ret= _T12;_TE= env;_TE->exit= 1;return;}}}_pop_handler();}}
# 949
static struct _tuple16 Cyc_Port_lookup_var(struct Cyc_Port_Cenv*env,struct _tuple0*x){void(*_T0)(void*env_void);struct _try_env10C*_T1;int _T2;void*_T3;char**_T4;char*_T5;char*_T6;struct _tuple16 _T7;int _T8;struct _tuple16 _T9;struct _try_env10C _TA;_TA.exit= 0;_TA.v0= & env;_TA.v1= & x;_T0= _try_body10C;_T1= & _TA;_T2= _cyc_try(_T0,_T1);if(!_T2)goto _TLED;_T3= Cyc_Core_get_exn_thrown();{void*_TB=(void*)_T3;void*_TC;_T4= (char**)_TB;_T5= *_T4;_T6= Cyc_Dict_Absent;if(_T5!=_T6)goto _TLEF;{struct _tuple16 _TD;
# 958
({__typeof__(Cyc_Port_var())_TE=Cyc_Port_var();_TD.f0.f0= _TE;});({__typeof__(Cyc_Port_var())_TE=Cyc_Port_var();_TD.f0.f1= _TE;});_TD.f1= (uintptr_t)0U;_T7= _TD;}return _T7;_TLEF: _TC= _TB;{void*exn=_TC;_rethrow(exn);};}goto _TLEE;_TLED: _T8= _TA.exit;if(_T8!=1)goto _TLF1;_T9= _TA.ret;return _T9;_TLF1: _TLEE:;}
# 961
static struct _tuple17*Cyc_Port_lookup_full_var(struct Cyc_Port_Cenv*env,struct _tuple0*x){struct Cyc_Port_Cenv*_T0;struct Cyc_Dict_Dict _T1;struct _tuple0*_T2;void*_T3;void*_T4;struct _tuple17*_T5;_T0= env;_T1= _T0->var_dict;_T2= x;_T3= (void*)_T2;_T4= Cyc_Dict_lookup(_T1,_T3);_T5= (struct _tuple17*)_T4;
return _T5;}
# 965
static intptr_t Cyc_Port_declared_var(struct Cyc_Port_Cenv*env,struct _tuple0*x){struct Cyc_Port_Cenv*_T0;struct Cyc_Dict_Dict _T1;struct _tuple0*_T2;void*_T3;intptr_t _T4;_T0= env;_T1= _T0->var_dict;_T2= x;_T3= (void*)_T2;_T4= Cyc_Dict_member(_T1,_T3);return _T4;}struct _try_env116{int exit;intptr_t ret;struct Cyc_Port_Cenv**v0;struct _tuple0**v1;};static void _try_body116(void*env_void){void*_T0;struct _try_env116*_T1;struct Cyc_Port_Cenv**_T2;struct Cyc_Port_Cenv*_T3;struct Cyc_Dict_Dict _T4;struct _try_env116*_T5;struct _tuple0**_T6;struct _tuple0*_T7;void*_T8;void*_T9;struct _tuple17*_TA;void*_TB;int*_TC;unsigned _TD;void*_TE;struct _try_env116*_TF;struct Cyc_Port_Cenv**_T10;struct Cyc_Port_Cenv*_T11;struct _tuple0*_T12;struct _try_env116*_T13;struct _try_env116*_T14;struct _try_env116*_T15;struct _try_env116*_T16;_T0= env_void;{struct _try_env116*env=(struct _try_env116*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= _T3->var_dict;_T5= env;_T6= _T5->v1;_T7= *_T6;_T8= (void*)_T7;_T9= Cyc_Dict_lookup(_T4,_T8);_TA= (struct _tuple17*)_T9;{
# 969
struct _tuple17 _T17=*_TA;void*_T18;_T18= _T17.f0;{void*t=_T18;
LOOP: {struct _tuple0*_T19;_TB= t;_TC= (int*)_TB;_TD= *_TC;switch(_TD){case 8: _TE= t;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T1A=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_TE;_T19= _T1A->f1;}{struct _tuple0*n=_T19;_TF= env;_T10= _TF->v0;_T11= *_T10;_T12= n;
# 973
t= Cyc_Port_lookup_typedef(_T11,_T12);goto LOOP;}case 6:  {intptr_t _T1A=(intptr_t)1;_npop_handler(0);_T13= env;_T13->ret= _T1A;_T14= env;_T14->exit= 1;return;}default:  {intptr_t _T1A=(intptr_t)0;_npop_handler(0);_T15= env;_T15->ret= _T1A;_T16= env;_T16->exit= 2;return;}};}}}_pop_handler();}}
# 967
static intptr_t Cyc_Port_isfn(struct Cyc_Port_Cenv*env,struct _tuple0*x){void(*_T0)(void*env_void);struct _try_env116*_T1;int _T2;void*_T3;char**_T4;char*_T5;char*_T6;intptr_t _T7;int _T8;intptr_t _T9;int _TA;intptr_t _TB;struct _try_env116 _TC;_TC.exit= 0;_TC.v0= & env;_TC.v1= & x;_T0= _try_body116;_T1= & _TC;_T2= _cyc_try(_T0,_T1);if(!_T2)goto _TLF4;_T3= Cyc_Core_get_exn_thrown();{void*_TD=(void*)_T3;void*_TE;_T4= (char**)_TD;_T5= *_T4;_T6= Cyc_Dict_Absent;if(_T5!=_T6)goto _TLF6;_T7= (intptr_t)0;
# 985
return _T7;_TLF6: _TE= _TD;{void*exn=_TE;_rethrow(exn);};}goto _TLF5;_TLF4: _T8= _TC.exit;if(_T8!=1)goto _TLF8;_T9= _TC.ret;return _T9;_TLF8: _TA= _TC.exit;if(_TA!=2)goto _TLFA;_TB= _TC.ret;return _TB;_TLFA: _TLF5:;}struct _try_env120{int exit;intptr_t ret;struct Cyc_Port_Cenv**v0;struct _tuple0**v1;};static void _try_body120(void*env_void){void*_T0;struct _try_env120*_T1;struct Cyc_Port_Cenv**_T2;struct Cyc_Port_Cenv*_T3;struct Cyc_Dict_Dict _T4;struct _try_env120*_T5;struct _tuple0**_T6;struct _tuple0*_T7;void*_T8;void*_T9;struct _tuple17*_TA;void*_TB;int*_TC;unsigned _TD;void*_TE;struct _try_env120*_TF;struct Cyc_Port_Cenv**_T10;struct Cyc_Port_Cenv*_T11;struct _tuple0*_T12;struct _try_env120*_T13;struct _try_env120*_T14;struct _try_env120*_T15;struct _try_env120*_T16;_T0= env_void;{struct _try_env120*env=(struct _try_env120*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= _T3->var_dict;_T5= env;_T6= _T5->v1;_T7= *_T6;_T8= (void*)_T7;_T9= Cyc_Dict_lookup(_T4,_T8);_TA= (struct _tuple17*)_T9;{
# 991
struct _tuple17 _T17=*_TA;void*_T18;_T18= _T17.f0;{void*t=_T18;
LOOP: {struct _tuple0*_T19;_TB= t;_TC= (int*)_TB;_TD= *_TC;switch(_TD){case 8: _TE= t;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T1A=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_TE;_T19= _T1A->f1;}{struct _tuple0*n=_T19;_TF= env;_T10= _TF->v0;_T11= *_T10;_T12= n;
# 995
t= Cyc_Port_lookup_typedef(_T11,_T12);goto LOOP;}case 5:  {intptr_t _T1A=(intptr_t)1;_npop_handler(0);_T13= env;_T13->ret= _T1A;_T14= env;_T14->exit= 1;return;}default:  {intptr_t _T1A=(intptr_t)0;_npop_handler(0);_T15= env;_T15->ret= _T1A;_T16= env;_T16->exit= 2;return;}};}}}_pop_handler();}}
# 989
static intptr_t Cyc_Port_isarray(struct Cyc_Port_Cenv*env,struct _tuple0*x){void(*_T0)(void*env_void);struct _try_env120*_T1;int _T2;void*_T3;char**_T4;char*_T5;char*_T6;intptr_t _T7;int _T8;intptr_t _T9;int _TA;intptr_t _TB;struct _try_env120 _TC;_TC.exit= 0;_TC.v0= & env;_TC.v1= & x;_T0= _try_body120;_T1= & _TC;_T2= _cyc_try(_T0,_T1);if(!_T2)goto _TLFD;_T3= Cyc_Core_get_exn_thrown();{void*_TD=(void*)_T3;void*_TE;_T4= (char**)_TD;_T5= *_T4;_T6= Cyc_Dict_Absent;if(_T5!=_T6)goto _TLFF;_T7= (intptr_t)0;
# 1007
return _T7;_TLFF: _TE= _TD;{void*exn=_TE;_rethrow(exn);};}goto _TLFE;_TLFD: _T8= _TC.exit;if(_T8!=1)goto _TL101;_T9= _TC.ret;return _T9;_TL101: _TA= _TC.exit;if(_TA!=2)goto _TL103;_TB= _TC.ret;return _TB;_TL103: _TLFE:;}
# 1013
static struct Cyc_Port_Cenv*Cyc_Port_set_cpos(struct Cyc_Port_Cenv*env,enum Cyc_Port_CPos cpos){struct Cyc_Port_Cenv*_T0;struct Cyc_Port_Cenv*_T1;struct Cyc_Port_Cenv*_T2;{struct Cyc_Port_Cenv*_T3=_cycalloc(sizeof(struct Cyc_Port_Cenv));_T1= env;
_T3->gcenv= _T1->gcenv;_T2= env;_T3->var_dict= _T2->var_dict;_T3->cpos= cpos;_T0= (struct Cyc_Port_Cenv*)_T3;}return _T0;}
# 1018
static void Cyc_Port_add_return_type(struct Cyc_Port_Cenv*env,void*t){struct Cyc_Port_Cenv*_T0;struct Cyc_Port_GlobalCenv*_T1;_T0= env;_T1= _T0->gcenv;_T1->return_type= t;}
# 1021
static struct Cyc_Port_Cenv*Cyc_Port_add_var(struct Cyc_Port_Cenv*env,struct _tuple0*x,void*t,void*qual,void*ctype,uintptr_t loc){struct Cyc_Port_Cenv*_T0;struct Cyc_Port_Cenv*_T1;struct Cyc_Port_Cenv*_T2;struct Cyc_Dict_Dict _T3;struct _tuple0*_T4;void*_T5;struct _tuple17*_T6;struct _tuple14*_T7;void*_T8;struct Cyc_Port_Cenv*_T9;{struct Cyc_Port_Cenv*_TA=_cycalloc(sizeof(struct Cyc_Port_Cenv));_T1= env;
_TA->gcenv= _T1->gcenv;_T2= env;_T3= _T2->var_dict;_T4= x;_T5= (void*)_T4;{struct _tuple17*_TB=_cycalloc(sizeof(struct _tuple17));_TB->f0= t;{struct _tuple14*_TC=_cycalloc(sizeof(struct _tuple14));_TC->f0= qual;_TC->f1= ctype;_T7= (struct _tuple14*)_TC;}_TB->f1= _T7;_TB->f2= loc;_T6= (struct _tuple17*)_TB;}_T8= (void*)_T6;({__typeof__(Cyc_Dict_insert(_T3,_T5,_T8))_TB=Cyc_Dict_insert(_T3,_T5,_T8);_TA->var_dict= _TB;});_T9= env;
_TA->cpos= _T9->cpos;_T0= (struct Cyc_Port_Cenv*)_TA;}
# 1022
return _T0;}
# 1027
static void Cyc_Port_add_typedef(struct Cyc_Port_Cenv*env,struct _tuple0*n,void*t,void*ct){struct Cyc_Port_Cenv*_T0;struct Cyc_Port_GlobalCenv*_T1;struct Cyc_Port_Cenv*_T2;struct Cyc_Port_GlobalCenv*_T3;struct Cyc_Dict_Dict _T4;struct _tuple0*_T5;void*_T6;struct _tuple14*_T7;void*_T8;_T0= env;_T1= _T0->gcenv;_T2= env;_T3= _T2->gcenv;_T4= _T3->typedef_dict;_T5= n;_T6= (void*)_T5;{struct _tuple14*_T9=_cycalloc(sizeof(struct _tuple14));
_T9->f0= t;_T9->f1= ct;_T7= (struct _tuple14*)_T9;}_T8= (void*)_T7;({__typeof__(Cyc_Dict_insert(_T4,_T6,_T8))_T9=Cyc_Dict_insert(_T4,_T6,_T8);_T1->typedef_dict= _T9;});}struct _tuple18{struct _tuple0*f0;uintptr_t f1;void*f2;};
# 1030
static void Cyc_Port_register_localvar_decl(struct Cyc_Port_Cenv*env,struct _tuple0*x,uintptr_t loc,void*type,struct Cyc_Absyn_Exp*init){struct Cyc_Port_Cenv*_T0;struct Cyc_Port_GlobalCenv*_T1;struct Cyc_List_List*_T2;struct _tuple18*_T3;struct Cyc_Port_Cenv*_T4;struct Cyc_Port_GlobalCenv*_T5;struct Cyc_Port_Cenv*_T6;struct Cyc_Port_GlobalCenv*_T7;struct Cyc_Hashtable_Table*_T8;uintptr_t _T9;long _TA;void*_TB;struct Cyc_Port_VarUsage*_TC;void*_TD;_T0= env;_T1= _T0->gcenv;{struct Cyc_List_List*_TE=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple18*_TF=_cycalloc(sizeof(struct _tuple18));
_TF->f0= x;_TF->f1= loc;_TF->f2= type;_T3= (struct _tuple18*)_TF;}_TE->hd= _T3;_T4= env;_T5= _T4->gcenv;_TE->tl= _T5->vardecl_locs;_T2= (struct Cyc_List_List*)_TE;}_T1->vardecl_locs= _T2;_T6= env;_T7= _T6->gcenv;_T8= _T7->varusage_tab;_T9= loc;_TA= (long)_T9;_TB= (void*)_TA;{struct Cyc_Port_VarUsage*_TE=_cycalloc(sizeof(struct Cyc_Port_VarUsage));
_TE->address_taken= (intptr_t)0;_TE->init= init;_TE->usage_locs= 0;_TC= (struct Cyc_Port_VarUsage*)_TE;}_TD= (void*)_TC;Cyc_Hashtable_insert(_T8,_TB,_TD);}
# 1034
static void Cyc_Port_register_localvar_usage(struct Cyc_Port_Cenv*env,uintptr_t declloc,uintptr_t useloc,intptr_t takeaddress){struct Cyc_Port_Cenv*_T0;struct Cyc_Port_GlobalCenv*_T1;struct Cyc_Hashtable_Table*_T2;uintptr_t _T3;long _T4;void*_T5;struct Cyc_Port_VarUsage**_T6;void**_T7;intptr_t _T8;intptr_t _T9;struct Cyc_Port_VarUsage*_TA;struct Cyc_Port_VarUsage*_TB;struct Cyc_Port_VarUsage*_TC;struct Cyc_List_List*_TD;uintptr_t _TE;
struct Cyc_Port_VarUsage*varusage=0;_T0= env;_T1= _T0->gcenv;_T2= _T1->varusage_tab;_T3= declloc;_T4= (long)_T3;_T5= (void*)_T4;_T6= & varusage;_T7= (void**)_T6;_T8= 
Cyc_Hashtable_try_lookup(_T2,_T5,_T7);if(!_T8)goto _TL105;_T9= takeaddress;
if(!_T9)goto _TL107;_TA= 
_check_null(varusage);_TA->address_taken= (intptr_t)1;goto _TL108;_TL107: _TL108: _TB= 
_check_null(varusage);{struct Cyc_List_List*l=_TB->usage_locs;_TC= varusage;{struct Cyc_List_List*_TF=_cycalloc(sizeof(struct Cyc_List_List));_TE= useloc;
_TF->hd= (void*)_TE;_TF->tl= l;_TD= (struct Cyc_List_List*)_TF;}_TC->usage_locs= _TD;}goto _TL106;_TL105: _TL106:;}struct _tuple19{void*f0;void*f1;uintptr_t f2;};
# 1046
static void Cyc_Port_register_const_cvar(struct Cyc_Port_Cenv*env,void*new_qual,void*orig_qual,uintptr_t loc){struct Cyc_Port_Cenv*_T0;struct Cyc_Port_GlobalCenv*_T1;struct Cyc_List_List*_T2;struct _tuple19*_T3;struct Cyc_Port_Cenv*_T4;struct Cyc_Port_GlobalCenv*_T5;_T0= env;_T1= _T0->gcenv;{struct Cyc_List_List*_T6=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple19*_T7=_cycalloc(sizeof(struct _tuple19));
# 1048
_T7->f0= new_qual;_T7->f1= orig_qual;_T7->f2= loc;_T3= (struct _tuple19*)_T7;}_T6->hd= _T3;_T4= env;_T5= _T4->gcenv;_T6->tl= _T5->qualifier_edits;_T2= (struct Cyc_List_List*)_T6;}
# 1047
_T1->qualifier_edits= _T2;}
# 1053
static void Cyc_Port_register_ptr_cvars(struct Cyc_Port_Cenv*env,void*new_ptr,void*orig_ptr,uintptr_t loc){struct Cyc_Port_Cenv*_T0;struct Cyc_Port_GlobalCenv*_T1;struct Cyc_List_List*_T2;struct _tuple19*_T3;struct Cyc_Port_Cenv*_T4;struct Cyc_Port_GlobalCenv*_T5;_T0= env;_T1= _T0->gcenv;{struct Cyc_List_List*_T6=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple19*_T7=_cycalloc(sizeof(struct _tuple19));
_T7->f0= new_ptr;_T7->f1= orig_ptr;_T7->f2= loc;_T3= (struct _tuple19*)_T7;}_T6->hd= _T3;_T4= env;_T5= _T4->gcenv;_T6->tl= _T5->pointer_edits;_T2= (struct Cyc_List_List*)_T6;}_T1->pointer_edits= _T2;}
# 1057
static void Cyc_Port_register_zeroterm_cvars(struct Cyc_Port_Cenv*env,void*new_zt,void*orig_zt,uintptr_t loc){struct Cyc_Port_Cenv*_T0;struct Cyc_Port_GlobalCenv*_T1;struct Cyc_List_List*_T2;struct _tuple19*_T3;struct Cyc_Port_Cenv*_T4;struct Cyc_Port_GlobalCenv*_T5;_T0= env;_T1= _T0->gcenv;{struct Cyc_List_List*_T6=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple19*_T7=_cycalloc(sizeof(struct _tuple19));
_T7->f0= new_zt;_T7->f1= orig_zt;_T7->f2= loc;_T3= (struct _tuple19*)_T7;}_T6->hd= _T3;_T4= env;_T5= _T4->gcenv;_T6->tl= _T5->zeroterm_edits;_T2= (struct Cyc_List_List*)_T6;}_T1->zeroterm_edits= _T2;}
# 1063
static void*Cyc_Port_main_type (void){struct _tuple8*_T0;struct _tuple8*_T1;uintptr_t _T2;struct _tuple8*_T3;struct _tuple8*_T4;struct _tuple8*_T5;uintptr_t _T6;struct _tuple8*_T7;void*_T8;void*_T9;void*_TA;void*_TB;void*_TC;uintptr_t _TD;struct Cyc_Absyn_Tqual _TE;void*_TF;void*_T10;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T11;uintptr_t _T12;struct Cyc_List_List*_T13;struct _tuple8*_T14;struct _tuple8*_T15;struct _fat_ptr _T16;void*_T17;
struct _tuple8*arg1;arg1= _cycalloc(sizeof(struct _tuple8));_T0= arg1;_T0->f0= 0;_T1= arg1;_T2= (uintptr_t)0U;({__typeof__(Cyc_Absyn_empty_tqual(_T2))_T18=Cyc_Absyn_empty_tqual(_T2);_T1->f1= _T18;});_T3= arg1;_T3->f2= Cyc_Absyn_sint_type;{
struct _tuple8*arg2;arg2= _cycalloc(sizeof(struct _tuple8));_T4= arg2;
_T4->f0= 0;_T5= arg2;_T6= (uintptr_t)0U;({__typeof__(Cyc_Absyn_empty_tqual(_T6))_T18=Cyc_Absyn_empty_tqual(_T6);_T5->f1= _T18;});_T7= arg2;_T8= 
Cyc_Absyn_wildtyp(0);_T9= Cyc_Absyn_al_qual_type;_TA= Cyc_Absyn_string_type(_T8,_T9);_TB= Cyc_Absyn_wildtyp(0);_TC= Cyc_Absyn_al_qual_type;_TD= (uintptr_t)0U;_TE= 
Cyc_Absyn_empty_tqual(_TD);_TF= Cyc_Tcutil_any_bool(0);_T10= Cyc_Absyn_false_type;
# 1067
({__typeof__(Cyc_Absyn_fatptr_type(_TA,_TB,_TC,_TE,_TF,_T10))_T18=Cyc_Absyn_fatptr_type(_TA,_TB,_TC,_TE,_TF,_T10);_T7->f2= _T18;});{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T18=_cycalloc(sizeof(struct Cyc_Absyn_FnType_Absyn_Type_struct));_T18->tag= 6;
# 1069
_T18->f1.tvars= 0;
_T18->f1.effect= 0;_T12= (uintptr_t)0U;
({__typeof__(Cyc_Absyn_empty_tqual(_T12))_T19=Cyc_Absyn_empty_tqual(_T12);_T18->f1.ret_tqual= _T19;});
_T18->f1.ret_type= Cyc_Absyn_sint_type;{void*_T19[2];_T14= arg1;_T19[0]= (void*)_T14;_T15= arg2;_T19[1]= (void*)_T15;_T16= _tag_fat(_T19,sizeof(void*),2);_T13= Cyc_List_list(_T16);}
_T18->f1.args= _T13;
_T18->f1.c_varargs= (intptr_t)0;
_T18->f1.cyc_varargs= 0;
_T18->f1.qual_bnd= 0;
_T18->f1.attributes= 0;
_T18->f1.checks_clause= 0;
_T18->f1.checks_assn= 0;
_T18->f1.requires_clause= 0;
_T18->f1.requires_assn= 0;
_T18->f1.ensures_clause= 0;
_T18->f1.arg_vardecls= 0;
_T18->f1.ensures_assn= 0;
_T18->f1.throws_clause= 0;
_T18->f1.throws_assn= 0;
_T18->f1.return_value= 0;
_T18->f1.effconstr= 0;_T11= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T18;}_T17= (void*)_T11;
# 1069
return _T17;}}
# 1091
static void*Cyc_Port_type_to_ctype(struct Cyc_Port_Cenv*,void*);
# 1094
static struct Cyc_Port_Cenv*Cyc_Port_initial_cenv (void){struct Cyc_Port_Cenv*_T0;struct _tuple0*_T1;struct _fat_ptr*_T2;void*_T3;void*_T4;struct Cyc_Port_Cenv*_T5;void*_T6;void*_T7;uintptr_t _T8;struct Cyc_Port_Cenv*_T9;
struct Cyc_Port_Cenv*e=Cyc_Port_empty_cenv();_T0= e;{struct _tuple0*_TA=_cycalloc(sizeof(struct _tuple0));
# 1097
({__typeof__(Cyc_Absyn_Loc_n())_TB=Cyc_Absyn_Loc_n();_TA->f0= _TB;});{struct _fat_ptr*_TB=_cycalloc(sizeof(struct _fat_ptr));({__typeof__(_tag_fat("main",sizeof(char),5U))_TC=_tag_fat("main",sizeof(char),5U);*_TB= _TC;});_T2= (struct _fat_ptr*)_TB;}_TA->f1= _T2;_T1= (struct _tuple0*)_TA;}_T3= Cyc_Port_main_type();_T4= Cyc_Port_const_ct();_T5= e;_T6= Cyc_Port_main_type();_T7= Cyc_Port_type_to_ctype(_T5,_T6);_T8= (uintptr_t)0U;e= Cyc_Port_add_var(_T0,_T1,_T3,_T4,_T7,_T8);_T9= e;
# 1099
return _T9;}
# 1105
static void Cyc_Port_region_counts(struct Cyc_Dict_Dict*cts,void*t){int*_T0;unsigned _T1;struct Cyc_Dict_Dict*_T2;struct Cyc_Dict_Dict _T3;struct _fat_ptr*_T4;void*_T5;intptr_t _T6;struct Cyc_Dict_Dict*_T7;struct Cyc_Dict_Dict*_T8;struct Cyc_Dict_Dict _T9;struct _fat_ptr*_TA;void*_TB;int*_TC;void*_TD;struct Cyc_Dict_Dict*_TE;struct Cyc_Dict_Dict _TF;struct _fat_ptr*_T10;void*_T11;void*_T12;int*_T13;int*_T14;int _T15;void*_T16;void*_T17;void*_T18;void*_T19;void*_T1A;void*_T1B;void*_T1C;void*_T1D;void*_T1E;struct Cyc_List_List*_T1F;uintptr_t _T20;struct Cyc_Dict_Dict*_T21;struct Cyc_List_List*_T22;void*_T23;struct Cyc_List_List*_T24;
void*_T25=Cyc_Port_compress_ct(t);struct Cyc_List_List*_T26;void*_T27;void*_T28;void*_T29;void*_T2A;void*_T2B;_T0= (int*)_T25;_T1= *_T0;switch(_T1){case 0: goto _LL4;case 1: _LL4: goto _LL6;case 2: _LL6: goto _LL8;case 3: _LL8: goto _LLA;case 4: _LLA: goto _LLC;case 5: _LLC: goto _LLE;case 6: _LLE: goto _LL10;case 14: _LL10: goto _LL12;case 13: _LL12: goto _LL14;case 16: _LL14: goto _LL16;case 8: _LL16: goto _LL18;case 9: _LL18: goto _LL1A;case 7: _LL1A:
# 1120
 return;case 10:{struct Cyc_Port_RgnVar_ct_Port_Ctype_struct*_T2C=(struct Cyc_Port_RgnVar_ct_Port_Ctype_struct*)_T25;_T2B= _T2C->f1;}{struct _fat_ptr*n=_T2B;_T2= cts;_T3= *_T2;_T4= n;_T5= (void*)_T4;_T6= 
# 1122
Cyc_Dict_member(_T3,_T5);if(_T6)goto _TL10A;else{goto _TL10C;}
_TL10C: _T7= cts;_T8= cts;_T9= *_T8;_TA= n;_TB= (void*)_TA;{int*_T2C=_cycalloc_atomic(sizeof(int));*_T2C= 0;_TC= (int*)_T2C;}_TD= (void*)_TC;({__typeof__(Cyc_Dict_insert(_T9,_TB,_TD))_T2C=Cyc_Dict_insert(_T9,_TB,_TD);*_T7= _T2C;});goto _TL10B;_TL10A: _TL10B: _TE= cts;_TF= *_TE;_T10= n;_T11= (void*)_T10;_T12= Cyc_Dict_lookup(_TF,_T11);{
int*p=(int*)_T12;_T13= p;_T14= p;_T15= *_T14;
*_T13= _T15 + 1;
return;}}case 11:{struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_T2C=(struct Cyc_Port_Ptr_ct_Port_Ctype_struct*)_T25;_T16= _T2C->f1;_T2B= (void*)_T16;_T17= _T2C->f2;_T2A= (void*)_T17;_T18= _T2C->f3;_T29= (void*)_T18;_T19= _T2C->f4;_T28= (void*)_T19;_T1A= _T2C->f5;_T27= (void*)_T1A;}{void*t1=_T2B;void*t2=_T2A;void*t3=_T29;void*t4=_T28;void*zt=_T27;
# 1128
Cyc_Port_region_counts(cts,t1);
Cyc_Port_region_counts(cts,t4);
return;}case 12:{struct Cyc_Port_Array_ct_Port_Ctype_struct*_T2C=(struct Cyc_Port_Array_ct_Port_Ctype_struct*)_T25;_T1B= _T2C->f1;_T2B= (void*)_T1B;_T1C= _T2C->f2;_T2A= (void*)_T1C;_T1D= _T2C->f3;_T29= (void*)_T1D;}{void*t1=_T2B;void*t2=_T2A;void*zt=_T29;
# 1132
Cyc_Port_region_counts(cts,t1);
return;}default:{struct Cyc_Port_Fn_ct_Port_Ctype_struct*_T2C=(struct Cyc_Port_Fn_ct_Port_Ctype_struct*)_T25;_T1E= _T2C->f1;_T2B= (void*)_T1E;_T26= _T2C->f2;}{void*t1=_T2B;struct Cyc_List_List*ts=_T26;
# 1135
Cyc_Port_region_counts(cts,t1);
_TL110: _T1F= ts;_T20= (uintptr_t)_T1F;if(_T20)goto _TL10E;else{goto _TL10F;}
_TL10E: _T21= cts;_T22= ts;_T23= _T22->hd;Cyc_Port_region_counts(_T21,_T23);_T24= ts;
# 1136
ts= _T24->tl;goto _TL110;_TL10F:
# 1138
 return;}};}
# 1147
static void Cyc_Port_register_rgns(struct Cyc_Port_Cenv*env,struct Cyc_Dict_Dict counts,intptr_t fn_res,void*t,void*c){struct _tuple14 _T0;void*_T1;int*_T2;unsigned _T3;void*_T4;int*_T5;int _T6;void*_T7;struct Cyc_Absyn_PtrInfo _T8;struct Cyc_Absyn_PtrInfo _T9;struct Cyc_Absyn_PtrAtts _TA;struct Cyc_Absyn_PtrInfo _TB;struct Cyc_Absyn_PtrAtts _TC;void*_TD;void*_TE;void*_TF;uintptr_t _T10;struct Cyc_Absyn_PtrLoc*_T11;uintptr_t _T12;struct Cyc_Absyn_PtrLoc*_T13;struct Cyc_Port_Cenv*_T14;struct Cyc_Port_GlobalCenv*_T15;struct Cyc_List_List*_T16;struct Cyc_Port_Edit*_T17;struct Cyc_Port_Cenv*_T18;struct Cyc_Port_GlobalCenv*_T19;void*_T1A;int*_T1B;int _T1C;void*_T1D;struct Cyc_Absyn_ArrayInfo _T1E;void*_T1F;void*_T20;void*_T21;int*_T22;int _T23;void*_T24;struct Cyc_Absyn_FnInfo _T25;struct Cyc_Absyn_FnInfo _T26;void*_T27;void*_T28;struct Cyc_Port_Cenv*_T29;struct Cyc_Dict_Dict _T2A;intptr_t _T2B;void*_T2C;void*_T2D;struct Cyc_List_List*_T2E;void*_T2F;struct _tuple8*_T30;struct Cyc_List_List*_T31;struct Cyc_Port_Cenv*_T32;struct Cyc_Dict_Dict _T33;intptr_t _T34;void*_T35;void*_T36;struct Cyc_List_List*_T37;struct Cyc_List_List*_T38;
# 1149
c= Cyc_Port_compress_ct(c);{struct _tuple14 _T39;
_T39.f0= t;_T39.f1= c;_T0= _T39;}{struct _tuple14 _T39=_T0;struct Cyc_List_List*_T3A;struct Cyc_List_List*_T3B;void*_T3C;void*_T3D;struct Cyc_Absyn_PtrLoc*_T3E;void*_T3F;void*_T40;_T1= _T39.f0;_T2= (int*)_T1;_T3= *_T2;switch(_T3){case 4: _T4= _T39.f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=11)goto _TL112;_T7= _T39.f0;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T41=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T7;_T8= _T41->f1;_T40= _T8.elt_type;_T9= _T41->f1;_TA= _T9.ptr_atts;_T3F= _TA.eff;_TB= _T41->f1;_TC= _TB.ptr_atts;_T3E= _TC.ptrloc;}_TD= _T39.f1;{struct Cyc_Port_Ptr_ct_Port_Ctype_struct*_T41=(struct Cyc_Port_Ptr_ct_Port_Ctype_struct*)_TD;_TE= _T41->f1;_T3D= (void*)_TE;_TF= _T41->f4;_T3C= (void*)_TF;}{void*et=_T40;void*rt=_T3F;struct Cyc_Absyn_PtrLoc*ploc=_T3E;void*ec=_T3D;void*rc=_T3C;
# 1162
Cyc_Port_register_rgns(env,counts,fn_res,et,ec);_T11= ploc;_T12= (uintptr_t)_T11;
if(!_T12)goto _TL114;_T13= ploc;_T10= _T13->rgn_loc;goto _TL115;_TL114: _T10= (uintptr_t)0;_TL115: {uintptr_t loc=_T10;
rc= Cyc_Port_compress_ct(rc);_T14= env;_T15= _T14->gcenv;{struct Cyc_List_List*_T41=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Port_Edit*_T42=_cycalloc(sizeof(struct Cyc_Port_Edit));
# 1180
_T42->loc= loc;({__typeof__(_tag_fat("`H ",sizeof(char),4U))_T43=_tag_fat("`H ",sizeof(char),4U);_T42->old_string= _T43;});({__typeof__(_tag_fat("",sizeof(char),1U))_T43=_tag_fat("",sizeof(char),1U);_T42->new_string= _T43;});_T17= (struct Cyc_Port_Edit*)_T42;}_T41->hd= _T17;_T18= env;_T19= _T18->gcenv;_T41->tl= _T19->edits;_T16= (struct Cyc_List_List*)_T41;}_T15->edits= _T16;goto _LL0;}}_TL112: goto _LL7;case 5: _T1A= _T39.f1;_T1B= (int*)_T1A;_T1C= *_T1B;if(_T1C!=12)goto _TL116;_T1D= _T39.f0;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T41=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T1D;_T1E= _T41->f1;_T40= _T1E.elt_type;}_T1F= _T39.f1;{struct Cyc_Port_Array_ct_Port_Ctype_struct*_T41=(struct Cyc_Port_Array_ct_Port_Ctype_struct*)_T1F;_T20= _T41->f1;_T3F= (void*)_T20;}{void*et=_T40;void*ec=_T3F;
# 1184
Cyc_Port_register_rgns(env,counts,fn_res,et,ec);goto _LL0;}_TL116: goto _LL7;case 6: _T21= _T39.f1;_T22= (int*)_T21;_T23= *_T22;if(_T23!=15)goto _TL118;_T24= _T39.f0;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T41=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T24;_T25= _T41->f1;_T40= _T25.ret_type;_T26= _T41->f1;_T3B= _T26.args;}_T27= _T39.f1;{struct Cyc_Port_Fn_ct_Port_Ctype_struct*_T41=(struct Cyc_Port_Fn_ct_Port_Ctype_struct*)_T27;_T28= _T41->f1;_T3F= (void*)_T28;_T3A= _T41->f2;}{void*rt=_T40;struct Cyc_List_List*argst=_T3B;void*rc=_T3F;struct Cyc_List_List*argsc=_T3A;_T29= env;_T2A= counts;_T2B= (intptr_t)1;_T2C= rt;_T2D= rc;
# 1187
Cyc_Port_register_rgns(_T29,_T2A,_T2B,_T2C,_T2D);
_TL11D: if(argst!=0)goto _TL11E;else{goto _TL11C;}_TL11E: if(argsc!=0)goto _TL11B;else{goto _TL11C;}
_TL11B: _T2E= argst;_T2F= _T2E->hd;_T30= (struct _tuple8*)_T2F;{struct _tuple8 _T41=*_T30;void*_T42;_T42= _T41.f2;{void*at=_T42;_T31= argsc;{
void*ac=_T31->hd;_T32= env;_T33= counts;_T34= (intptr_t)0;_T35= at;_T36= ac;
Cyc_Port_register_rgns(_T32,_T33,_T34,_T35,_T36);}}}_T37= argst;
# 1188
argst= _T37->tl;_T38= argsc;argsc= _T38->tl;goto _TL11D;_TL11C: goto _LL0;}_TL118: goto _LL7;default: _LL7: goto _LL0;}_LL0:;}}
# 1201
static void*Cyc_Port_gen_exp(intptr_t,struct Cyc_Port_Cenv*,struct Cyc_Absyn_Exp*);
# 1203
static struct Cyc_Port_Cenv*Cyc_Port_gen_localdecl(struct Cyc_Port_Cenv*,struct Cyc_Absyn_Decl*,intptr_t);
# 1206
static intptr_t Cyc_Port_is_char(struct Cyc_Port_Cenv*env,void*t){void*_T0;int*_T1;unsigned _T2;void*_T3;struct _tuple0*_T4;struct Cyc_Port_Cenv*_T5;void*_T6;intptr_t _T7;void*_T8;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T9;void*_TA;int*_TB;int _TC;void*_TD;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TE;void*_TF;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T10;enum Cyc_Absyn_Size_of _T11;intptr_t _T12;intptr_t _T13;struct _tuple0*_T14;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 8: _T3= t;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T15=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T3;_T14= _T15->f1;}{struct _tuple0*n=_T14;_T4= n;
# 1209
({__typeof__(Cyc_Absyn_Loc_n())_T15=Cyc_Absyn_Loc_n();(*_T4).f0= _T15;});_T5= env;_T6= 
Cyc_Port_lookup_typedef(env,n);_T7= Cyc_Port_is_char(_T5,_T6);return _T7;}case 0: _T8= t;_T9= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8;_TA= _T9->f1;_TB= (int*)_TA;_TC= *_TB;if(_TC!=1)goto _TL120;_TD= t;_TE= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TD;_TF= _TE->f1;_T10= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_TF;_T11= _T10->f2;if(_T11!=Cyc_Absyn_Char_sz)goto _TL122;_T12= (intptr_t)1;
# 1212
return _T12;_TL122: goto _LL5;_TL120: goto _LL5;default: _LL5: _T13= (intptr_t)0;
# 1214
return _T13;};}
# 1219
static void*Cyc_Port_type_to_ctype(struct Cyc_Port_Cenv*env,void*t){void*_T0;int*_T1;unsigned _T2;void*_T3;struct _tuple0*_T4;void*_T5;void*_T6;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T7;void*_T8;int*_T9;unsigned _TA;void*_TB;void*_TC;void*_TD;void*_TE;union Cyc_Absyn_AggrInfo _TF;struct _union_AggrInfo_UnknownAggr _T10;unsigned _T11;union Cyc_Absyn_AggrInfo _T12;struct _union_AggrInfo_UnknownAggr _T13;struct _tuple2 _T14;enum Cyc_Absyn_AggrKind _T15;union Cyc_Absyn_AggrInfo _T16;struct _union_AggrInfo_UnknownAggr _T17;struct _tuple2 _T18;struct _tuple0*_T19;void*_T1A;union Cyc_Absyn_AggrInfo _T1B;struct _union_AggrInfo_UnknownAggr _T1C;struct _tuple2 _T1D;struct _tuple0*_T1E;void*_T1F;union Cyc_Absyn_AggrInfo _T20;struct _union_AggrInfo_KnownAggr _T21;struct Cyc_Absyn_Aggrdecl**_T22;struct Cyc_Absyn_Aggrdecl*_T23;struct Cyc_Port_Cenv*_T24;struct Cyc_Absyn_Aggrdecl*_T25;struct _tuple0*_T26;void*_T27;struct Cyc_Port_Cenv*_T28;struct Cyc_Absyn_Aggrdecl*_T29;struct _tuple0*_T2A;void*_T2B;void*_T2C;void*_T2D;void*_T2E;struct Cyc_List_List*_T2F;uintptr_t _T30;struct Cyc_List_List*_T31;void*_T32;struct Cyc_Absyn_Enumfield*_T33;struct _tuple0*_T34;struct Cyc_Port_Cenv*_T35;struct Cyc_List_List*_T36;void*_T37;struct Cyc_Absyn_Enumfield*_T38;struct _tuple0*_T39;void*_T3A;void*_T3B;void*_T3C;uintptr_t _T3D;struct Cyc_List_List*_T3E;void*_T3F;void*_T40;struct Cyc_Absyn_PtrInfo _T41;struct Cyc_Absyn_PtrInfo _T42;struct Cyc_Absyn_PtrInfo _T43;struct Cyc_Absyn_PtrAtts _T44;struct Cyc_Absyn_PtrInfo _T45;struct Cyc_Absyn_PtrAtts _T46;struct Cyc_Absyn_PtrInfo _T47;struct Cyc_Absyn_PtrAtts _T48;struct Cyc_Absyn_PtrInfo _T49;struct Cyc_Absyn_PtrAtts _T4A;struct Cyc_Absyn_PtrInfo _T4B;struct Cyc_Absyn_PtrAtts _T4C;uintptr_t _T4D;struct Cyc_Absyn_PtrLoc*_T4E;uintptr_t _T4F;struct Cyc_Absyn_PtrLoc*_T50;uintptr_t _T51;struct Cyc_Absyn_PtrLoc*_T52;uintptr_t _T53;struct Cyc_Absyn_PtrLoc*_T54;uintptr_t _T55;struct Cyc_Absyn_PtrLoc*_T56;uintptr_t _T57;struct Cyc_Absyn_PtrLoc*_T58;void*_T59;int*_T5A;unsigned _T5B;void*_T5C;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5D;void*_T5E;int*_T5F;int _T60;void*_T61;struct Cyc_Absyn_Tvar*_T62;intptr_t _T63;struct _fat_ptr*_T64;intptr_t _T65;intptr_t _T66;struct Cyc_Absyn_Exp*_T67;int*_T68;int _T69;intptr_t _T6A;void*_T6B;struct Cyc_Port_Cenv*_T6C;struct Cyc_Port_GlobalCenv*_T6D;intptr_t _T6E;struct Cyc_Port_Cenv*_T6F;void*_T70;void*_T71;struct Cyc_Absyn_Tqual _T72;intptr_t _T73;struct Cyc_Absyn_Tqual _T74;uintptr_t _T75;struct Cyc_Absyn_Tqual _T76;intptr_t _T77;void*_T78;void*_T79;struct Cyc_Port_Cenv*_T7A;void*_T7B;void*_T7C;int _T7D;uintptr_t _T7E;int _T7F;void*_T80;void*_T81;struct Cyc_Port_Cenv*_T82;void*_T83;void*_T84;intptr_t _T85;uintptr_t _T86;int*_T87;int _T88;void*_T89;void*_T8A;intptr_t _T8B;void*_T8C;intptr_t _T8D;void*_T8E;void*_T8F;void*_T90;struct Cyc_Absyn_Tqual _T91;intptr_t _T92;void*_T93;int _T94;void*_T95;void*_T96;intptr_t _T97;void*_T98;void*_T99;struct Cyc_Absyn_ArrayInfo _T9A;struct Cyc_Absyn_ArrayInfo _T9B;struct Cyc_Absyn_ArrayInfo _T9C;struct Cyc_Absyn_ArrayInfo _T9D;int*_T9E;int _T9F;intptr_t _TA0;void*_TA1;struct Cyc_Port_Cenv*_TA2;struct Cyc_Port_GlobalCenv*_TA3;intptr_t _TA4;struct Cyc_Port_Cenv*_TA5;void*_TA6;void*_TA7;struct Cyc_Absyn_Tqual _TA8;intptr_t _TA9;struct Cyc_Absyn_Tqual _TAA;uintptr_t _TAB;struct Cyc_Port_Cenv*_TAC;void*_TAD;void*_TAE;intptr_t _TAF;uintptr_t _TB0;int*_TB1;int _TB2;void*_TB3;void*_TB4;intptr_t _TB5;void*_TB6;intptr_t _TB7;void*_TB8;void*_TB9;void*_TBA;struct Cyc_Absyn_Tqual _TBB;intptr_t _TBC;void*_TBD;intptr_t _TBE;void*_TBF;void*_TC0;struct Cyc_Absyn_FnInfo _TC1;struct Cyc_Absyn_FnInfo _TC2;struct Cyc_Port_Cenv*_TC3;void*_TC4;struct Cyc_List_List*_TC5;void*_TC6;struct _tuple8*_TC7;struct Cyc_List_List*_TC8;struct Cyc_List_List*_TC9;void*_TCA;struct Cyc_List_List*_TCB;void*_TCC;void*_TCD;struct Cyc_List_List*_TCE;uintptr_t _TCF;struct Cyc_Absyn_PtrLoc*_TD0;void*_TD1;void*_TD2;void*_TD3;void*_TD4;struct Cyc_Absyn_Tqual _TD5;union Cyc_Absyn_AggrInfo _TD6;void*_TD7;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 8: _T3= t;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_TD8=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T3;_TD7= _TD8->f1;}{struct _tuple0*n=_TD7;_T4= n;
# 1222
({__typeof__(Cyc_Absyn_Loc_n())_TD8=Cyc_Absyn_Loc_n();(*_T4).f0= _TD8;});_T5= 
Cyc_Port_lookup_typedef_ctype(env,n);return _T5;}case 0: _T6= t;_T7= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T6;_T8= _T7->f1;_T9= (int*)_T8;_TA= *_T9;switch(_TA){case 0: _TB= 
# 1225
Cyc_Port_void_ct();return _TB;case 1: goto _LLA;case 2: _LLA: _TC= 
# 1313
Cyc_Port_arith_ct();return _TC;case 24: _TD= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TD8=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TD;_TE= _TD8->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_TD9=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_TE;_TD6= _TD9->f1;}}{union Cyc_Absyn_AggrInfo ai=_TD6;struct Cyc_Absyn_Aggrdecl**_TD8;struct _tuple0*_TD9;_TF= ai;_T10= _TF.UnknownAggr;_T11= _T10.tag;if(_T11!=1)goto _TL126;_T12= ai;_T13= _T12.UnknownAggr;_T14= _T13.val;_T15= _T14.f0;if(_T15!=Cyc_Absyn_StructA)goto _TL128;_T16= ai;_T17= _T16.UnknownAggr;_T18= _T17.val;_TD9= _T18.f1;{struct _tuple0*n=_TD9;_T19= n;
# 1360
({__typeof__(Cyc_Absyn_Loc_n())_TDA=Cyc_Absyn_Loc_n();(*_T19).f0= _TDA;});{
struct _tuple13*p=Cyc_Port_lookup_struct_decl(env,n);_T1A= 
Cyc_Port_known_aggr_ct(p);return _T1A;}}_TL128: _T1B= ai;_T1C= _T1B.UnknownAggr;_T1D= _T1C.val;_TD9= _T1D.f1;{struct _tuple0*n=_TD9;_T1E= n;
# 1364
({__typeof__(Cyc_Absyn_Loc_n())_TDA=Cyc_Absyn_Loc_n();(*_T1E).f0= _TDA;});{
struct _tuple13*p=Cyc_Port_lookup_union_decl(env,n);_T1F= 
Cyc_Port_known_aggr_ct(p);return _T1F;}}_TL126: _T20= ai;_T21= _T20.KnownAggr;_TD8= _T21.val;{struct Cyc_Absyn_Aggrdecl**adp=_TD8;_T22= adp;{
# 1368
struct Cyc_Absyn_Aggrdecl*ad=*_T22;_T23= ad;{
enum Cyc_Absyn_AggrKind _TDA=_T23->kind;if(_TDA!=Cyc_Absyn_StructA)goto _TL12A;_T24= env;_T25= ad;_T26= _T25->name;{
# 1371
struct _tuple13*p=Cyc_Port_lookup_struct_decl(_T24,_T26);_T27= 
Cyc_Port_known_aggr_ct(p);return _T27;}_TL12A: _T28= env;_T29= ad;_T2A= _T29->name;{
# 1374
struct _tuple13*p=Cyc_Port_lookup_union_decl(_T28,_T2A);_T2B= 
Cyc_Port_known_aggr_ct(p);return _T2B;};}}};}case 19: _T2C= 
# 1379
Cyc_Port_arith_ct();return _T2C;case 20: _T2D= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TD8=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2D;_T2E= _TD8->f1;{struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct*_TD9=(struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct*)_T2E;_TD7= _TD9->f1;}}{struct Cyc_List_List*fs=_TD7;
# 1382
_TL12F: _T2F= fs;_T30= (uintptr_t)_T2F;if(_T30)goto _TL12D;else{goto _TL12E;}
_TL12D: _T31= fs;_T32= _T31->hd;_T33= (struct Cyc_Absyn_Enumfield*)_T32;_T34= _T33->name;({__typeof__(Cyc_Absyn_Loc_n())_TD8=Cyc_Absyn_Loc_n();(*_T34).f0= _TD8;});_T35= env;_T36= fs;_T37= _T36->hd;_T38= (struct Cyc_Absyn_Enumfield*)_T37;_T39= _T38->name;_T3A= Cyc_Absyn_sint_type;_T3B= 
Cyc_Port_const_ct();_T3C= Cyc_Port_arith_ct();_T3D= (uintptr_t)0U;env= Cyc_Port_add_var(_T35,_T39,_T3A,_T3B,_T3C,_T3D);_T3E= fs;
# 1382
fs= _T3E->tl;goto _TL12F;_TL12E: _T3F= 
# 1386
Cyc_Port_arith_ct();return _T3F;}default: goto _LL15;};case 4: _T40= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TD8=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T40;_T41= _TD8->f1;_TD7= _T41.elt_type;_T42= _TD8->f1;_TD5= _T42.elt_tq;_T43= _TD8->f1;_T44= _T43.ptr_atts;_TD4= _T44.eff;_T45= _TD8->f1;_T46= _T45.ptr_atts;_TD3= _T46.nullable;_T47= _TD8->f1;_T48= _T47.ptr_atts;_TD2= _T48.bounds;_T49= _TD8->f1;_T4A= _T49.ptr_atts;_TD1= _T4A.zero_term;_T4B= _TD8->f1;_T4C= _T4B.ptr_atts;_TD0= _T4C.ptrloc;}{void*et=_TD7;struct Cyc_Absyn_Tqual tq=_TD5;void*r=_TD4;void*n=_TD3;void*b=_TD2;void*zt=_TD1;struct Cyc_Absyn_PtrLoc*loc=_TD0;_T4E= loc;_T4F= (uintptr_t)_T4E;
# 1227
if(!_T4F)goto _TL130;_T50= loc;_T4D= _T50->ptr_loc;goto _TL131;_TL130: _T4D= (uintptr_t)0;_TL131: {uintptr_t ptr_loc=_T4D;_T52= loc;_T53= (uintptr_t)_T52;
if(!_T53)goto _TL132;_T54= loc;_T51= _T54->rgn_loc;goto _TL133;_TL132: _T51= (uintptr_t)0;_TL133: {uintptr_t rgn_loc=_T51;_T56= loc;_T57= (uintptr_t)_T56;
if(!_T57)goto _TL134;_T58= loc;_T55= _T58->zt_loc;goto _TL135;_TL134: _T55= (uintptr_t)0;_TL135: {uintptr_t zt_loc=_T55;
# 1233
void*cet=Cyc_Port_type_to_ctype(env,et);
void*new_rgn;{struct _fat_ptr*_TD8;_T59= r;_T5A= (int*)_T59;_T5B= *_T5A;switch(_T5B){case 0: _T5C= r;_T5D= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T5C;_T5E= _T5D->f1;_T5F= (int*)_T5E;_T60= *_T5F;if(_T60!=6)goto _TL137;
# 1238
new_rgn= Cyc_Port_heap_ct();goto _LL17;_TL137: goto _LL1E;case 2: _T61= r;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_TD9=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T61;_T62= _TD9->f1;{struct Cyc_Absyn_Tvar _TDA=*_T62;_TD8= _TDA.name;}}{struct _fat_ptr*name=_TD8;
# 1241
new_rgn= Cyc_Port_rgnvar_ct(name);goto _LL17;}case 1: _T63= 
# 1246
Cyc_Port_in_fn_arg(env);if(!_T63)goto _TL139;_T64= 
Cyc_Port_new_region_var();new_rgn= Cyc_Port_rgnvar_ct(_T64);goto _TL13A;
# 1249
_TL139: _T65= Cyc_Port_in_fn_res(env);if(_T65)goto _TL13D;else{goto _TL13E;}_TL13E: _T66= Cyc_Port_in_toplevel(env);if(_T66)goto _TL13D;else{goto _TL13B;}
_TL13D: new_rgn= Cyc_Port_heap_ct();goto _TL13C;
# 1252
_TL13B: new_rgn= Cyc_Port_var();_TL13C: _TL13A: goto _LL17;default: _LL1E:
# 1255
 new_rgn= Cyc_Port_heap_ct();goto _LL17;}_LL17:;}_T67= 
# 1258
Cyc_Tcutil_get_bounds_exp(Cyc_Absyn_fat_bound_type,b);{int orig_fat=_T67==0;
intptr_t orig_zt;{
void*_TD8=Cyc_Absyn_compress(zt);_T68= (int*)_TD8;_T69= *_T68;if(_T69!=1)goto _TL13F;
# 1262
orig_zt= Cyc_Port_is_char(env,et);goto _LL20;_TL13F: _T6A= (intptr_t)0;_T6B= zt;
# 1265
orig_zt= Cyc_Tcutil_force_type2bool(_T6A,_T6B);goto _LL20;_LL20:;}_T6C= env;_T6D= _T6C->gcenv;_T6E= _T6D->porting;
# 1268
if(!_T6E)goto _TL141;{
void*cqv=Cyc_Port_var();_T6F= env;_T70= cqv;_T72= tq;_T73= _T72.print_const;
# 1273
if(!_T73)goto _TL143;_T71= Cyc_Port_const_ct();goto _TL144;_TL143: _T71= Cyc_Port_notconst_ct();_TL144: _T74= tq;_T75= _T74.loc;Cyc_Port_register_const_cvar(_T6F,_T70,_T71,_T75);_T76= tq;_T77= _T76.print_const;
# 1275
if(!_T77)goto _TL145;_T78= cqv;_T79= 
Cyc_Port_const_ct();Cyc_Port_unify_ct(_T78,_T79);goto _TL146;_TL145: _TL146: {
# 1281
void*cbv=Cyc_Port_var();_T7A= env;_T7B= cbv;_T7D= orig_fat;
# 1284
if(!_T7D)goto _TL147;_T7C= Cyc_Port_fat_ct();goto _TL148;_TL147: _T7C= Cyc_Port_thin_ct();_TL148: _T7E= ptr_loc;Cyc_Port_register_ptr_cvars(_T7A,_T7B,_T7C,_T7E);_T7F= orig_fat;
# 1286
if(!_T7F)goto _TL149;_T80= cbv;_T81= 
Cyc_Port_fat_ct();Cyc_Port_unify_ct(_T80,_T81);goto _TL14A;_TL149: _TL14A: {
void*czv=Cyc_Port_var();_T82= env;_T83= czv;_T85= orig_zt;
# 1291
if(!_T85)goto _TL14B;_T84= Cyc_Port_zterm_ct();goto _TL14C;_TL14B: _T84= Cyc_Port_nozterm_ct();_TL14C: _T86= zt_loc;Cyc_Port_register_zeroterm_cvars(_T82,_T83,_T84,_T86);{
# 1293
void*_TD8=Cyc_Absyn_compress(zt);_T87= (int*)_TD8;_T88= *_T87;if(_T88!=1)goto _TL14D;goto _LL25;_TL14D: _T89= czv;_T8B= (intptr_t)0;_T8C= zt;_T8D= 
# 1297
Cyc_Tcutil_force_type2bool(_T8B,_T8C);if(!_T8D)goto _TL14F;_T8A= Cyc_Port_zterm_ct();goto _TL150;_TL14F: _T8A= Cyc_Port_nozterm_ct();_TL150: Cyc_Port_unify_ct(_T89,_T8A);goto _LL25;_LL25:;}_T8E= 
# 1303
Cyc_Port_ptr_ct(cet,cqv,cbv,new_rgn,czv);return _T8E;}}}
# 1307
_TL141: _T8F= cet;_T91= tq;_T92= _T91.print_const;if(!_T92)goto _TL151;_T90= Cyc_Port_const_ct();goto _TL152;_TL151: _T90= Cyc_Port_notconst_ct();_TL152: _T94= orig_fat;
if(!_T94)goto _TL153;_T93= Cyc_Port_fat_ct();goto _TL154;_TL153: _T93= Cyc_Port_thin_ct();_TL154: _T95= new_rgn;_T97= orig_zt;
if(!_T97)goto _TL155;_T96= Cyc_Port_zterm_ct();goto _TL156;_TL155: _T96= Cyc_Port_nozterm_ct();_TL156: _T98= 
# 1307
Cyc_Port_ptr_ct(_T8F,_T90,_T93,_T95,_T96);return _T98;}}}}}case 5: _T99= t;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_TD8=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T99;_T9A= _TD8->f1;_TD7= _T9A.elt_type;_T9B= _TD8->f1;_TD5= _T9B.tq;_T9C= _TD8->f1;_TD4= _T9C.zero_term;_T9D= _TD8->f1;_TCF= _T9D.zt_loc;}{void*et=_TD7;struct Cyc_Absyn_Tqual tq=_TD5;void*zt=_TD4;uintptr_t ztloc=_TCF;
# 1316
void*cet=Cyc_Port_type_to_ctype(env,et);
intptr_t orig_zt;{
void*_TD8=Cyc_Absyn_compress(zt);_T9E= (int*)_TD8;_T9F= *_T9E;if(_T9F!=1)goto _TL157;
# 1320
orig_zt= (intptr_t)0;goto _LL2A;_TL157: _TA0= (intptr_t)0;_TA1= zt;
# 1323
orig_zt= Cyc_Tcutil_force_type2bool(_TA0,_TA1);goto _LL2A;_LL2A:;}_TA2= env;_TA3= _TA2->gcenv;_TA4= _TA3->porting;
# 1326
if(!_TA4)goto _TL159;{
void*cqv=Cyc_Port_var();_TA5= env;_TA6= cqv;_TA8= tq;_TA9= _TA8.print_const;
if(!_TA9)goto _TL15B;_TA7= Cyc_Port_const_ct();goto _TL15C;_TL15B: _TA7= Cyc_Port_notconst_ct();_TL15C: _TAA= tq;_TAB= _TAA.loc;Cyc_Port_register_const_cvar(_TA5,_TA6,_TA7,_TAB);{
# 1333
void*czv=Cyc_Port_var();_TAC= env;_TAD= czv;_TAF= orig_zt;
if(!_TAF)goto _TL15D;_TAE= Cyc_Port_zterm_ct();goto _TL15E;_TL15D: _TAE= Cyc_Port_nozterm_ct();_TL15E: _TB0= ztloc;Cyc_Port_register_zeroterm_cvars(_TAC,_TAD,_TAE,_TB0);{
# 1336
void*_TD8=Cyc_Absyn_compress(zt);_TB1= (int*)_TD8;_TB2= *_TB1;if(_TB2!=1)goto _TL15F;goto _LL2F;_TL15F: _TB3= czv;_TB5= (intptr_t)0;_TB6= zt;_TB7= 
# 1340
Cyc_Tcutil_force_type2bool(_TB5,_TB6);if(!_TB7)goto _TL161;_TB4= Cyc_Port_zterm_ct();goto _TL162;_TL161: _TB4= Cyc_Port_nozterm_ct();_TL162: Cyc_Port_unify_ct(_TB3,_TB4);goto _LL2F;_LL2F:;}_TB8= 
# 1343
Cyc_Port_array_ct(cet,cqv,czv);return _TB8;}}
# 1345
_TL159: _TB9= cet;_TBB= tq;_TBC= _TBB.print_const;if(!_TBC)goto _TL163;_TBA= Cyc_Port_const_ct();goto _TL164;_TL163: _TBA= Cyc_Port_notconst_ct();_TL164: _TBE= orig_zt;
if(!_TBE)goto _TL165;_TBD= Cyc_Port_zterm_ct();goto _TL166;_TL165: _TBD= Cyc_Port_nozterm_ct();_TL166: _TBF= 
# 1345
Cyc_Port_array_ct(_TB9,_TBA,_TBD);return _TBF;}case 6: _TC0= t;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_TD8=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_TC0;_TC1= _TD8->f1;_TD7= _TC1.ret_type;_TC2= _TD8->f1;_TCE= _TC2.args;}{void*rt=_TD7;struct Cyc_List_List*args=_TCE;_TC3= 
# 1349
Cyc_Port_set_cpos(env,0U);_TC4= rt;{void*crt=Cyc_Port_type_to_ctype(_TC3,_TC4);
struct Cyc_Port_Cenv*env_arg=Cyc_Port_set_cpos(env,1U);
struct Cyc_List_List*cargs=0;
_TL16A: if(args!=0)goto _TL168;else{goto _TL169;}
_TL168: _TC5= args;_TC6= _TC5->hd;_TC7= (struct _tuple8*)_TC6;{struct _tuple8 _TD8=*_TC7;void*_TD9;struct Cyc_Absyn_Tqual _TDA;_TDA= _TD8.f1;_TD9= _TD8.f2;{struct Cyc_Absyn_Tqual tq=_TDA;void*t=_TD9;{struct Cyc_List_List*_TDB=_cycalloc(sizeof(struct Cyc_List_List));
({__typeof__(Cyc_Port_type_to_ctype(env_arg,t))_TDC=Cyc_Port_type_to_ctype(env_arg,t);_TDB->hd= _TDC;});_TDB->tl= cargs;_TC8= (struct Cyc_List_List*)_TDB;}cargs= _TC8;}}_TC9= args;
# 1352
args= _TC9->tl;goto _TL16A;_TL169: _TCA= crt;_TCB= 
# 1356
Cyc_List_imp_rev(cargs);_TCC= Cyc_Port_fn_ct(_TCA,_TCB);return _TCC;}}default: _LL15: _TCD= 
# 1388
Cyc_Port_arith_ct();return _TCD;};}
# 1393
static void*Cyc_Port_gen_primop(struct Cyc_Port_Cenv*env,enum Cyc_Absyn_Primop p,struct Cyc_List_List*args){struct Cyc_List_List*_T0;void*_T1;struct Cyc_List_List*_T2;enum Cyc_Absyn_Primop _T3;int _T4;struct Cyc_List_List*_T5;void*_T6;void*_T7;void*_T8;void*_T9;void*_TA;void*_TB;void*_TC;void*_TD;intptr_t _TE;void*_TF;void*_T10;void*_T11;void*_T12;void*_T13;void*_T14;void*_T15;void*_T16;void*_T17;void*_T18;intptr_t _T19;void*_T1A;void*_T1B;void*_T1C;void*_T1D;void*_T1E;void*_T1F;void*_T20;void*_T21;void*_T22;void*_T23;void*_T24;struct Cyc_List_List*_T25;void*_T26;void*_T27;void*_T28;void*_T29;void*_T2A;void*_T2B;void*_T2C;void*_T2D;intptr_t _T2E;void*_T2F;void*_T30;void*_T31;void*_T32;void*_T33;void*_T34;void*_T35;intptr_t _T36;void*_T37;void*_T38;void*_T39;void*_T3A;void*_T3B;void*_T3C;void*_T3D;void*_T3E;void*_T3F;void*_T40;void*_T41;struct Cyc_List_List*_T42;void*_T43;void*_T44;void*_T45;void*_T46;void*_T47;void*_T48;struct _fat_ptr _T49;struct _fat_ptr _T4A;_T0= 
_check_null(args);_T1= _T0->hd;{void*arg1=Cyc_Port_compress_ct(_T1);_T2= args;{
struct Cyc_List_List*arg2s=_T2->tl;_T3= p;_T4= (int)_T3;switch(_T4){case Cyc_Absyn_Plus: _T5= 
# 1401
_check_null(arg2s);_T6= _T5->hd;{void*arg2=Cyc_Port_compress_ct(_T6);_T7= arg1;_T8= 
Cyc_Port_var();_T9= Cyc_Port_var();_TA= Cyc_Port_fat_ct();_TB= Cyc_Port_var();_TC= Cyc_Port_var();_TD= Cyc_Port_ptr_ct(_T8,_T9,_TA,_TB,_TC);_TE= Cyc_Port_leq(_T7,_TD);if(!_TE)goto _TL16C;_TF= arg2;_T10= 
Cyc_Port_arith_ct();Cyc_Port_leq(_TF,_T10);_T11= arg1;
return _T11;
_TL16C: _T12= arg2;_T13= Cyc_Port_var();_T14= Cyc_Port_var();_T15= Cyc_Port_fat_ct();_T16= Cyc_Port_var();_T17= Cyc_Port_var();_T18= Cyc_Port_ptr_ct(_T13,_T14,_T15,_T16,_T17);_T19= Cyc_Port_leq(_T12,_T18);if(!_T19)goto _TL16E;_T1A= arg1;_T1B= 
Cyc_Port_arith_ct();Cyc_Port_leq(_T1A,_T1B);_T1C= arg2;
return _T1C;
# 1409
_TL16E: _T1D= arg1;_T1E= Cyc_Port_arith_ct();Cyc_Port_leq(_T1D,_T1E);_T1F= arg2;_T20= 
Cyc_Port_arith_ct();Cyc_Port_leq(_T1F,_T20);_T21= 
Cyc_Port_arith_ct();return _T21;}case Cyc_Absyn_Minus:
# 1418
 if(arg2s!=0)goto _TL170;_T22= arg1;_T23= 
# 1420
Cyc_Port_arith_ct();Cyc_Port_leq(_T22,_T23);_T24= 
Cyc_Port_arith_ct();return _T24;
# 1423
_TL170: _T25= arg2s;_T26= _T25->hd;{void*arg2=Cyc_Port_compress_ct(_T26);_T27= arg1;_T28= 
Cyc_Port_var();_T29= Cyc_Port_var();_T2A= Cyc_Port_fat_ct();_T2B= Cyc_Port_var();_T2C= Cyc_Port_var();_T2D= Cyc_Port_ptr_ct(_T28,_T29,_T2A,_T2B,_T2C);_T2E= Cyc_Port_leq(_T27,_T2D);if(!_T2E)goto _TL172;_T2F= arg2;_T30= 
Cyc_Port_var();_T31= Cyc_Port_var();_T32= Cyc_Port_fat_ct();_T33= Cyc_Port_var();_T34= Cyc_Port_var();_T35= Cyc_Port_ptr_ct(_T30,_T31,_T32,_T33,_T34);_T36= Cyc_Port_leq(_T2F,_T35);if(!_T36)goto _TL174;_T37= 
Cyc_Port_arith_ct();return _T37;
# 1428
_TL174: _T38= arg2;_T39= Cyc_Port_arith_ct();Cyc_Port_leq(_T38,_T39);_T3A= arg1;
return _T3A;
# 1432
_TL172: _T3B= arg1;_T3C= Cyc_Port_arith_ct();Cyc_Port_leq(_T3B,_T3C);_T3D= arg1;_T3E= 
Cyc_Port_arith_ct();Cyc_Port_leq(_T3D,_T3E);_T3F= 
Cyc_Port_arith_ct();return _T3F;}case Cyc_Absyn_Times: goto _LL8;case Cyc_Absyn_Div: _LL8: goto _LLA;case Cyc_Absyn_Mod: _LLA: goto _LLC;case Cyc_Absyn_Eq: _LLC: goto _LLE;case Cyc_Absyn_Neq: _LLE: goto _LL10;case Cyc_Absyn_Lt: _LL10: goto _LL12;case Cyc_Absyn_Gt: _LL12: goto _LL14;case Cyc_Absyn_Lte: _LL14: goto _LL16;case Cyc_Absyn_Gte: _LL16: goto _LL18;case Cyc_Absyn_Bitand: _LL18: goto _LL1A;case Cyc_Absyn_Bitor: _LL1A: goto _LL1C;case Cyc_Absyn_Bitxor: _LL1C: goto _LL1E;case Cyc_Absyn_Bitlshift: _LL1E: goto _LL20;case Cyc_Absyn_Bitlrshift: _LL20: goto _LL22;case Cyc_Absyn_UDiv: _LL22: goto _LL24;case Cyc_Absyn_UMod: _LL24: goto _LL26;case Cyc_Absyn_ULt: _LL26: goto _LL28;case Cyc_Absyn_UGt: _LL28: goto _LL2A;case Cyc_Absyn_ULte: _LL2A: goto _LL2C;case Cyc_Absyn_UGte: _LL2C: _T40= arg1;_T41= 
# 1457
Cyc_Port_arith_ct();Cyc_Port_leq(_T40,_T41);_T42= 
_check_null(arg2s);_T43= _T42->hd;_T44= Cyc_Port_arith_ct();Cyc_Port_leq(_T43,_T44);_T45= 
Cyc_Port_arith_ct();return _T45;case Cyc_Absyn_Not: goto _LL30;case Cyc_Absyn_Bitnot: _LL30: _T46= arg1;_T47= 
# 1462
Cyc_Port_arith_ct();Cyc_Port_leq(_T46,_T47);_T48= 
Cyc_Port_arith_ct();return _T48;default: _T49= 
# 1465
_tag_fat("Port: unknown primop",sizeof(char),21U);_T4A= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T49,_T4A);};}}}
# 1470
static struct _tuple14 Cyc_Port_gen_lhs(struct Cyc_Port_Cenv*env,struct Cyc_Absyn_Exp*e,intptr_t takeaddress){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;void*_T3;struct _tuple0*_T4;struct Cyc_Port_Cenv*_T5;uintptr_t _T6;struct Cyc_Absyn_Exp*_T7;uintptr_t _T8;intptr_t _T9;struct _tuple14 _TA;intptr_t _TB;struct Cyc_Port_Cenv*_TC;struct Cyc_Absyn_Exp*_TD;intptr_t _TE;struct Cyc_Port_Cenv*_TF;struct Cyc_Absyn_Exp*_T10;void*_T11;void*_T12;void*_T13;void*_T14;void*_T15;void*_T16;void*_T17;struct _tuple14 _T18;void*_T19;void*_T1A;void*_T1B;void*_T1C;void*_T1D;intptr_t _T1E;struct Cyc_Port_Cenv*_T1F;struct Cyc_Absyn_Exp*_T20;void*_T21;void*_T22;struct _tuple14 _T23;void*_T24;struct Cyc_List_List*_T25;struct Cyc_Port_Cfield*_T26;struct _fat_ptr _T27;void*_T28;struct _tuple14 _T29;intptr_t _T2A;struct Cyc_Port_Cenv*_T2B;struct Cyc_Absyn_Exp*_T2C;void*_T2D;struct Cyc_List_List*_T2E;struct Cyc_Port_Cfield*_T2F;struct _fat_ptr _T30;void*_T31;void*_T32;void*_T33;void*_T34;void*_T35;void*_T36;struct _tuple14 _T37;struct _fat_ptr _T38;struct Cyc_String_pa_PrintArg_struct _T39;struct _fat_ptr _T3A;struct _fat_ptr _T3B;struct _fat_ptr _T3C;_T0= e;{
void*_T3D=_T0->r;struct _fat_ptr*_T3E;struct Cyc_Absyn_Exp*_T3F;struct Cyc_Absyn_Exp*_T40;void*_T41;_T1= (int*)_T3D;_T2= *_T1;switch(_T2){case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T42=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T3D;_T3= _T42->f1;_T41= (void*)_T3;}{void*b=_T41;
# 1473
struct _tuple0*x=Cyc_Absyn_binding2qvar(b);_T4= x;
({__typeof__(Cyc_Absyn_Loc_n())_T42=Cyc_Absyn_Loc_n();(*_T4).f0= _T42;});{
struct _tuple16 _T42=Cyc_Port_lookup_var(env,x);uintptr_t _T43;struct _tuple14 _T44;_T44= _T42.f0;_T43= _T42.f1;{struct _tuple14 p=_T44;uintptr_t loc=_T43;_T5= env;_T6= loc;_T7= e;_T8= _T7->loc;_T9= takeaddress;
Cyc_Port_register_localvar_usage(_T5,_T6,_T8,_T9);_TA= p;
return _TA;}}}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T42=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T3D;_T40= _T42->f1;_T3F= _T42->f2;}{struct Cyc_Absyn_Exp*e1=_T40;struct Cyc_Absyn_Exp*e2=_T3F;
# 1479
void*v=Cyc_Port_var();
void*q=Cyc_Port_var();_TB= (intptr_t)0;_TC= env;_TD= e1;{
void*t1=Cyc_Port_gen_exp(_TB,_TC,_TD);_TE= (intptr_t)0;_TF= env;_T10= e2;_T11= 
Cyc_Port_gen_exp(_TE,_TF,_T10);_T12= Cyc_Port_arith_ct();Cyc_Port_leq(_T11,_T12);_T13= v;_T14= q;_T15= 
Cyc_Port_fat_ct();_T16= Cyc_Port_var();_T17= Cyc_Port_var();{void*p=Cyc_Port_ptr_ct(_T13,_T14,_T15,_T16,_T17);
Cyc_Port_leq(t1,p);{struct _tuple14 _T42;
_T42.f0= q;_T42.f1= v;_T18= _T42;}return _T18;}}}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T42=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T3D;_T40= _T42->f1;}{struct Cyc_Absyn_Exp*e1=_T40;
# 1487
void*v=Cyc_Port_var();
void*q=Cyc_Port_var();_T19= v;_T1A= q;_T1B= 
Cyc_Port_var();_T1C= Cyc_Port_var();_T1D= Cyc_Port_var();{void*p=Cyc_Port_ptr_ct(_T19,_T1A,_T1B,_T1C,_T1D);_T1E= (intptr_t)0;_T1F= env;_T20= e1;_T21= 
Cyc_Port_gen_exp(_T1E,_T1F,_T20);_T22= p;Cyc_Port_leq(_T21,_T22);{struct _tuple14 _T42;
_T42.f0= q;_T42.f1= v;_T23= _T42;}return _T23;}}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T42=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T3D;_T40= _T42->f1;_T3E= _T42->f2;}{struct Cyc_Absyn_Exp*e1=_T40;struct _fat_ptr*f=_T3E;
# 1493
void*v=Cyc_Port_var();
void*q=Cyc_Port_var();
void*t1=Cyc_Port_gen_exp(takeaddress,env,e1);_T24= t1;{void*_T42[1];{struct Cyc_Port_Cfield*_T43=_cycalloc(sizeof(struct Cyc_Port_Cfield));
_T43->qual= q;_T43->f= f;_T43->type= v;_T26= (struct Cyc_Port_Cfield*)_T43;}_T42[0]= (void*)_T26;_T27= _tag_fat(_T42,sizeof(void*),1);_T25= Cyc_List_list(_T27);}_T28= Cyc_Port_unknown_aggr_ct(_T25);Cyc_Port_leq(_T24,_T28);{struct _tuple14 _T42;
_T42.f0= q;_T42.f1= v;_T29= _T42;}return _T29;}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T42=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T3D;_T40= _T42->f1;_T3E= _T42->f2;}{struct Cyc_Absyn_Exp*e1=_T40;struct _fat_ptr*f=_T3E;
# 1499
void*v=Cyc_Port_var();
void*q=Cyc_Port_var();_T2A= (intptr_t)0;_T2B= env;_T2C= e1;{
void*t1=Cyc_Port_gen_exp(_T2A,_T2B,_T2C);_T2D= t1;{void*_T42[1];{struct Cyc_Port_Cfield*_T43=_cycalloc(sizeof(struct Cyc_Port_Cfield));
_T43->qual= q;_T43->f= f;_T43->type= v;_T2F= (struct Cyc_Port_Cfield*)_T43;}_T42[0]= (void*)_T2F;_T30= _tag_fat(_T42,sizeof(void*),1);_T2E= Cyc_List_list(_T30);}_T31= Cyc_Port_unknown_aggr_ct(_T2E);_T32= Cyc_Port_var();_T33= Cyc_Port_var();_T34= Cyc_Port_var();_T35= Cyc_Port_var();_T36= Cyc_Port_ptr_ct(_T31,_T32,_T33,_T34,_T35);Cyc_Port_leq(_T2D,_T36);{struct _tuple14 _T42;
_T42.f0= q;_T42.f1= v;_T37= _T42;}return _T37;}}default:{struct Cyc_String_pa_PrintArg_struct _T42;_T42.tag= 0;
# 1505
({__typeof__(Cyc_Absynpp_exp2string(e))_T43=Cyc_Absynpp_exp2string(e);_T42.f1= _T43;});_T39= _T42;}{struct Cyc_String_pa_PrintArg_struct _T42=_T39;void*_T43[1];_T43[0]= & _T42;_T3A= _tag_fat("gen_lhs: %s",sizeof(char),12U);_T3B= _tag_fat(_T43,sizeof(void*),1);_T38= Cyc_aprintf(_T3A,_T3B);}_T3C= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T38,_T3C);};}}
# 1510
static void*Cyc_Port_gen_exp_false(struct Cyc_Port_Cenv*env,struct Cyc_Absyn_Exp*e){intptr_t _T0;struct Cyc_Port_Cenv*_T1;struct Cyc_Absyn_Exp*_T2;void*_T3;_T0= (intptr_t)0;_T1= env;_T2= e;_T3= Cyc_Port_gen_exp(_T0,_T1,_T2);return _T3;}static void*Cyc_Port_gen_exp_false(struct Cyc_Port_Cenv*,struct Cyc_Absyn_Exp*);static void*Cyc_Port_gen_exp_false__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Port_gen_exp_false((struct Cyc_Port_Cenv*)a0,(struct Cyc_Absyn_Exp*)a1);}static const struct _CycFn Cyc_Port_gen_exp_false__fn={(void(*)(void))Cyc_Port_gen_exp_false__entry,(void(*)(void))Cyc_Port_gen_exp_false};static void*Cyc_Port_new_var(void*);static void*Cyc_Port_new_var__entry(const struct _CycFn*self,void*a0){return Cyc_Port_new_var(a0);}static const struct _CycFn Cyc_Port_new_var__fn={(void(*)(void))Cyc_Port_new_var__entry,(void(*)(void))Cyc_Port_new_var};
static void*Cyc_Port_gen_exp(intptr_t takeaddress,struct Cyc_Port_Cenv*env,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T3;union Cyc_Absyn_Cnst _T4;struct _union_Cnst_Wstring_c _T5;unsigned _T6;void*_T7;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T8;union Cyc_Absyn_Cnst _T9;struct _union_Cnst_Int_c _TA;struct _tuple5 _TB;int _TC;void*_TD;void*_TE;void*_TF;void*_T10;void*_T11;void*_T12;void*_T13;void*_T14;void*_T15;void*_T16;void*_T17;void*_T18;void*_T19;void*_T1A;void*_T1B;void*_T1C;struct _tuple0*_T1D;struct _tuple14 _T1E;intptr_t _T1F;void*_T20;void*_T21;void*_T22;void*_T23;void*_T24;void*_T25;intptr_t _T26;void*_T27;void*_T28;void*_T29;void*_T2A;void*_T2B;void*_T2C;struct Cyc_Port_Cenv*_T2D;uintptr_t _T2E;struct Cyc_Absyn_Exp*_T2F;uintptr_t _T30;intptr_t _T31;void*_T32;struct Cyc_Port_Cenv*_T33;enum Cyc_Absyn_Primop _T34;const struct _CycFn*_T35;struct Cyc_Port_Cenv*_T36;void*_T37;struct Cyc_List_List*_T38;struct Cyc_List_List*_T39;void*_T3A;struct Cyc_Port_Cenv*_T3B;struct Cyc_Absyn_Exp*_T3C;intptr_t _T3D;void*_T3E;void*_T3F;intptr_t _T40;struct Cyc_Port_Cenv*_T41;struct Cyc_Absyn_Exp*_T42;struct Cyc_Absyn_PrimopOpt*_T43;uintptr_t _T44;struct Cyc_List_List _T45;struct Cyc_List_List _T46;struct Cyc_List_List*_T47;struct Cyc_Port_Cenv*_T48;struct Cyc_Absyn_PrimopOpt*_T49;enum Cyc_Absyn_Primop _T4A;struct Cyc_List_List*_T4B;struct Cyc_List_List*_T4C;void*_T4D;void*_T4E;struct Cyc_Port_Cenv*_T4F;struct Cyc_Absyn_Exp*_T50;intptr_t _T51;void*_T52;void*_T53;void*_T54;void*_T55;void*_T56;void*_T57;void*_T58;void*_T59;void*_T5A;void*_T5B;void*_T5C;void*_T5D;intptr_t _T5E;struct Cyc_Port_Cenv*_T5F;struct Cyc_Absyn_Exp*_T60;void*_T61;void*_T62;intptr_t _T63;struct Cyc_Port_Cenv*_T64;struct Cyc_Absyn_Exp*_T65;void*_T66;void*_T67;intptr_t _T68;struct Cyc_Port_Cenv*_T69;struct Cyc_Absyn_Exp*_T6A;void*_T6B;void*_T6C;void*_T6D;intptr_t _T6E;struct Cyc_Port_Cenv*_T6F;struct Cyc_Absyn_Exp*_T70;void*_T71;void*_T72;intptr_t _T73;struct Cyc_Port_Cenv*_T74;struct Cyc_Absyn_Exp*_T75;void*_T76;void*_T77;void*_T78;intptr_t _T79;struct Cyc_Port_Cenv*_T7A;struct Cyc_Absyn_Exp*_T7B;intptr_t _T7C;struct Cyc_Port_Cenv*_T7D;struct Cyc_Absyn_Exp*_T7E;void*_T7F;intptr_t _T80;struct Cyc_Port_Cenv*_T81;struct Cyc_Absyn_Exp*_T82;const struct _CycFn*_T83;struct Cyc_Port_Cenv*_T84;void*_T85;struct Cyc_List_List*_T86;const struct _CycFn*_T87;struct Cyc_List_List*_T88;void*_T89;void*_T8A;void*_T8B;void*_T8C;void*_T8D;void*_T8E;void*_T8F;struct Cyc_List_List*_T90;void*_T91;struct Cyc_List_List*_T92;void*_T93;struct Cyc_List_List*_T94;struct Cyc_List_List*_T95;void*_T96;intptr_t _T97;struct Cyc_Port_Cenv*_T98;struct Cyc_Absyn_Exp*_T99;void*_T9A;intptr_t _T9B;struct Cyc_Port_Cenv*_T9C;struct Cyc_Absyn_Exp*_T9D;void*_T9E;void*_T9F;intptr_t _TA0;struct Cyc_Port_Cenv*_TA1;struct Cyc_Absyn_Exp*_TA2;void*_TA3;struct Cyc_Port_Cenv*_TA4;struct Cyc_Absyn_Exp*_TA5;intptr_t _TA6;void*_TA7;void*_TA8;void*_TA9;void*_TAA;void*_TAB;void*_TAC;intptr_t _TAD;struct Cyc_Port_Cenv*_TAE;struct Cyc_Absyn_Exp*_TAF;void*_TB0;void*_TB1;intptr_t _TB2;struct Cyc_Port_Cenv*_TB3;struct Cyc_Absyn_Exp*_TB4;void*_TB5;void*_TB6;void*_TB7;void*_TB8;void*_TB9;void*_TBA;void*_TBB;void*_TBC;intptr_t _TBD;struct Cyc_Port_Cenv*_TBE;struct Cyc_Absyn_Exp*_TBF;void*_TC0;void*_TC1;void*_TC2;void*_TC3;void*_TC4;void*_TC5;void*_TC6;void*_TC7;void*_TC8;struct Cyc_List_List*_TC9;struct Cyc_Port_Cfield*_TCA;struct _fat_ptr _TCB;void*_TCC;void*_TCD;intptr_t _TCE;struct Cyc_Port_Cenv*_TCF;struct Cyc_Absyn_Exp*_TD0;intptr_t _TD1;struct Cyc_Port_Cenv*_TD2;struct Cyc_Absyn_Exp*_TD3;void*_TD4;struct Cyc_List_List*_TD5;struct Cyc_Port_Cfield*_TD6;struct _fat_ptr _TD7;void*_TD8;void*_TD9;void*_TDA;void*_TDB;void*_TDC;void*_TDD;void*_TDE;struct Cyc_Absyn_MallocInfo _TDF;struct Cyc_Absyn_MallocInfo _TE0;intptr_t _TE1;struct Cyc_Port_Cenv*_TE2;struct Cyc_Absyn_Exp*_TE3;void*_TE4;void*_TE5;void*_TE6;void**_TE7;uintptr_t _TE8;struct Cyc_Port_Cenv*_TE9;void**_TEA;void*_TEB;void*_TEC;void*_TED;void*_TEE;void*_TEF;void*_TF0;void*_TF1;struct _fat_ptr _TF2;struct _fat_ptr _TF3;struct _fat_ptr _TF4;struct _fat_ptr _TF5;struct _fat_ptr _TF6;struct _fat_ptr _TF7;struct _fat_ptr _TF8;struct _fat_ptr _TF9;struct _fat_ptr _TFA;struct _fat_ptr _TFB;struct _fat_ptr _TFC;struct _fat_ptr _TFD;struct _fat_ptr _TFE;struct _fat_ptr _TFF;struct _fat_ptr _T100;struct _fat_ptr _T101;struct _fat_ptr _T102;struct _fat_ptr _T103;struct _fat_ptr _T104;struct _fat_ptr _T105;struct _fat_ptr _T106;struct _fat_ptr _T107;struct _fat_ptr _T108;struct _fat_ptr _T109;struct _fat_ptr _T10A;struct _fat_ptr _T10B;struct _fat_ptr _T10C;struct _fat_ptr _T10D;struct _fat_ptr _T10E;struct _fat_ptr _T10F;struct _fat_ptr _T110;struct _fat_ptr _T111;struct _fat_ptr _T112;struct _fat_ptr _T113;struct _fat_ptr _T114;struct _fat_ptr _T115;struct _fat_ptr _T116;struct _fat_ptr _T117;_T0= e;{
void*_T118=_T0->r;struct Cyc_Absyn_Stmt*_T119;void**_T11A;struct _fat_ptr*_T11B;struct Cyc_List_List*_T11C;struct Cyc_Absyn_Exp*_T11D;enum Cyc_Absyn_Incrementor _T11E;struct Cyc_Absyn_Exp*_T11F;struct Cyc_Absyn_PrimopOpt*_T120;enum Cyc_Absyn_Primop _T121;void*_T122;_T1= (int*)_T118;_T2= *_T1;switch(_T2){case 0: _T3= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T118;_T4= _T3->f1;_T5= _T4.Wstring_c;_T6= _T5.tag;switch(_T6){case 2: goto _LL4;case 3: _LL4: goto _LL6;case 4: _LL6: goto _LL8;case 6: _LL8: goto _LLA;case 7: _LLA: goto _LLC;case 8: _LLC: goto _LLE;case 9: _LL18: _T7= 
# 1525
Cyc_Port_arith_ct();return _T7;case 5: _T8= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T118;_T9= _T8->f1;_TA= _T9.Int_c;_TB= _TA.val;_TC= _TB.f1;if(_TC!=0)goto _TL179;_TD= 
# 1527
Cyc_Port_zero_ct();return _TD;_TL179: _TE= 
# 1529
Cyc_Port_arith_ct();return _TE;case 10: _TF= 
# 1531
Cyc_Port_arith_ct();_T10= Cyc_Port_const_ct();_T11= Cyc_Port_fat_ct();_T12= Cyc_Port_heap_ct();_T13= Cyc_Port_zterm_ct();_T14= Cyc_Port_ptr_ct(_TF,_T10,_T11,_T12,_T13);return _T14;case 11: _T15= 
# 1533
Cyc_Port_arith_ct();_T16= Cyc_Port_const_ct();_T17= Cyc_Port_fat_ct();_T18= Cyc_Port_heap_ct();_T19= Cyc_Port_zterm_ct();_T1A= Cyc_Port_ptr_ct(_T15,_T16,_T17,_T18,_T19);return _T1A;default: _T1B= 
# 1535
Cyc_Port_zero_ct();return _T1B;};case 17: _LLE: goto _LL10;case 18: _LL10: goto _LL12;case 19: _LL12: goto _LL14;case 31: _LL14: goto _LL16;case 32: _LL16: goto _LL18;case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T123=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T118;_T1C= _T123->f1;_T122= (void*)_T1C;}{void*b=_T122;
# 1537
struct _tuple0*x=Cyc_Absyn_binding2qvar(b);_T1D= x;
({__typeof__(Cyc_Absyn_Loc_n())_T123=Cyc_Absyn_Loc_n();(*_T1D).f0= _T123;});{
struct _tuple16 _T123=Cyc_Port_lookup_var(env,x);uintptr_t _T124;struct _tuple14 _T125;_T125= _T123.f0;_T124= _T123.f1;{struct _tuple14 p=_T125;uintptr_t loc=_T124;void*_T126;_T1E= p;_T126= _T1E.f1;{void*t=_T126;_T1F= 
# 1541
Cyc_Port_isfn(env,x);if(!_T1F)goto _TL17B;
t= Cyc_Port_instantiate(t);_T20= t;_T21= 
Cyc_Port_var();_T22= Cyc_Port_var();_T23= Cyc_Port_heap_ct();_T24= 
Cyc_Port_nozterm_ct();_T25= 
# 1543
Cyc_Port_ptr_ct(_T20,_T21,_T22,_T23,_T24);return _T25;
# 1545
_TL17B: _T26= Cyc_Port_isarray(env,x);if(!_T26)goto _TL17D;{
void*elt_type=Cyc_Port_var();
void*qual=Cyc_Port_var();
void*zt=Cyc_Port_var();
void*array_type=Cyc_Port_array_ct(elt_type,qual,zt);
Cyc_Port_unifies(t,array_type);_T27= elt_type;_T28= qual;_T29= 
Cyc_Port_fat_ct();_T2A= Cyc_Port_var();_T2B= zt;{void*ptr_type=Cyc_Port_ptr_ct(_T27,_T28,_T29,_T2A,_T2B);_T2C= ptr_type;
return _T2C;}}
# 1554
_TL17D: _T2D= env;_T2E= loc;_T2F= e;_T30= _T2F->loc;_T31= takeaddress;Cyc_Port_register_localvar_usage(_T2D,_T2E,_T30,_T31);_T32= t;
return _T32;}}}}case 3:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T123=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T118;_T121= _T123->f1;_T122= _T123->f2;}{enum Cyc_Absyn_Primop p=_T121;struct Cyc_List_List*es=_T122;_T33= env;_T34= p;_T35= & Cyc_Port_gen_exp_false__fn;_T36= env;_T37= (void*)_T36;_T38= es;_T39= 
# 1558
Cyc_List_map_c(_T35,_T37,_T38);_T3A= Cyc_Port_gen_primop(_T33,_T34,_T39);return _T3A;}case 4:{struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*_T123=(struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*)_T118;_T122= _T123->f1;_T120= _T123->f2;_T11F= _T123->f3;}{struct Cyc_Absyn_Exp*e1=_T122;struct Cyc_Absyn_PrimopOpt*popt=_T120;struct Cyc_Absyn_Exp*e2=_T11F;_T3B= env;_T3C= e1;_T3D= (intptr_t)0;{
# 1560
struct _tuple14 _T123=Cyc_Port_gen_lhs(_T3B,_T3C,_T3D);void*_T124;void*_T125;_T125= _T123.f0;_T124= _T123.f1;{void*q=_T125;void*t1=_T124;_T3E= q;_T3F= 
Cyc_Port_notconst_ct();Cyc_Port_unifies(_T3E,_T3F);_T40= (intptr_t)0;_T41= env;_T42= e2;{
void*t2=Cyc_Port_gen_exp(_T40,_T41,_T42);_T43= popt;_T44= (uintptr_t)_T43;
if(!_T44)goto _TL17F;{struct Cyc_List_List _T126;
# 1565
_T126.hd= t2;_T126.tl= 0;_T45= _T126;}{
# 1564
struct Cyc_List_List x2=_T45;{struct Cyc_List_List _T126;
# 1568
_T126.hd= t1;_T47= & x2;_T126.tl= (struct Cyc_List_List*)_T47;_T46= _T126;}{
# 1567
struct Cyc_List_List x1=_T46;_T48= env;_T49= popt;_T4A= _T49->v;_T4B= & x1;_T4C= (struct Cyc_List_List*)_T4B;{
# 1570
void*t3=Cyc_Port_gen_primop(_T48,_T4A,_T4C);
Cyc_Port_leq(t3,t1);_T4D= t1;
return _T4D;}}}
# 1574
_TL17F: Cyc_Port_leq(t2,t1);_T4E= t1;
return _T4E;}}}}case 5:{struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_T123=(struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*)_T118;_T122= _T123->f1;_T11E= _T123->f2;}{struct Cyc_Absyn_Exp*e1=_T122;enum Cyc_Absyn_Incrementor inc=_T11E;_T4F= env;_T50= e1;_T51= (intptr_t)0;{
# 1578
struct _tuple14 _T123=Cyc_Port_gen_lhs(_T4F,_T50,_T51);void*_T124;void*_T125;_T125= _T123.f0;_T124= _T123.f1;{void*q=_T125;void*t=_T124;_T52= q;_T53= 
Cyc_Port_notconst_ct();Cyc_Port_unifies(_T52,_T53);_T54= t;_T55= 
# 1581
Cyc_Port_var();_T56= Cyc_Port_var();_T57= Cyc_Port_fat_ct();_T58= Cyc_Port_var();_T59= Cyc_Port_var();_T5A= Cyc_Port_ptr_ct(_T55,_T56,_T57,_T58,_T59);Cyc_Port_leq(_T54,_T5A);_T5B= t;_T5C= 
Cyc_Port_arith_ct();Cyc_Port_leq(_T5B,_T5C);_T5D= t;
return _T5D;}}}case 6:{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T123=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T118;_T122= _T123->f1;_T11F= _T123->f2;_T11D= _T123->f3;}{struct Cyc_Absyn_Exp*e1=_T122;struct Cyc_Absyn_Exp*e2=_T11F;struct Cyc_Absyn_Exp*e3=_T11D;
# 1585
void*v=Cyc_Port_var();_T5E= (intptr_t)0;_T5F= env;_T60= e1;_T61= 
Cyc_Port_gen_exp(_T5E,_T5F,_T60);_T62= Cyc_Port_arith_ct();Cyc_Port_leq(_T61,_T62);_T63= (intptr_t)0;_T64= env;_T65= e2;_T66= 
Cyc_Port_gen_exp(_T63,_T64,_T65);_T67= v;Cyc_Port_leq(_T66,_T67);_T68= (intptr_t)0;_T69= env;_T6A= e3;_T6B= 
Cyc_Port_gen_exp(_T68,_T69,_T6A);_T6C= v;Cyc_Port_leq(_T6B,_T6C);_T6D= v;
return _T6D;}case 7:{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T123=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T118;_T122= _T123->f1;_T11F= _T123->f2;}{struct Cyc_Absyn_Exp*e1=_T122;struct Cyc_Absyn_Exp*e2=_T11F;_T122= e1;_T11F= e2;goto _LL30;}case 8:{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T123=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_T118;_T122= _T123->f1;_T11F= _T123->f2;}_LL30: {struct Cyc_Absyn_Exp*e1=_T122;struct Cyc_Absyn_Exp*e2=_T11F;_T6E= (intptr_t)0;_T6F= env;_T70= e1;_T71= 
# 1593
Cyc_Port_gen_exp(_T6E,_T6F,_T70);_T72= Cyc_Port_arith_ct();Cyc_Port_leq(_T71,_T72);_T73= (intptr_t)0;_T74= env;_T75= e2;_T76= 
Cyc_Port_gen_exp(_T73,_T74,_T75);_T77= Cyc_Port_arith_ct();Cyc_Port_leq(_T76,_T77);_T78= 
Cyc_Port_arith_ct();return _T78;}case 9:{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_T123=(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_T118;_T122= _T123->f1;_T11F= _T123->f2;}{struct Cyc_Absyn_Exp*e1=_T122;struct Cyc_Absyn_Exp*e2=_T11F;_T79= (intptr_t)0;_T7A= env;_T7B= e1;
# 1597
Cyc_Port_gen_exp(_T79,_T7A,_T7B);_T7C= (intptr_t)0;_T7D= env;_T7E= e2;_T7F= 
Cyc_Port_gen_exp(_T7C,_T7D,_T7E);return _T7F;}case 10:{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T123=(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T118;_T122= _T123->f1;_T11C= _T123->f2;}{struct Cyc_Absyn_Exp*e1=_T122;struct Cyc_List_List*es=_T11C;
# 1600
void*v=Cyc_Port_var();_T80= (intptr_t)0;_T81= env;_T82= e1;{
void*t1=Cyc_Port_gen_exp(_T80,_T81,_T82);_T83= & Cyc_Port_gen_exp_false__fn;_T84= env;_T85= (void*)_T84;_T86= es;{
struct Cyc_List_List*ts=Cyc_List_map_c(_T83,_T85,_T86);_T87= & Cyc_Port_new_var__fn;_T88= ts;{
struct Cyc_List_List*vs=Cyc_List_map(_T87,_T88);_T89= t1;_T8A= 
Cyc_Port_fn_ct(v,vs);_T8B= Cyc_Port_var();_T8C= Cyc_Port_var();_T8D= Cyc_Port_var();_T8E= Cyc_Port_nozterm_ct();_T8F= Cyc_Port_ptr_ct(_T8A,_T8B,_T8C,_T8D,_T8E);Cyc_Port_unifies(_T89,_T8F);
_TL184: if(ts!=0)goto _TL182;else{goto _TL183;}
_TL182: _T90= ts;_T91= _T90->hd;_T92= _check_null(vs);_T93= _T92->hd;Cyc_Port_leq(_T91,_T93);_T94= ts;
# 1605
ts= _T94->tl;_T95= vs;vs= _T95->tl;goto _TL184;_TL183: _T96= v;
# 1607
return _T96;}}}}case 40:{struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*_T123=(struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*)_T118;_T122= _T123->f1;}{struct Cyc_Absyn_Exp*e1=_T122;_T97= (intptr_t)0;_T98= env;_T99= e1;_T9A= 
# 1609
Cyc_Port_gen_exp(_T97,_T98,_T99);return _T9A;}case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T123=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T118;_T122= _T123->f1;}{struct Cyc_Absyn_Exp*e1=_T122;_T9B= (intptr_t)0;_T9C= env;_T9D= e1;_T9E= 
# 1611
Cyc_Port_gen_exp(_T9B,_T9C,_T9D);return _T9E;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T123=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T118;_T9F= _T123->f1;_T122= (void*)_T9F;_T11F= _T123->f2;}{void*t=_T122;struct Cyc_Absyn_Exp*e1=_T11F;
# 1613
void*t1=Cyc_Port_type_to_ctype(env,t);_TA0= (intptr_t)0;_TA1= env;_TA2= e1;{
void*t2=Cyc_Port_gen_exp(_TA0,_TA1,_TA2);
Cyc_Port_leq(t1,t2);_TA3= t2;
return _TA3;}}case 15:{struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_T123=(struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*)_T118;_T11F= _T123->f1;}{struct Cyc_Absyn_Exp*e1=_T11F;_TA4= env;_TA5= e1;_TA6= (intptr_t)1;{
# 1618
struct _tuple14 _T123=Cyc_Port_gen_lhs(_TA4,_TA5,_TA6);void*_T124;void*_T125;_T125= _T123.f0;_T124= _T123.f1;{void*q=_T125;void*t=_T124;_TA7= t;_TA8= q;_TA9= 
Cyc_Port_var();_TAA= Cyc_Port_var();_TAB= Cyc_Port_var();_TAC= Cyc_Port_ptr_ct(_TA7,_TA8,_TA9,_TAA,_TAB);return _TAC;}}}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T123=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T118;_T11F= _T123->f1;_T11D= _T123->f2;}{struct Cyc_Absyn_Exp*e1=_T11F;struct Cyc_Absyn_Exp*e2=_T11D;
# 1621
void*v=Cyc_Port_var();_TAD= (intptr_t)0;_TAE= env;_TAF= e2;_TB0= 
Cyc_Port_gen_exp(_TAD,_TAE,_TAF);_TB1= Cyc_Port_arith_ct();Cyc_Port_leq(_TB0,_TB1);_TB2= (intptr_t)0;_TB3= env;_TB4= e1;{
void*t=Cyc_Port_gen_exp(_TB2,_TB3,_TB4);_TB5= t;_TB6= v;_TB7= 
Cyc_Port_var();_TB8= Cyc_Port_fat_ct();_TB9= Cyc_Port_var();_TBA= Cyc_Port_var();_TBB= Cyc_Port_ptr_ct(_TB6,_TB7,_TB8,_TB9,_TBA);Cyc_Port_leq(_TB5,_TBB);_TBC= v;
return _TBC;}}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T123=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T118;_T11F= _T123->f1;}{struct Cyc_Absyn_Exp*e1=_T11F;
# 1627
void*v=Cyc_Port_var();_TBD= (intptr_t)0;_TBE= env;_TBF= e1;_TC0= 
Cyc_Port_gen_exp(_TBD,_TBE,_TBF);_TC1= v;_TC2= Cyc_Port_var();_TC3= Cyc_Port_var();_TC4= Cyc_Port_var();_TC5= Cyc_Port_var();_TC6= Cyc_Port_ptr_ct(_TC1,_TC2,_TC3,_TC4,_TC5);Cyc_Port_leq(_TC0,_TC6);_TC7= v;
return _TC7;}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T123=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T118;_T11F= _T123->f1;_T11B= _T123->f2;}{struct Cyc_Absyn_Exp*e1=_T11F;struct _fat_ptr*f=_T11B;
# 1631
void*v=Cyc_Port_var();
void*t=Cyc_Port_gen_exp(takeaddress,env,e1);_TC8= t;{void*_T123[1];{struct Cyc_Port_Cfield*_T124=_cycalloc(sizeof(struct Cyc_Port_Cfield));
({__typeof__(Cyc_Port_var())_T125=Cyc_Port_var();_T124->qual= _T125;});_T124->f= f;_T124->type= v;_TCA= (struct Cyc_Port_Cfield*)_T124;}_T123[0]= (void*)_TCA;_TCB= _tag_fat(_T123,sizeof(void*),1);_TC9= Cyc_List_list(_TCB);}_TCC= Cyc_Port_unknown_aggr_ct(_TC9);Cyc_Port_leq(_TC8,_TCC);_TCD= v;
return _TCD;}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T123=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T118;_T11F= _T123->f1;_T11B= _T123->f2;}{struct Cyc_Absyn_Exp*e1=_T11F;struct _fat_ptr*f=_T11B;
# 1636
void*v=Cyc_Port_var();_TCE= (intptr_t)0;_TCF= env;_TD0= e1;{
void*t=Cyc_Port_gen_exp(_TCE,_TCF,_TD0);_TD1= (intptr_t)0;_TD2= env;_TD3= e1;_TD4= 
Cyc_Port_gen_exp(_TD1,_TD2,_TD3);{void*_T123[1];{struct Cyc_Port_Cfield*_T124=_cycalloc(sizeof(struct Cyc_Port_Cfield));
({__typeof__(Cyc_Port_var())_T125=Cyc_Port_var();_T124->qual= _T125;});_T124->f= f;_T124->type= v;_TD6= (struct Cyc_Port_Cfield*)_T124;}_T123[0]= (void*)_TD6;_TD7= _tag_fat(_T123,sizeof(void*),1);_TD5= Cyc_List_list(_TD7);}_TD8= Cyc_Port_unknown_aggr_ct(_TD5);_TD9= Cyc_Port_var();_TDA= Cyc_Port_var();_TDB= Cyc_Port_var();_TDC= Cyc_Port_var();_TDD= Cyc_Port_ptr_ct(_TD8,_TD9,_TDA,_TDB,_TDC);
# 1638
Cyc_Port_leq(_TD4,_TDD);_TDE= v;
# 1640
return _TDE;}}case 33:{struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*_T123=(struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*)_T118;_TDF= _T123->f1;_T11A= _TDF.elt_type;_TE0= _T123->f1;_T11F= _TE0.num_elts;}{void**topt=_T11A;struct Cyc_Absyn_Exp*e1=_T11F;_TE1= (intptr_t)0;_TE2= env;_TE3= e1;_TE4= 
# 1642
Cyc_Port_gen_exp(_TE1,_TE2,_TE3);_TE5= Cyc_Port_arith_ct();Cyc_Port_leq(_TE4,_TE5);_TE7= topt;_TE8= (uintptr_t)_TE7;
if(!_TE8)goto _TL185;_TE9= env;_TEA= topt;_TEB= *_TEA;_TE6= Cyc_Port_type_to_ctype(_TE9,_TEB);goto _TL186;_TL185: _TE6= Cyc_Port_var();_TL186: {void*t=_TE6;_TEC= t;_TED= 
Cyc_Port_var();_TEE= Cyc_Port_fat_ct();_TEF= Cyc_Port_heap_ct();_TF0= Cyc_Port_var();_TF1= Cyc_Port_ptr_ct(_TEC,_TED,_TEE,_TEF,_TF0);return _TF1;}}case 41: _TF2= 
# 1646
_tag_fat("@assert",sizeof(char),8U);_TF3= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TF2,_TF3);case 42: _TF4= 
# 1648
_tag_fat("@assert_false",sizeof(char),14U);_TF5= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TF4,_TF5);case 11: _TF6= 
# 1650
_tag_fat("throw",sizeof(char),6U);_TF7= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TF6,_TF7);case 13: _TF8= 
# 1652
_tag_fat("instantiate",sizeof(char),12U);_TF9= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TF8,_TF9);case 2: _TFA= 
# 1654
_tag_fat("Pragma_e",sizeof(char),9U);_TFB= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TFA,_TFB);case 34:{struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*_T123=(struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*)_T118;_T11F= _T123->f1;_T11D= _T123->f2;}{struct Cyc_Absyn_Exp*e1=_T11F;struct Cyc_Absyn_Exp*e2=_T11D;_TFC= 
# 1656
_tag_fat("Swap_e",sizeof(char),7U);_TFD= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TFC,_TFD);}case 16: _TFE= 
# 1658
_tag_fat("New_e",sizeof(char),6U);_TFF= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TFE,_TFF);case 24: _T100= 
# 1660
_tag_fat("CompoundLit_e",sizeof(char),14U);_T101= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T100,_T101);case 25: _T102= 
# 1662
_tag_fat("Array_e",sizeof(char),8U);_T103= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T102,_T103);case 26: _T104= 
# 1664
_tag_fat("Comprehension_e",sizeof(char),16U);_T105= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T104,_T105);case 27: _T106= 
# 1666
_tag_fat("ComprehensionNoinit_e",sizeof(char),22U);_T107= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T106,_T107);case 28: _T108= 
# 1668
_tag_fat("Aggregate_e",sizeof(char),12U);_T109= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T108,_T109);case 29: _T10A= 
# 1670
_tag_fat("AnonStruct_e",sizeof(char),13U);_T10B= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T10A,_T10B);case 30: _T10C= 
# 1672
_tag_fat("Datatype_e",sizeof(char),11U);_T10D= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T10C,_T10D);case 35: _T10E= 
# 1674
_tag_fat("UnresolvedMem_e",sizeof(char),16U);_T10F= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T10E,_T10F);case 36:{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T123=(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_T118;_T119= _T123->f1;}{struct Cyc_Absyn_Stmt*s=_T119;_T110= 
# 1676
_tag_fat("StmtExp_e",sizeof(char),10U);_T111= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T110,_T111);}case 38: _T112= 
# 1678
_tag_fat("Valueof_e",sizeof(char),10U);_T113= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T112,_T113);case 39: _T114= 
# 1680
_tag_fat("Asm_e",sizeof(char),6U);_T115= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T114,_T115);default: _T116= 
# 1682
_tag_fat("Tagcheck_e",sizeof(char),11U);_T117= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T116,_T117);};}}
# 1687
static void Cyc_Port_gen_stmt(struct Cyc_Port_Cenv*env,struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_Stmt*_T0;int*_T1;unsigned _T2;intptr_t _T3;struct Cyc_Port_Cenv*_T4;struct Cyc_Absyn_Exp*_T5;void*_T6;struct Cyc_Absyn_Exp*_T7;uintptr_t _T8;intptr_t _T9;struct Cyc_Port_Cenv*_TA;struct Cyc_Absyn_Exp*_TB;intptr_t _TC;struct Cyc_Port_Cenv*_TD;struct Cyc_Absyn_Exp*_TE;void*_TF;void*_T10;struct _tuple9 _T11;intptr_t _T12;struct Cyc_Port_Cenv*_T13;struct Cyc_Absyn_Exp*_T14;void*_T15;void*_T16;struct _tuple9 _T17;struct _tuple9 _T18;intptr_t _T19;struct Cyc_Port_Cenv*_T1A;struct Cyc_Absyn_Exp*_T1B;intptr_t _T1C;struct Cyc_Port_Cenv*_T1D;struct Cyc_Absyn_Exp*_T1E;void*_T1F;void*_T20;intptr_t _T21;struct Cyc_Port_Cenv*_T22;struct Cyc_Absyn_Exp*_T23;intptr_t _T24;struct Cyc_Port_Cenv*_T25;struct Cyc_Absyn_Exp*_T26;void*_T27;void*_T28;struct Cyc_List_List*_T29;uintptr_t _T2A;struct Cyc_Port_Cenv*_T2B;struct Cyc_List_List*_T2C;void*_T2D;struct Cyc_Absyn_Switch_clause*_T2E;struct Cyc_Absyn_Stmt*_T2F;struct Cyc_List_List*_T30;struct Cyc_Port_Cenv*_T31;struct Cyc_Absyn_Decl*_T32;intptr_t _T33;struct _tuple9 _T34;intptr_t _T35;struct Cyc_Port_Cenv*_T36;struct Cyc_Absyn_Exp*_T37;void*_T38;void*_T39;struct _fat_ptr _T3A;struct _fat_ptr _T3B;_T0= s;{
void*_T3C=_T0->r;struct Cyc_Absyn_Decl*_T3D;struct Cyc_List_List*_T3E;struct Cyc_Absyn_Exp*_T3F;struct Cyc_Absyn_Exp*_T40;struct Cyc_Absyn_Stmt*_T41;struct Cyc_Absyn_Stmt*_T42;struct Cyc_Absyn_Exp*_T43;_T1= (int*)_T3C;_T2= *_T1;switch(_T2){case 0:
# 1690
 return;case 1:{struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_T44=(struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_T3C;_T43= _T44->f1;}{struct Cyc_Absyn_Exp*e=_T43;_T3= (intptr_t)0;_T4= env;_T5= e;
# 1692
Cyc_Port_gen_exp(_T3,_T4,_T5);
return;}case 2:{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T44=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_T3C;_T42= _T44->f1;_T41= _T44->f2;}{struct Cyc_Absyn_Stmt*s1=_T42;struct Cyc_Absyn_Stmt*s2=_T41;
# 1695
Cyc_Port_gen_stmt(env,s1);
Cyc_Port_gen_stmt(env,s2);
return;}case 3:{struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_T44=(struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_T3C;_T43= _T44->f1;}{struct Cyc_Absyn_Exp*eopt=_T43;
# 1699
void*v=Cyc_Port_lookup_return_type(env);_T7= eopt;_T8= (uintptr_t)_T7;
if(!_T8)goto _TL188;_T9= (intptr_t)0;_TA= env;_TB= eopt;_T6= Cyc_Port_gen_exp(_T9,_TA,_TB);goto _TL189;_TL188: _T6= Cyc_Port_void_ct();_TL189: {void*t=_T6;
Cyc_Port_leq(t,v);
return;}}case 4:{struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*_T44=(struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*)_T3C;_T43= _T44->f1;_T42= _T44->f2;_T41= _T44->f3;}{struct Cyc_Absyn_Exp*e=_T43;struct Cyc_Absyn_Stmt*s1=_T42;struct Cyc_Absyn_Stmt*s2=_T41;_TC= (intptr_t)0;_TD= env;_TE= e;_TF= 
# 1704
Cyc_Port_gen_exp(_TC,_TD,_TE);_T10= Cyc_Port_arith_ct();Cyc_Port_leq(_TF,_T10);
Cyc_Port_gen_stmt(env,s1);
Cyc_Port_gen_stmt(env,s2);
return;}case 5:{struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*_T44=(struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*)_T3C;_T11= _T44->f1;_T43= _T11.f0;_T42= _T44->f2;}{struct Cyc_Absyn_Exp*e=_T43;struct Cyc_Absyn_Stmt*s=_T42;_T12= (intptr_t)0;_T13= env;_T14= e;_T15= 
# 1709
Cyc_Port_gen_exp(_T12,_T13,_T14);_T16= Cyc_Port_arith_ct();Cyc_Port_leq(_T15,_T16);
Cyc_Port_gen_stmt(env,s);
return;}case 6: goto _LL10;case 7: _LL10: goto _LL12;case 11: _LL12: goto _LL14;case 8: _LL14:
# 1716
 return;case 9:{struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*_T44=(struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*)_T3C;_T43= _T44->f1;_T17= _T44->f2;_T40= _T17.f0;_T18= _T44->f3;_T3F= _T18.f0;_T42= _T44->f4;}{struct Cyc_Absyn_Exp*e1=_T43;struct Cyc_Absyn_Exp*e2=_T40;struct Cyc_Absyn_Exp*e3=_T3F;struct Cyc_Absyn_Stmt*s=_T42;_T19= (intptr_t)0;_T1A= env;_T1B= e1;
# 1718
Cyc_Port_gen_exp(_T19,_T1A,_T1B);_T1C= (intptr_t)0;_T1D= env;_T1E= e2;_T1F= 
Cyc_Port_gen_exp(_T1C,_T1D,_T1E);_T20= Cyc_Port_arith_ct();Cyc_Port_leq(_T1F,_T20);_T21= (intptr_t)0;_T22= env;_T23= e3;
Cyc_Port_gen_exp(_T21,_T22,_T23);
Cyc_Port_gen_stmt(env,s);
return;}case 10:{struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*_T44=(struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*)_T3C;_T43= _T44->f1;_T3E= _T44->f2;}{struct Cyc_Absyn_Exp*e=_T43;struct Cyc_List_List*scs=_T3E;_T24= (intptr_t)0;_T25= env;_T26= e;_T27= 
# 1724
Cyc_Port_gen_exp(_T24,_T25,_T26);_T28= Cyc_Port_arith_ct();Cyc_Port_leq(_T27,_T28);
_TL18D: _T29= scs;_T2A= (uintptr_t)_T29;if(_T2A)goto _TL18B;else{goto _TL18C;}
_TL18B: _T2B= env;_T2C= scs;_T2D= _T2C->hd;_T2E= (struct Cyc_Absyn_Switch_clause*)_T2D;_T2F= _T2E->body;Cyc_Port_gen_stmt(_T2B,_T2F);_T30= scs;
# 1725
scs= _T30->tl;goto _TL18D;_TL18C:
# 1727
 return;}case 12:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T44=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T3C;_T3D= _T44->f1;_T42= _T44->f2;}{struct Cyc_Absyn_Decl*d=_T3D;struct Cyc_Absyn_Stmt*s=_T42;_T31= env;_T32= d;_T33= (intptr_t)0;
# 1729
env= Cyc_Port_gen_localdecl(_T31,_T32,_T33);
Cyc_Port_gen_stmt(env,s);
return;}case 13:{struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*_T44=(struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*)_T3C;_T42= _T44->f2;}{struct Cyc_Absyn_Stmt*s=_T42;
# 1733
Cyc_Port_gen_stmt(env,s);
return;}case 14:{struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*_T44=(struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*)_T3C;_T42= _T44->f1;_T34= _T44->f2;_T43= _T34.f0;}{struct Cyc_Absyn_Stmt*s=_T42;struct Cyc_Absyn_Exp*e=_T43;
# 1736
Cyc_Port_gen_stmt(env,s);_T35= (intptr_t)0;_T36= env;_T37= e;_T38= 
Cyc_Port_gen_exp(_T35,_T36,_T37);_T39= Cyc_Port_arith_ct();Cyc_Port_leq(_T38,_T39);
return;}default: _T3A= 
# 1740
_tag_fat("try/catch",sizeof(char),10U);_T3B= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T3A,_T3B);};}}struct _tuple20{struct Cyc_List_List*f0;struct Cyc_Absyn_Exp*f1;};
# 1745
static void*Cyc_Port_gen_initializer(struct Cyc_Port_Cenv*env,void*t,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;void*_T3;int*_T4;unsigned _T5;void*_T6;struct _tuple0*_T7;void*_T8;struct Cyc_Absyn_ArrayInfo _T9;struct Cyc_Absyn_ArrayInfo _TA;struct Cyc_Absyn_ArrayInfo _TB;struct Cyc_List_List*_TC;int _TD;struct Cyc_List_List*_TE;void*_TF;struct _tuple20*_T10;struct Cyc_List_List*_T11;uintptr_t _T12;struct _fat_ptr _T13;struct _fat_ptr _T14;struct Cyc_List_List*_T15;void*_T16;void*_T17;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T18;void*_T19;int*_T1A;int _T1B;void*_T1C;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1D;void*_T1E;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T1F;union Cyc_Absyn_AggrInfo _T20;struct _union_AggrInfo_UnknownAggr _T21;unsigned _T22;void*_T23;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T24;void*_T25;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T26;union Cyc_Absyn_AggrInfo _T27;struct _union_AggrInfo_UnknownAggr _T28;struct _tuple2 _T29;enum Cyc_Absyn_AggrKind _T2A;void*_T2B;void*_T2C;union Cyc_Absyn_AggrInfo _T2D;struct _union_AggrInfo_UnknownAggr _T2E;struct _tuple2 _T2F;struct _tuple0*_T30;struct _tuple13*_T31;struct _fat_ptr _T32;struct _fat_ptr _T33;void*_T34;void*_T35;union Cyc_Absyn_AggrInfo _T36;struct _union_AggrInfo_KnownAggr _T37;struct Cyc_Absyn_Aggrdecl**_T38;struct Cyc_Absyn_Aggrdecl*_T39;struct Cyc_Absyn_AggrdeclImpl*_T3A;struct Cyc_Absyn_AggrdeclImpl*_T3B;struct Cyc_List_List*_T3C;int _T3D;struct Cyc_List_List*_T3E;void*_T3F;struct _tuple20*_T40;struct Cyc_List_List*_T41;uintptr_t _T42;struct _fat_ptr _T43;struct _fat_ptr _T44;struct Cyc_List_List*_T45;void*_T46;struct Cyc_List_List*_T47;struct Cyc_Port_Cenv*_T48;struct Cyc_Absyn_Aggrfield*_T49;void*_T4A;struct Cyc_Absyn_Exp*_T4B;struct Cyc_List_List*_T4C;void*_T4D;struct _fat_ptr _T4E;struct _fat_ptr _T4F;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T50;union Cyc_Absyn_Cnst _T51;struct _union_Cnst_Wstring_c _T52;unsigned _T53;void*_T54;int*_T55;unsigned _T56;void*_T57;struct _tuple0*_T58;void*_T59;void*_T5A;void*_T5B;void*_T5C;intptr_t _T5D;struct Cyc_Port_Cenv*_T5E;struct Cyc_Absyn_Exp*_T5F;void*_T60;intptr_t _T61;struct Cyc_Port_Cenv*_T62;struct Cyc_Absyn_Exp*_T63;void*_T64;_T0= e;{
void*_T65=_T0->r;struct Cyc_List_List*_T66;_T1= (int*)_T65;_T2= *_T1;switch(_T2){case 35:{struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*_T67=(struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*)_T65;_T66= _T67->f2;}{struct Cyc_List_List*dles=_T66;_T66= dles;goto _LL4;}case 25:{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T67=(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_T65;_T66= _T67->f1;}_LL4: {struct Cyc_List_List*dles=_T66;_T66= dles;goto _LL6;}case 24:{struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*_T67=(struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*)_T65;_T66= _T67->f2;}_LL6: {struct Cyc_List_List*dles=_T66;
# 1752
LOOP: {struct Cyc_Absyn_Aggrdecl*_T67;struct _tuple0*_T68;uintptr_t _T69;void*_T6A;void*_T6B;_T3= t;_T4= (int*)_T3;_T5= *_T4;switch(_T5){case 8: _T6= t;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T6C=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T6;_T6B= _T6C->f1;}{struct _tuple0*n=_T6B;_T7= n;
# 1755
({__typeof__(Cyc_Absyn_Loc_n())_T6C=Cyc_Absyn_Loc_n();(*_T7).f0= _T6C;});
t= Cyc_Port_lookup_typedef(env,n);goto LOOP;}case 5: _T8= t;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T6C=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T8;_T9= _T6C->f1;_T6B= _T9.elt_type;_TA= _T6C->f1;_T6A= _TA.zero_term;_TB= _T6C->f1;_T69= _TB.zt_loc;}{void*et=_T6B;void*zt=_T6A;uintptr_t ztl=_T69;
# 1759
void*v=Cyc_Port_var();
void*q=Cyc_Port_var();
void*z=Cyc_Port_var();
void*t=Cyc_Port_type_to_ctype(env,et);
_TL193: _TC= dles;_TD= (int)_TC;if(_TD!=0)goto _TL191;else{goto _TL192;}
_TL191: _TE= dles;_TF= _TE->hd;_T10= (struct _tuple20*)_TF;{struct _tuple20 _T6C=*_T10;struct Cyc_Absyn_Exp*_T6D;struct Cyc_List_List*_T6E;_T6E= _T6C.f0;_T6D= _T6C.f1;{struct Cyc_List_List*d=_T6E;struct Cyc_Absyn_Exp*e=_T6D;_T11= d;_T12= (uintptr_t)_T11;
if(!_T12)goto _TL194;_T13= 
_tag_fat("designators in initializers",sizeof(char),28U);_T14= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T13,_T14);goto _TL195;_TL194: _TL195: {
void*te=Cyc_Port_gen_initializer(env,et,e);
Cyc_Port_leq(te,v);}}}_T15= dles;
# 1763
dles= _T15->tl;goto _TL193;_TL192: _T16= 
# 1770
Cyc_Port_array_ct(v,q,z);return _T16;}case 0: _T17= t;_T18= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T17;_T19= _T18->f1;_T1A= (int*)_T19;_T1B= *_T1A;if(_T1B!=24)goto _TL196;_T1C= t;_T1D= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1C;_T1E= _T1D->f1;_T1F= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T1E;_T20= _T1F->f1;_T21= _T20.UnknownAggr;_T22= _T21.tag;if(_T22!=1)goto _TL198;_T23= t;_T24= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T23;_T25= _T24->f1;_T26= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T25;_T27= _T26->f1;_T28= _T27.UnknownAggr;_T29= _T28.val;_T2A= _T29.f0;if(_T2A!=Cyc_Absyn_StructA)goto _TL19A;_T2B= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T6C=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2B;_T2C= _T6C->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T6D=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T2C;_T2D= _T6D->f1;_T2E= _T2D.UnknownAggr;_T2F= _T2E.val;_T68= _T2F.f1;}}{struct _tuple0*n=_T68;_T30= n;
# 1772
({__typeof__(Cyc_Absyn_Loc_n())_T6C=Cyc_Absyn_Loc_n();(*_T30).f0= _T6C;});_T31= 
Cyc_Port_lookup_struct_decl(env,n);{struct _tuple13 _T6C=*_T31;struct Cyc_Absyn_Aggrdecl*_T6D;_T6D= _T6C.f0;{struct Cyc_Absyn_Aggrdecl*ad=_T6D;
if(ad!=0)goto _TL19C;_T32= 
_tag_fat("struct is not yet defined",sizeof(char),26U);_T33= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T32,_T33);goto _TL19D;_TL19C: _TL19D: _T67= ad;goto _LL15;}}}_TL19A: goto _LL16;_TL198: _T34= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T6C=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T34;_T35= _T6C->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T6D=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T35;_T36= _T6D->f1;_T37= _T36.KnownAggr;_T38= _T37.val;{struct Cyc_Absyn_Aggrdecl*_T6E=*_T38;_T67= _T6E;}}}_LL15:{struct Cyc_Absyn_Aggrdecl*ad=_T67;_T39= ad;_T3A= _T39->impl;_T3B= 
# 1778
_check_null(_T3A);{struct Cyc_List_List*fields=_T3B->fields;
_TL1A1: _T3C= dles;_T3D= (int)_T3C;if(_T3D!=0)goto _TL19F;else{goto _TL1A0;}
_TL19F: _T3E= dles;_T3F= _T3E->hd;_T40= (struct _tuple20*)_T3F;{struct _tuple20 _T6C=*_T40;struct Cyc_Absyn_Exp*_T6D;struct Cyc_List_List*_T6E;_T6E= _T6C.f0;_T6D= _T6C.f1;{struct Cyc_List_List*d=_T6E;struct Cyc_Absyn_Exp*e=_T6D;_T41= d;_T42= (uintptr_t)_T41;
if(!_T42)goto _TL1A2;_T43= 
_tag_fat("designators in initializers",sizeof(char),28U);_T44= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T43,_T44);goto _TL1A3;_TL1A2: _TL1A3: _T45= 
_check_null(fields);_T46= _T45->hd;{struct Cyc_Absyn_Aggrfield*f=(struct Cyc_Absyn_Aggrfield*)_T46;_T47= fields;
fields= _T47->tl;_T48= env;_T49= f;_T4A= _T49->type;_T4B= e;{
void*te=Cyc_Port_gen_initializer(_T48,_T4A,_T4B);;}}}}_T4C= dles;
# 1779
dles= _T4C->tl;goto _TL1A1;_TL1A0: _T4D= 
# 1787
Cyc_Port_type_to_ctype(env,t);return _T4D;}}_TL196: goto _LL16;default: _LL16: _T4E= 
# 1789
_tag_fat("bad type for aggregate initializer",sizeof(char),35U);_T4F= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T4E,_T4F);};}}case 0: _T50= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T65;_T51= _T50->f1;_T52= _T51.Wstring_c;_T53= _T52.tag;switch(_T53){case 10: goto _LLA;case 11: _LLA:
# 1793
 LOOP2: {struct _tuple0*_T67;_T54= t;_T55= (int*)_T54;_T56= *_T55;switch(_T56){case 8: _T57= t;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T68=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T57;_T67= _T68->f1;}{struct _tuple0*n=_T67;_T58= n;
# 1796
({__typeof__(Cyc_Absyn_Loc_n())_T68=Cyc_Absyn_Loc_n();(*_T58).f0= _T68;});
t= Cyc_Port_lookup_typedef(env,n);goto LOOP2;}case 5: _T59= 
# 1800
Cyc_Port_arith_ct();_T5A= Cyc_Port_const_ct();_T5B= Cyc_Port_zterm_ct();_T5C= Cyc_Port_array_ct(_T59,_T5A,_T5B);return _T5C;default: _T5D= (intptr_t)0;_T5E= env;_T5F= e;_T60= 
# 1802
Cyc_Port_gen_exp(_T5D,_T5E,_T5F);return _T60;};}default: goto _LLB;};default: _LLB: _T61= (intptr_t)0;_T62= env;_T63= e;_T64= 
# 1805
Cyc_Port_gen_exp(_T61,_T62,_T63);return _T64;};}}
# 1810
static struct Cyc_Port_Cenv*Cyc_Port_gen_localdecl(struct Cyc_Port_Cenv*env,struct Cyc_Absyn_Decl*d,intptr_t fromglobal){struct Cyc_Absyn_Decl*_T0;int*_T1;int _T2;intptr_t _T3;struct Cyc_Port_Cenv*_T4;struct Cyc_Absyn_Vardecl*_T5;struct _tuple0*_T6;struct Cyc_Absyn_Vardecl*_T7;uintptr_t _T8;struct Cyc_Absyn_Vardecl*_T9;void*_TA;struct Cyc_Absyn_Vardecl*_TB;struct Cyc_Absyn_Exp*_TC;struct Cyc_Port_Cenv*_TD;struct Cyc_Port_GlobalCenv*_TE;intptr_t _TF;struct Cyc_Port_Cenv*_T10;void*_T11;void*_T12;struct Cyc_Absyn_Vardecl*_T13;struct Cyc_Absyn_Tqual _T14;intptr_t _T15;struct Cyc_Absyn_Vardecl*_T16;struct Cyc_Absyn_Tqual _T17;uintptr_t _T18;void*_T19;struct Cyc_Absyn_Vardecl*_T1A;struct Cyc_Absyn_Tqual _T1B;intptr_t _T1C;struct Cyc_Absyn_Vardecl*_T1D;struct _tuple0*_T1E;struct Cyc_Port_Cenv*_T1F;struct Cyc_Absyn_Vardecl*_T20;struct _tuple0*_T21;struct Cyc_Absyn_Vardecl*_T22;void*_T23;void*_T24;void*_T25;struct Cyc_Absyn_Vardecl*_T26;uintptr_t _T27;void*_T28;struct Cyc_Port_Cenv*_T29;struct Cyc_Absyn_Vardecl*_T2A;void*_T2B;void*_T2C;struct Cyc_Absyn_Vardecl*_T2D;struct Cyc_Absyn_Exp*_T2E;uintptr_t _T2F;struct Cyc_Absyn_Vardecl*_T30;struct Cyc_Port_Cenv*_T31;struct Cyc_Absyn_Vardecl*_T32;void*_T33;struct Cyc_Absyn_Exp*_T34;struct Cyc_Port_Cenv*_T35;struct _fat_ptr _T36;struct _fat_ptr _T37;_T0= d;{
void*_T38=_T0->r;struct Cyc_Absyn_Vardecl*_T39;_T1= (int*)_T38;_T2= *_T1;if(_T2!=0)goto _TL1A6;{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T3A=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T38;_T39= _T3A->f1;}{struct Cyc_Absyn_Vardecl*vd=_T39;_T3= fromglobal;
# 1813
if(_T3)goto _TL1A8;else{goto _TL1AA;}
_TL1AA: _T4= env;_T5= vd;_T6= _T5->name;_T7= vd;_T8= _T7->varloc;_T9= vd;_TA= _T9->type;_TB= vd;_TC= _TB->initializer;Cyc_Port_register_localvar_decl(_T4,_T6,_T8,_TA,_TC);goto _TL1A9;_TL1A8: _TL1A9: {
# 1816
void*t=Cyc_Port_var();
void*q;_TD= env;_TE= _TD->gcenv;_TF= _TE->porting;
if(!_TF)goto _TL1AB;
q= Cyc_Port_var();_T10= env;_T11= q;_T13= vd;_T14= _T13->tq;_T15= _T14.print_const;
if(!_T15)goto _TL1AD;_T12= Cyc_Port_const_ct();goto _TL1AE;_TL1AD: _T12= Cyc_Port_notconst_ct();_TL1AE: _T16= vd;_T17= _T16->tq;_T18= _T17.loc;Cyc_Port_register_const_cvar(_T10,_T11,_T12,_T18);goto _TL1AC;
# 1827
_TL1AB: _T1A= vd;_T1B= _T1A->tq;_T1C= _T1B.print_const;if(!_T1C)goto _TL1AF;_T19= Cyc_Port_const_ct();goto _TL1B0;_TL1AF: _T19= Cyc_Port_notconst_ct();_TL1B0: q= _T19;_TL1AC: _T1D= vd;_T1E= _T1D->name;
# 1829
({__typeof__(Cyc_Absyn_Loc_n())_T3A=Cyc_Absyn_Loc_n();(*_T1E).f0= _T3A;});_T1F= env;_T20= vd;_T21= _T20->name;_T22= vd;_T23= _T22->type;_T24= q;_T25= t;_T26= vd;_T27= _T26->varloc;
env= Cyc_Port_add_var(_T1F,_T21,_T23,_T24,_T25,_T27);_T28= t;_T29= env;_T2A= vd;_T2B= _T2A->type;_T2C= 
Cyc_Port_type_to_ctype(_T29,_T2B);Cyc_Port_unifies(_T28,_T2C);_T2D= vd;_T2E= _T2D->initializer;_T2F= (uintptr_t)_T2E;
if(!_T2F)goto _TL1B1;_T30= vd;{
struct Cyc_Absyn_Exp*e=_T30->initializer;_T31= env;_T32= vd;_T33= _T32->type;_T34= e;{
void*t2=Cyc_Port_gen_initializer(_T31,_T33,_T34);
Cyc_Port_leq(t2,t);}}goto _TL1B2;_TL1B1: _TL1B2: _T35= env;
# 1837
return _T35;}}_TL1A6: _T36= 
# 1839
_tag_fat("non-local decl that isn't a variable",sizeof(char),37U);_T37= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T36,_T37);;}}
# 1843
static struct _tuple8*Cyc_Port_make_targ(struct _tuple8*arg){struct _tuple8*_T0;struct _tuple8*_T1;_T0= arg;{
struct _tuple8 _T2=*_T0;void*_T3;struct Cyc_Absyn_Tqual _T4;struct _fat_ptr*_T5;_T5= _T2.f0;_T4= _T2.f1;_T3= _T2.f2;{struct _fat_ptr*x=_T5;struct Cyc_Absyn_Tqual q=_T4;void*t=_T3;{struct _tuple8*_T6=_cycalloc(sizeof(struct _tuple8));
_T6->f0= 0;_T6->f1= q;_T6->f2= t;_T1= (struct _tuple8*)_T6;}return _T1;}}}struct _tuple21{struct _fat_ptr*f0;void*f1;void*f2;void*f3;};static struct _tuple8*Cyc_Port_make_targ(struct _tuple8*);static void*Cyc_Port_make_targ__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Port_make_targ((struct _tuple8*)a0);}static const struct _CycFn Cyc_Port_make_targ__fn={(void(*)(void))Cyc_Port_make_targ__entry,(void(*)(void))Cyc_Port_make_targ};
# 1850
static struct Cyc_Port_Cenv*Cyc_Port_gen_topdecl(struct Cyc_Port_Cenv*env,struct Cyc_Absyn_Decl*d){struct Cyc_Absyn_Decl*_T0;int*_T1;unsigned _T2;struct Cyc_Port_Cenv*_T3;struct Cyc_Port_GlobalCenv*_T4;struct Cyc_Port_Cenv*_T5;struct Cyc_Port_Cenv*_T6;struct Cyc_Port_GlobalCenv*_T7;struct Cyc_Port_Cenv*_T8;struct Cyc_Absyn_Vardecl*_T9;struct _tuple0*_TA;struct Cyc_Port_Cenv*_TB;struct Cyc_Absyn_Vardecl*_TC;struct _tuple0*_TD;intptr_t _TE;struct Cyc_Port_Cenv*_TF;struct Cyc_Absyn_Vardecl*_T10;struct _tuple0*_T11;struct _tuple14 _T12;struct _tuple14 _T13;struct Cyc_Port_Cenv*_T14;struct Cyc_Port_GlobalCenv*_T15;intptr_t _T16;struct Cyc_Port_Cenv*_T17;struct Cyc_Absyn_Vardecl*_T18;struct _tuple0*_T19;intptr_t _T1A;struct Cyc_Port_Cenv*_T1B;void*_T1C;void*_T1D;struct Cyc_Absyn_Vardecl*_T1E;struct Cyc_Absyn_Tqual _T1F;intptr_t _T20;struct Cyc_Absyn_Vardecl*_T21;struct Cyc_Absyn_Tqual _T22;uintptr_t _T23;void*_T24;struct Cyc_Absyn_Vardecl*_T25;struct Cyc_Absyn_Tqual _T26;intptr_t _T27;void*_T28;struct Cyc_Port_Cenv*_T29;struct Cyc_Absyn_Vardecl*_T2A;void*_T2B;void*_T2C;struct Cyc_Absyn_Vardecl*_T2D;struct Cyc_Absyn_Exp*_T2E;uintptr_t _T2F;struct Cyc_Absyn_Vardecl*_T30;struct Cyc_Port_Cenv*_T31;struct Cyc_Absyn_Vardecl*_T32;void*_T33;struct Cyc_Absyn_Exp*_T34;void*_T35;void*_T36;struct Cyc_Port_Cenv*_T37;struct Cyc_Port_Cenv*_T38;struct Cyc_Absyn_Decl*_T39;intptr_t _T3A;struct Cyc_Port_Cenv*_T3B;struct Cyc_Absyn_Fndecl*_T3C;struct _tuple0*_T3D;struct Cyc_Port_Cenv*_T3E;struct Cyc_Absyn_Fndecl*_T3F;struct _tuple0*_T40;intptr_t _T41;struct Cyc_Port_Cenv*_T42;struct Cyc_Absyn_Fndecl*_T43;struct _tuple0*_T44;struct Cyc_Absyn_Fndecl*_T45;struct Cyc_Absyn_FnInfo _T46;struct Cyc_Absyn_Fndecl*_T47;struct Cyc_Absyn_FnInfo _T48;const struct _CycFn*_T49;struct Cyc_List_List*_T4A;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T4B;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T4C;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T4D;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T4E;uintptr_t _T4F;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T50;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T51;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T52;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T53;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T54;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T55;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T56;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T57;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T58;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T59;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T5A;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T5B;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T5C;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T5D;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T5E;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T5F;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T60;struct Cyc_List_List*_T61;uintptr_t _T62;struct Cyc_List_List*_T63;void*_T64;struct _tuple8*_T65;struct Cyc_Port_Cenv*_T66;struct Cyc_Port_GlobalCenv*_T67;intptr_t _T68;struct Cyc_Port_Cenv*_T69;void*_T6A;void*_T6B;struct Cyc_Absyn_Tqual _T6C;intptr_t _T6D;struct Cyc_Absyn_Tqual _T6E;uintptr_t _T6F;void*_T70;struct Cyc_Absyn_Tqual _T71;intptr_t _T72;struct Cyc_List_List*_T73;struct _tuple21*_T74;struct Cyc_List_List*_T75;struct Cyc_List_List*_T76;struct Cyc_Absyn_Fndecl*_T77;struct _tuple0*_T78;struct Cyc_Port_Cenv*_T79;struct Cyc_Absyn_Fndecl*_T7A;struct _tuple0*_T7B;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T7C;void*_T7D;void*_T7E;void*_T7F;uintptr_t _T80;struct Cyc_List_List*_T81;uintptr_t _T82;struct Cyc_List_List*_T83;void*_T84;struct _tuple21*_T85;struct Cyc_Port_Cenv*_T86;struct _tuple0*_T87;void*_T88;void*_T89;void*_T8A;uintptr_t _T8B;struct Cyc_List_List*_T8C;struct Cyc_Port_Cenv*_T8D;struct Cyc_Absyn_Fndecl*_T8E;struct Cyc_Absyn_Stmt*_T8F;intptr_t _T90;void*_T91;const struct _CycFn*_T92;struct Cyc_Dict_Dict*_T93;struct Cyc_Dict_Dict*_T94;void*_T95;struct Cyc_Port_Cenv*_T96;struct Cyc_Dict_Dict _T97;intptr_t _T98;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T99;void*_T9A;void*_T9B;struct Cyc_Port_Cenv*_T9C;struct Cyc_Absyn_Fndecl*_T9D;struct _tuple0*_T9E;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T9F;void*_TA0;void*_TA1;void*_TA2;uintptr_t _TA3;struct _tuple17*_TA4;uintptr_t _TA5;struct _tuple17*_TA6;struct _tuple14*_TA7;void*_TA8;void*_TA9;void*_TAA;void*_TAB;struct Cyc_Port_Cenv*_TAC;struct Cyc_Dict_Dict _TAD;intptr_t _TAE;void*_TAF;void*_TB0;struct Cyc_Port_Cenv*_TB1;struct Cyc_Absyn_Typedefdecl*_TB2;void*_TB3;struct Cyc_Absyn_Typedefdecl*_TB4;struct _tuple0*_TB5;struct Cyc_Port_Cenv*_TB6;struct Cyc_Absyn_Typedefdecl*_TB7;struct _tuple0*_TB8;void*_TB9;void*_TBA;struct Cyc_Port_Cenv*_TBB;struct Cyc_Absyn_Aggrdecl*_TBC;struct Cyc_Absyn_Aggrdecl*_TBD;struct _tuple0*_TBE;struct Cyc_Absyn_Aggrdecl*_TBF;struct Cyc_Absyn_Aggrdecl*_TC0;struct Cyc_Absyn_AggrdeclImpl*_TC1;uintptr_t _TC2;struct _tuple13*_TC3;struct _tuple13 _TC4;struct Cyc_Absyn_Aggrdecl*_TC5;struct Cyc_Absyn_AggrdeclImpl*_TC6;struct Cyc_List_List*_TC7;uintptr_t _TC8;struct Cyc_List_List*_TC9;void*_TCA;struct Cyc_Port_Cenv*_TCB;struct Cyc_Port_GlobalCenv*_TCC;intptr_t _TCD;struct Cyc_Port_Cenv*_TCE;void*_TCF;void*_TD0;struct Cyc_Absyn_Aggrfield*_TD1;struct Cyc_Absyn_Tqual _TD2;intptr_t _TD3;struct Cyc_Absyn_Aggrfield*_TD4;struct Cyc_Absyn_Tqual _TD5;uintptr_t _TD6;void*_TD7;struct Cyc_Absyn_Aggrfield*_TD8;struct Cyc_Absyn_Tqual _TD9;intptr_t _TDA;struct Cyc_Port_Cenv*_TDB;struct Cyc_Absyn_Aggrfield*_TDC;void*_TDD;struct Cyc_List_List*_TDE;void*_TDF;struct Cyc_Port_Cfield*_TE0;struct Cyc_List_List*_TE1;struct Cyc_List_List*_TE2;struct Cyc_Port_Cfield*_TE3;struct Cyc_Absyn_Aggrfield*_TE4;struct Cyc_List_List*_TE5;struct _tuple13*_TE6;struct _tuple13 _TE7;struct Cyc_List_List*_TE8;struct _tuple13*_TE9;struct Cyc_Port_Cenv*_TEA;struct Cyc_Absyn_Enumdecl*_TEB;struct _tuple0*_TEC;struct Cyc_Absyn_Enumdecl*_TED;struct Cyc_Core_Opt*_TEE;uintptr_t _TEF;struct Cyc_Absyn_Enumdecl*_TF0;struct Cyc_Core_Opt*_TF1;void*_TF2;struct Cyc_List_List*_TF3;uintptr_t _TF4;struct Cyc_List_List*_TF5;void*_TF6;struct Cyc_Absyn_Enumfield*_TF7;struct _tuple0*_TF8;struct Cyc_Port_Cenv*_TF9;struct Cyc_List_List*_TFA;void*_TFB;struct Cyc_Absyn_Enumfield*_TFC;struct _tuple0*_TFD;struct Cyc_Absyn_Enumdecl*_TFE;struct _tuple0*_TFF;struct Cyc_Absyn_Enumdecl*_T100;void*_T101;void*_T102;void*_T103;uintptr_t _T104;struct Cyc_List_List*_T105;struct Cyc_Port_Cenv*_T106;struct Cyc_Port_Cenv*_T107;struct Cyc_Port_GlobalCenv*_T108;intptr_t _T109;struct Cyc___cycFILE*_T10A;struct _fat_ptr _T10B;struct _fat_ptr _T10C;struct Cyc_Port_Cenv*_T10D;_T0= d;{
void*_T10E=_T0->r;struct Cyc_Absyn_Enumdecl*_T10F;struct Cyc_Absyn_Aggrdecl*_T110;struct Cyc_Absyn_Typedefdecl*_T111;struct Cyc_Absyn_Fndecl*_T112;struct Cyc_Absyn_Vardecl*_T113;_T1= (int*)_T10E;_T2= *_T1;switch(_T2){case 13: _T3= env;_T4= _T3->gcenv;
# 1853
_T4->porting= (intptr_t)1;_T5= env;
return _T5;case 14: _T6= env;_T7= _T6->gcenv;
# 1856
_T7->porting= (intptr_t)0;_T8= env;
return _T8;case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T114=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T10E;_T113= _T114->f1;}{struct Cyc_Absyn_Vardecl*vd=_T113;_T9= vd;_TA= _T9->name;
# 1859
({__typeof__(Cyc_Absyn_Loc_n())_T114=Cyc_Absyn_Loc_n();(*_TA).f0= _T114;});_TB= env;_TC= vd;_TD= _TC->name;_TE= 
# 1863
Cyc_Port_declared_var(_TB,_TD);if(!_TE)goto _TL1B4;_TF= env;_T10= vd;_T11= _T10->name;{
struct _tuple16 _T114=Cyc_Port_lookup_var(_TF,_T11);uintptr_t _T115;struct _tuple14 _T116;_T116= _T114.f0;_T115= _T114.f1;{struct _tuple14 p=_T116;uintptr_t loc=_T115;void*_T117;void*_T118;_T12= p;_T118= _T12.f0;_T13= p;_T117= _T13.f1;{void*q=_T118;void*t=_T117;
# 1866
void*q2;_T14= env;_T15= _T14->gcenv;_T16= _T15->porting;
if(!_T16)goto _TL1B6;_T17= env;_T18= vd;_T19= _T18->name;_T1A= Cyc_Port_isfn(_T17,_T19);if(_T1A)goto _TL1B6;else{goto _TL1B8;}
_TL1B8: q2= Cyc_Port_var();_T1B= env;_T1C= q2;_T1E= vd;_T1F= _T1E->tq;_T20= _T1F.print_const;
if(!_T20)goto _TL1B9;_T1D= Cyc_Port_const_ct();goto _TL1BA;_TL1B9: _T1D= Cyc_Port_notconst_ct();_TL1BA: _T21= vd;_T22= _T21->tq;_T23= _T22.loc;Cyc_Port_register_const_cvar(_T1B,_T1C,_T1D,_T23);goto _TL1B7;
# 1876
_TL1B6: _T25= vd;_T26= _T25->tq;_T27= _T26.print_const;if(!_T27)goto _TL1BB;_T24= Cyc_Port_const_ct();goto _TL1BC;_TL1BB: _T24= Cyc_Port_notconst_ct();_TL1BC: q2= _T24;_TL1B7:
# 1878
 Cyc_Port_unifies(q,q2);_T28= t;_T29= env;_T2A= vd;_T2B= _T2A->type;_T2C= 
Cyc_Port_type_to_ctype(_T29,_T2B);Cyc_Port_unifies(_T28,_T2C);_T2D= vd;_T2E= _T2D->initializer;_T2F= (uintptr_t)_T2E;
if(!_T2F)goto _TL1BD;_T30= vd;{
struct Cyc_Absyn_Exp*e=_T30->initializer;_T31= env;_T32= vd;_T33= _T32->type;_T34= e;_T35= 
Cyc_Port_gen_initializer(_T31,_T33,_T34);_T36= t;Cyc_Port_leq(_T35,_T36);}goto _TL1BE;_TL1BD: _TL1BE: _T37= env;
# 1884
return _T37;}}}
# 1886
_TL1B4: _T38= env;_T39= d;_T3A= (intptr_t)1;_T3B= Cyc_Port_gen_localdecl(_T38,_T39,_T3A);return _T3B;}case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T114=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T10E;_T112= _T114->f1;}{struct Cyc_Absyn_Fndecl*fd=_T112;_T3C= fd;_T3D= _T3C->name;
# 1892
({__typeof__(Cyc_Absyn_Loc_n())_T114=Cyc_Absyn_Loc_n();(*_T3D).f0= _T114;});{
struct _tuple17*predeclared=0;_T3E= env;_T3F= fd;_T40= _T3F->name;_T41= 
# 1895
Cyc_Port_declared_var(_T3E,_T40);if(!_T41)goto _TL1BF;_T42= env;_T43= fd;_T44= _T43->name;
predeclared= Cyc_Port_lookup_full_var(_T42,_T44);goto _TL1C0;_TL1BF: _TL1C0: _T45= fd;_T46= _T45->i;{
# 1898
void*rettype=_T46.ret_type;_T47= fd;_T48= _T47->i;{
struct Cyc_List_List*args=_T48.args;_T49= & Cyc_Port_make_targ__fn;_T4A= args;{
struct Cyc_List_List*targs=Cyc_List_map(_T49,_T4A);
struct Cyc_Absyn_FnType_Absyn_Type_struct*fntype;fntype= _cycalloc(sizeof(struct Cyc_Absyn_FnType_Absyn_Type_struct));_T4B= fntype;_T4B->tag= 6;_T4C= fntype;_T4C->f1.tvars= 0;_T4D= fntype;_T4D->f1.effect= 0;_T4E= fntype;_T4F= (uintptr_t)0U;({__typeof__(Cyc_Absyn_empty_tqual(_T4F))_T114=Cyc_Absyn_empty_tqual(_T4F);_T4E->f1.ret_tqual= _T114;});_T50= fntype;_T50->f1.ret_type= rettype;_T51= fntype;_T51->f1.args= targs;_T52= fntype;_T52->f1.c_varargs= (intptr_t)0;_T53= fntype;_T53->f1.cyc_varargs= 0;_T54= fntype;
_T54->f1.qual_bnd= 0;_T55= fntype;_T55->f1.attributes= 0;_T56= fntype;_T56->f1.checks_clause= 0;_T57= fntype;_T57->f1.checks_assn= 0;_T58= fntype;_T58->f1.requires_clause= 0;_T59= fntype;_T59->f1.requires_assn= 0;_T5A= fntype;_T5A->f1.ensures_clause= 0;_T5B= fntype;
_T5B->f1.ensures_assn= 0;_T5C= fntype;_T5C->f1.throws_clause= 0;_T5D= fntype;_T5D->f1.throws_assn= 0;_T5E= fntype;_T5E->f1.return_value= 0;_T5F= fntype;_T5F->f1.arg_vardecls= 0;_T60= fntype;_T60->f1.effconstr= 0;{
# 1906
struct Cyc_Port_Cenv*fn_env=Cyc_Port_set_cpos(env,2U);
void*c_rettype=Cyc_Port_type_to_ctype(fn_env,rettype);
struct Cyc_List_List*c_args=0;
struct Cyc_List_List*c_arg_types=0;{
struct Cyc_List_List*xs=args;_TL1C4: _T61= xs;_T62= (uintptr_t)_T61;if(_T62)goto _TL1C2;else{goto _TL1C3;}
_TL1C2: _T63= xs;_T64= _T63->hd;_T65= (struct _tuple8*)_T64;{struct _tuple8 _T114=*_T65;void*_T115;struct Cyc_Absyn_Tqual _T116;struct _fat_ptr*_T117;_T117= _T114.f0;_T116= _T114.f1;_T115= _T114.f2;{struct _fat_ptr*x=_T117;struct Cyc_Absyn_Tqual tq=_T116;void*t=_T115;
# 1914
void*ct=Cyc_Port_type_to_ctype(fn_env,t);
void*tqv;_T66= env;_T67= _T66->gcenv;_T68= _T67->porting;
if(!_T68)goto _TL1C5;
tqv= Cyc_Port_var();_T69= env;_T6A= tqv;_T6C= tq;_T6D= _T6C.print_const;
if(!_T6D)goto _TL1C7;_T6B= Cyc_Port_const_ct();goto _TL1C8;_TL1C7: _T6B= Cyc_Port_notconst_ct();_TL1C8: _T6E= tq;_T6F= _T6E.loc;Cyc_Port_register_const_cvar(_T69,_T6A,_T6B,_T6F);goto _TL1C6;
# 1925
_TL1C5: _T71= tq;_T72= _T71.print_const;if(!_T72)goto _TL1C9;_T70= Cyc_Port_const_ct();goto _TL1CA;_TL1C9: _T70= Cyc_Port_notconst_ct();_TL1CA: tqv= _T70;_TL1C6:{struct Cyc_List_List*_T118=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple21*_T119=_cycalloc(sizeof(struct _tuple21));
# 1927
_T119->f0= x;_T119->f1= t;_T119->f2= tqv;_T119->f3= ct;_T74= (struct _tuple21*)_T119;}_T118->hd= _T74;_T118->tl= c_args;_T73= (struct Cyc_List_List*)_T118;}c_args= _T73;{struct Cyc_List_List*_T118=_cycalloc(sizeof(struct Cyc_List_List));
_T118->hd= ct;_T118->tl= c_arg_types;_T75= (struct Cyc_List_List*)_T118;}c_arg_types= _T75;}}_T76= xs;
# 1910
xs= _T76->tl;goto _TL1C4;_TL1C3:;}
# 1930
c_args= Cyc_List_imp_rev(c_args);
c_arg_types= Cyc_List_imp_rev(c_arg_types);{
void*ctype=Cyc_Port_fn_ct(c_rettype,c_arg_types);_T77= fd;_T78= _T77->name;
# 1936
({__typeof__(Cyc_Absyn_Loc_n())_T114=Cyc_Absyn_Loc_n();(*_T78).f0= _T114;});_T79= fn_env;_T7A= fd;_T7B= _T7A->name;_T7C= fntype;_T7D= (void*)_T7C;_T7E= 
Cyc_Port_const_ct();_T7F= ctype;_T80= (uintptr_t)0U;fn_env= Cyc_Port_add_var(_T79,_T7B,_T7D,_T7E,_T7F,_T80);
Cyc_Port_add_return_type(fn_env,c_rettype);{
struct Cyc_List_List*xs=c_args;_TL1CE: _T81= xs;_T82= (uintptr_t)_T81;if(_T82)goto _TL1CC;else{goto _TL1CD;}
_TL1CC: _T83= xs;_T84= _T83->hd;_T85= (struct _tuple21*)_T84;{struct _tuple21 _T114=*_T85;void*_T115;void*_T116;void*_T117;struct _fat_ptr*_T118;_T118= _T114.f0;_T117= _T114.f1;_T116= _T114.f2;_T115= _T114.f3;{struct _fat_ptr*x=_T118;void*t=_T117;void*q=_T116;void*ct=_T115;_T86= fn_env;{struct _tuple0*_T119=_cycalloc(sizeof(struct _tuple0));
({__typeof__(Cyc_Absyn_Loc_n())_T11A=Cyc_Absyn_Loc_n();_T119->f0= _T11A;});({__typeof__(_check_null(x))_T11A=_check_null(x);_T119->f1= _T11A;});_T87= (struct _tuple0*)_T119;}_T88= t;_T89= q;_T8A= ct;_T8B= (uintptr_t)0U;fn_env= Cyc_Port_add_var(_T86,_T87,_T88,_T89,_T8A,_T8B);}}_T8C= xs;
# 1939
xs= _T8C->tl;goto _TL1CE;_TL1CD:;}_T8D= fn_env;_T8E= fd;_T8F= _T8E->body;
# 1943
Cyc_Port_gen_stmt(_T8D,_T8F);_T90= (intptr_t)0;_T91= ctype;
# 1948
Cyc_Port_generalize(_T90,_T91);_T92= & Cyc_strptrcmp__fn;{
# 1955
struct Cyc_Dict_Dict counts=Cyc_Dict_empty(_T92);_T93= & counts;_T94= (struct Cyc_Dict_Dict*)_T93;_T95= ctype;
Cyc_Port_region_counts(_T94,_T95);_T96= env;_T97= counts;_T98= (intptr_t)1;_T99= fntype;_T9A= (void*)_T99;_T9B= ctype;
# 1959
Cyc_Port_register_rgns(_T96,_T97,_T98,_T9A,_T9B);_T9C= fn_env;_T9D= fd;_T9E= _T9D->name;_T9F= fntype;_TA0= (void*)_T9F;_TA1= 
Cyc_Port_const_ct();_TA2= ctype;_TA3= (uintptr_t)0U;env= Cyc_Port_add_var(_T9C,_T9E,_TA0,_TA1,_TA2,_TA3);_TA4= predeclared;_TA5= (uintptr_t)_TA4;
if(!_TA5)goto _TL1CF;_TA6= predeclared;{
# 1968
struct _tuple17 _T114=*_TA6;void*_T115;void*_T116;void*_T117;_T117= _T114.f0;_TA7= _T114.f1;{struct _tuple14 _T118=*_TA7;_T116= _T118.f0;_T115= _T118.f1;}{void*orig_type=_T117;void*q2=_T116;void*t2=_T115;_TA8= q2;_TA9= 
Cyc_Port_const_ct();Cyc_Port_unifies(_TA8,_TA9);_TAA= t2;_TAB= 
Cyc_Port_instantiate(ctype);Cyc_Port_unifies(_TAA,_TAB);_TAC= env;_TAD= counts;_TAE= (intptr_t)1;_TAF= orig_type;_TB0= ctype;
# 1972
Cyc_Port_register_rgns(_TAC,_TAD,_TAE,_TAF,_TB0);}}goto _TL1D0;_TL1CF: _TL1D0: _TB1= env;
# 1974
return _TB1;}}}}}}}}case 8:{struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*_T114=(struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*)_T10E;_T111= _T114->f1;}{struct Cyc_Absyn_Typedefdecl*td=_T111;_TB2= td;_TB3= _TB2->defn;{
# 1980
void*t=_check_null(_TB3);
void*ct=Cyc_Port_type_to_ctype(env,t);_TB4= td;_TB5= _TB4->name;
({__typeof__(Cyc_Absyn_Loc_n())_T114=Cyc_Absyn_Loc_n();(*_TB5).f0= _T114;});_TB6= env;_TB7= td;_TB8= _TB7->name;_TB9= t;_TBA= ct;
Cyc_Port_add_typedef(_TB6,_TB8,_TB9,_TBA);_TBB= env;
return _TBB;}}case 5:{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T114=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T10E;_T110= _T114->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_T110;_TBC= ad;{
# 1990
struct _tuple0*name=_TBC->name;_TBD= ad;_TBE= _TBD->name;
({__typeof__(Cyc_Absyn_Loc_n())_T114=Cyc_Absyn_Loc_n();(*_TBE).f0= _T114;});{
struct _tuple13*previous;
struct Cyc_List_List*curr=0;_TBF= ad;{
enum Cyc_Absyn_AggrKind _T114=_TBF->kind;if(_T114!=Cyc_Absyn_StructA)goto _TL1D1;
# 1996
previous= Cyc_Port_lookup_struct_decl(env,name);goto _LL20;_TL1D1:
# 1999
 previous= Cyc_Port_lookup_union_decl(env,name);goto _LL20;_LL20:;}_TC0= ad;_TC1= _TC0->impl;_TC2= (uintptr_t)_TC1;
# 2002
if(!_TC2)goto _TL1D3;_TC3= previous;_TC4= *_TC3;{
struct Cyc_List_List*cf=_TC4.f1;_TC5= ad;_TC6= _TC5->impl;{
struct Cyc_List_List*fields=_TC6->fields;_TL1D8: _TC7= fields;_TC8= (uintptr_t)_TC7;if(_TC8)goto _TL1D6;else{goto _TL1D7;}
_TL1D6: _TC9= fields;_TCA= _TC9->hd;{struct Cyc_Absyn_Aggrfield*f=(struct Cyc_Absyn_Aggrfield*)_TCA;
void*qv;_TCB= env;_TCC= _TCB->gcenv;_TCD= _TCC->porting;
if(!_TCD)goto _TL1D9;
qv= Cyc_Port_var();_TCE= env;_TCF= qv;_TD1= f;_TD2= _TD1->tq;_TD3= _TD2.print_const;
if(!_TD3)goto _TL1DB;_TD0= Cyc_Port_const_ct();goto _TL1DC;_TL1DB: _TD0= Cyc_Port_notconst_ct();_TL1DC: _TD4= f;_TD5= _TD4->tq;_TD6= _TD5.loc;Cyc_Port_register_const_cvar(_TCE,_TCF,_TD0,_TD6);goto _TL1DA;
# 2018
_TL1D9: _TD8= f;_TD9= _TD8->tq;_TDA= _TD9.print_const;if(!_TDA)goto _TL1DD;_TD7= Cyc_Port_const_ct();goto _TL1DE;_TL1DD: _TD7= Cyc_Port_notconst_ct();_TL1DE: qv= _TD7;_TL1DA: _TDB= env;_TDC= f;_TDD= _TDC->type;{
# 2020
void*ct=Cyc_Port_type_to_ctype(_TDB,_TDD);
if(cf==0)goto _TL1DF;_TDE= cf;_TDF= _TDE->hd;_TE0= (struct Cyc_Port_Cfield*)_TDF;{
struct Cyc_Port_Cfield _T114=*_TE0;void*_T115;void*_T116;_T116= _T114.qual;_T115= _T114.type;{void*qv2=_T116;void*ct2=_T115;_TE1= cf;
cf= _TE1->tl;
Cyc_Port_unifies(qv,qv2);
Cyc_Port_unifies(ct,ct2);}}goto _TL1E0;_TL1DF: _TL1E0:{struct Cyc_List_List*_T114=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Port_Cfield*_T115=_cycalloc(sizeof(struct Cyc_Port_Cfield));
# 2027
_T115->qual= qv;_TE4= f;_T115->f= _TE4->name;_T115->type= ct;_TE3= (struct Cyc_Port_Cfield*)_T115;}_T114->hd= _TE3;_T114->tl= curr;_TE2= (struct Cyc_List_List*)_T114;}curr= _TE2;}}_TE5= fields;
# 2004
fields= _TE5->tl;goto _TL1D8;_TL1D7:;}
# 2029
curr= Cyc_List_imp_rev(curr);_TE6= previous;_TE7= *_TE6;_TE8= _TE7.f1;
if(_TE8!=0)goto _TL1E1;_TE9= previous;
(*_TE9).f1= curr;goto _TL1E2;_TL1E1: _TL1E2:;}goto _TL1D4;_TL1D3: _TL1D4: _TEA= env;
# 2034
return _TEA;}}}case 7:{struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*_T114=(struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*)_T10E;_T10F= _T114->f1;}{struct Cyc_Absyn_Enumdecl*ed=_T10F;_TEB= ed;_TEC= _TEB->name;
# 2039
({__typeof__(Cyc_Absyn_Loc_n())_T114=Cyc_Absyn_Loc_n();(*_TEC).f0= _T114;});_TED= ed;_TEE= _TED->fields;_TEF= (uintptr_t)_TEE;
# 2041
if(!_TEF)goto _TL1E3;_TF0= ed;_TF1= _TF0->fields;_TF2= _TF1->v;{
struct Cyc_List_List*fs=(struct Cyc_List_List*)_TF2;_TL1E8: _TF3= fs;_TF4= (uintptr_t)_TF3;if(_TF4)goto _TL1E6;else{goto _TL1E7;}
_TL1E6: _TF5= fs;_TF6= _TF5->hd;_TF7= (struct Cyc_Absyn_Enumfield*)_TF6;_TF8= _TF7->name;({__typeof__(Cyc_Absyn_Loc_n())_T114=Cyc_Absyn_Loc_n();(*_TF8).f0= _T114;});_TF9= env;_TFA= fs;_TFB= _TFA->hd;_TFC= (struct Cyc_Absyn_Enumfield*)_TFB;_TFD= _TFC->name;_TFE= ed;_TFF= _TFE->name;_T100= ed;_T101= 
Cyc_Absyn_enum_type(_TFF,_T100);_T102= Cyc_Port_const_ct();_T103= Cyc_Port_arith_ct();_T104= (uintptr_t)0U;env= Cyc_Port_add_var(_TF9,_TFD,_T101,_T102,_T103,_T104);_T105= fs;
# 2042
fs= _T105->tl;goto _TL1E8;_TL1E7:;}goto _TL1E4;_TL1E3: _TL1E4: _T106= env;
# 2046
return _T106;}default: _T107= env;_T108= _T107->gcenv;_T109= _T108->porting;
# 2048
if(!_T109)goto _TL1E9;_T10A= Cyc_stderr;_T10B= 
# 2051
_tag_fat("Warning: Cyclone declaration found in code to be ported -- skipping.",sizeof(char),69U);_T10C= _tag_fat(0U,sizeof(void*),0);
# 2049
Cyc_fprintf(_T10A,_T10B,_T10C);goto _TL1EA;_TL1E9: _TL1EA: _T10D= env;
# 2052
return _T10D;};}}
# 2057
static struct Cyc_Port_Cenv*Cyc_Port_gen_topdecls(struct Cyc_Port_Cenv*env,struct Cyc_List_List*ds){struct Cyc_List_List*_T0;uintptr_t _T1;struct Cyc_Port_Cenv*_T2;struct Cyc_List_List*_T3;void*_T4;struct Cyc_Absyn_Decl*_T5;struct Cyc_List_List*_T6;struct Cyc_Port_Cenv*_T7;
_TL1EE: _T0= ds;_T1= (uintptr_t)_T0;if(_T1)goto _TL1EC;else{goto _TL1ED;}
_TL1EC: _T2= env;_T3= ds;_T4= _T3->hd;_T5= (struct Cyc_Absyn_Decl*)_T4;env= Cyc_Port_gen_topdecl(_T2,_T5);_T6= ds;
# 2058
ds= _T6->tl;goto _TL1EE;_TL1ED: _T7= env;
# 2060
return _T7;}int  __attribute__((weak )) Cyc_Port_cmp_edit__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Port_cmp_edit((struct Cyc_Port_Edit*)a0,(struct Cyc_Port_Edit*)a1);}const struct _CycFn Cyc_Port_cmp_edit__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Port_cmp_edit__entry,(void(*)(void))Cyc_Port_cmp_edit};
# 2063
static struct Cyc_List_List*Cyc_Port_gen_edits(struct Cyc_List_List*ds){struct Cyc_Port_Cenv*_T0;struct Cyc_List_List*_T1;struct Cyc_Port_Cenv*_T2;struct Cyc_Port_GlobalCenv*_T3;struct Cyc_Port_Cenv*_T4;struct Cyc_Port_GlobalCenv*_T5;struct Cyc_Port_Cenv*_T6;struct Cyc_Port_GlobalCenv*_T7;struct Cyc_Port_Cenv*_T8;struct Cyc_Port_GlobalCenv*_T9;struct Cyc_Port_Cenv*_TA;struct Cyc_Port_GlobalCenv*_TB;struct Cyc_List_List*_TC;uintptr_t _TD;struct Cyc_List_List*_TE;void*_TF;struct _tuple19*_T10;struct Cyc_List_List*_T11;struct Cyc_List_List*_T12;uintptr_t _T13;struct Cyc_List_List*_T14;void*_T15;struct _tuple19*_T16;struct Cyc_List_List*_T17;struct Cyc_List_List*_T18;uintptr_t _T19;struct Cyc_List_List*_T1A;void*_T1B;struct _tuple19*_T1C;struct Cyc_List_List*_T1D;struct Cyc_List_List*_T1E;uintptr_t _T1F;struct Cyc_List_List*_T20;void*_T21;struct _tuple19*_T22;intptr_t _T23;uintptr_t _T24;int*_T25;unsigned _T26;struct Cyc_List_List*_T27;struct Cyc_Port_Edit*_T28;struct Cyc_List_List*_T29;struct Cyc_Port_Edit*_T2A;struct Cyc_List_List*_T2B;struct Cyc_List_List*_T2C;uintptr_t _T2D;struct Cyc_List_List*_T2E;void*_T2F;struct _tuple19*_T30;intptr_t _T31;uintptr_t _T32;int*_T33;unsigned _T34;struct Cyc_List_List*_T35;struct Cyc_Port_Edit*_T36;struct Cyc_List_List*_T37;struct Cyc_Port_Edit*_T38;struct Cyc_List_List*_T39;struct Cyc_List_List*_T3A;uintptr_t _T3B;struct Cyc_List_List*_T3C;void*_T3D;struct _tuple19*_T3E;intptr_t _T3F;uintptr_t _T40;int*_T41;unsigned _T42;struct Cyc_List_List*_T43;struct Cyc_Port_Edit*_T44;struct Cyc_List_List*_T45;struct Cyc_Port_Edit*_T46;struct Cyc_List_List*_T47;const struct _CycFn*_T48;struct Cyc_List_List*_T49;struct Cyc_List_List*_T4A;uintptr_t _T4B;struct Cyc_List_List*_T4C;void*_T4D;struct Cyc_Port_Edit*_T4E;uintptr_t _T4F;uintptr_t _T50;struct Cyc_List_List*_T51;struct Cyc_List_List*_T52;_T0= 
# 2065
Cyc_Port_initial_cenv();_T1= ds;{struct Cyc_Port_Cenv*env=Cyc_Port_gen_topdecls(_T0,_T1);_T2= env;_T3= _T2->gcenv;{
# 2067
struct Cyc_List_List*ptrs=_T3->pointer_edits;_T4= env;_T5= _T4->gcenv;{
struct Cyc_List_List*consts=_T5->qualifier_edits;_T6= env;_T7= _T6->gcenv;{
struct Cyc_List_List*zts=_T7->zeroterm_edits;_T8= env;_T9= _T8->gcenv;{
struct Cyc_List_List*edits=_T9->edits;_TA= env;_TB= _TA->gcenv;{
struct Cyc_List_List*localvars=_TB->vardecl_locs;{
# 2097
struct Cyc_List_List*ps=ptrs;_TL1F2: _TC= ps;_TD= (uintptr_t)_TC;if(_TD)goto _TL1F0;else{goto _TL1F1;}
_TL1F0: _TE= ps;_TF= _TE->hd;_T10= (struct _tuple19*)_TF;{struct _tuple19 _T53=*_T10;uintptr_t _T54;void*_T55;void*_T56;_T56= _T53.f0;_T55= _T53.f1;_T54= _T53.f2;{void*new_ctype=_T56;void*orig_ctype=_T55;uintptr_t loc=_T54;
Cyc_Port_unifies(new_ctype,orig_ctype);}}_T11= ps;
# 2097
ps= _T11->tl;goto _TL1F2;_TL1F1:;}{
# 2101
struct Cyc_List_List*cs=consts;_TL1F6: _T12= cs;_T13= (uintptr_t)_T12;if(_T13)goto _TL1F4;else{goto _TL1F5;}
_TL1F4: _T14= cs;_T15= _T14->hd;_T16= (struct _tuple19*)_T15;{struct _tuple19 _T53=*_T16;uintptr_t _T54;void*_T55;void*_T56;_T56= _T53.f0;_T55= _T53.f1;_T54= _T53.f2;{void*new_qual=_T56;void*old_qual=_T55;uintptr_t loc=_T54;
Cyc_Port_unifies(new_qual,old_qual);}}_T17= cs;
# 2101
cs= _T17->tl;goto _TL1F6;_TL1F5:;}{
# 2105
struct Cyc_List_List*zs=zts;_TL1FA: _T18= zs;_T19= (uintptr_t)_T18;if(_T19)goto _TL1F8;else{goto _TL1F9;}
_TL1F8: _T1A= zs;_T1B= _T1A->hd;_T1C= (struct _tuple19*)_T1B;{struct _tuple19 _T53=*_T1C;uintptr_t _T54;void*_T55;void*_T56;_T56= _T53.f0;_T55= _T53.f1;_T54= _T53.f2;{void*new_zt=_T56;void*old_zt=_T55;uintptr_t loc=_T54;
Cyc_Port_unifies(new_zt,old_zt);}}_T1D= zs;
# 2105
zs= _T1D->tl;goto _TL1FA;_TL1F9:;}
# 2111
_TL1FE: _T1E= ptrs;_T1F= (uintptr_t)_T1E;if(_T1F)goto _TL1FC;else{goto _TL1FD;}
_TL1FC: _T20= ptrs;_T21= _T20->hd;_T22= (struct _tuple19*)_T21;{struct _tuple19 _T53=*_T22;uintptr_t _T54;void*_T55;void*_T56;_T56= _T53.f0;_T55= _T53.f1;_T54= _T53.f2;{void*new_ctype=_T56;void*orig_ctype=_T55;uintptr_t loc=_T54;_T23= 
Cyc_Port_unifies(new_ctype,orig_ctype);if(_T23)goto _TL1FF;else{goto _TL201;}_TL201: _T24= loc;if(!_T24)goto _TL1FF;{
void*_T57=Cyc_Port_compress_ct(orig_ctype);_T25= (int*)_T57;_T26= *_T25;switch(_T26){case 2:{struct Cyc_List_List*_T58=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Port_Edit*_T59=_cycalloc(sizeof(struct Cyc_Port_Edit));
# 2116
_T59->loc= loc;({__typeof__(_tag_fat("?",sizeof(char),2U))_T5A=_tag_fat("?",sizeof(char),2U);_T59->old_string= _T5A;});({__typeof__(_tag_fat("*",sizeof(char),2U))_T5A=_tag_fat("*",sizeof(char),2U);_T59->new_string= _T5A;});_T28= (struct Cyc_Port_Edit*)_T59;}_T58->hd= _T28;_T58->tl= edits;_T27= (struct Cyc_List_List*)_T58;}edits= _T27;goto _LLC;case 3:{struct Cyc_List_List*_T58=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Port_Edit*_T59=_cycalloc(sizeof(struct Cyc_Port_Edit));
# 2119
_T59->loc= loc;({__typeof__(_tag_fat("",sizeof(char),1U))_T5A=_tag_fat("",sizeof(char),1U);_T59->old_string= _T5A;});({__typeof__(_tag_fat("@fat ",sizeof(char),6U))_T5A=_tag_fat("@fat ",sizeof(char),6U);_T59->new_string= _T5A;});_T2A= (struct Cyc_Port_Edit*)_T59;}_T58->hd= _T2A;_T58->tl= edits;_T29= (struct Cyc_List_List*)_T58;}edits= _T29;goto _LLC;default: goto _LLC;}_LLC:;}goto _TL200;_TL1FF: _TL200:;}}_T2B= ptrs;
# 2111
ptrs= _T2B->tl;goto _TL1FE;_TL1FD:
# 2127
 _TL206: _T2C= consts;_T2D= (uintptr_t)_T2C;if(_T2D)goto _TL204;else{goto _TL205;}
_TL204: _T2E= consts;_T2F= _T2E->hd;_T30= (struct _tuple19*)_T2F;{struct _tuple19 _T53=*_T30;uintptr_t _T54;void*_T55;void*_T56;_T56= _T53.f0;_T55= _T53.f1;_T54= _T53.f2;{void*new_qual=_T56;void*old_qual=_T55;uintptr_t loc=_T54;_T31= 
Cyc_Port_unifies(new_qual,old_qual);if(_T31)goto _TL207;else{goto _TL209;}_TL209: _T32= loc;if(!_T32)goto _TL207;{
void*_T57=Cyc_Port_compress_ct(old_qual);_T33= (int*)_T57;_T34= *_T33;switch(_T34){case 1:{struct Cyc_List_List*_T58=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Port_Edit*_T59=_cycalloc(sizeof(struct Cyc_Port_Edit));
# 2132
_T59->loc= loc;({__typeof__(_tag_fat("const ",sizeof(char),7U))_T5A=_tag_fat("const ",sizeof(char),7U);_T59->old_string= _T5A;});({__typeof__(_tag_fat("",sizeof(char),1U))_T5A=_tag_fat("",sizeof(char),1U);_T59->new_string= _T5A;});_T36= (struct Cyc_Port_Edit*)_T59;}_T58->hd= _T36;_T58->tl= edits;_T35= (struct Cyc_List_List*)_T58;}edits= _T35;goto _LL16;case 0:{struct Cyc_List_List*_T58=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Port_Edit*_T59=_cycalloc(sizeof(struct Cyc_Port_Edit));
# 2135
_T59->loc= loc;({__typeof__(_tag_fat("",sizeof(char),1U))_T5A=_tag_fat("",sizeof(char),1U);_T59->old_string= _T5A;});({__typeof__(_tag_fat("const ",sizeof(char),7U))_T5A=_tag_fat("const ",sizeof(char),7U);_T59->new_string= _T5A;});_T38= (struct Cyc_Port_Edit*)_T59;}_T58->hd= _T38;_T58->tl= edits;_T37= (struct Cyc_List_List*)_T58;}edits= _T37;goto _LL16;default: goto _LL16;}_LL16:;}goto _TL208;_TL207: _TL208:;}}_T39= consts;
# 2127
consts= _T39->tl;goto _TL206;_TL205:
# 2143
 _TL20E: _T3A= zts;_T3B= (uintptr_t)_T3A;if(_T3B)goto _TL20C;else{goto _TL20D;}
_TL20C: _T3C= zts;_T3D= _T3C->hd;_T3E= (struct _tuple19*)_T3D;{struct _tuple19 _T53=*_T3E;uintptr_t _T54;void*_T55;void*_T56;_T56= _T53.f0;_T55= _T53.f1;_T54= _T53.f2;{void*new_zt=_T56;void*old_zt=_T55;uintptr_t loc=_T54;_T3F= 
Cyc_Port_unifies(new_zt,old_zt);if(_T3F)goto _TL20F;else{goto _TL211;}_TL211: _T40= loc;if(!_T40)goto _TL20F;{
void*_T57=Cyc_Port_compress_ct(old_zt);_T41= (int*)_T57;_T42= *_T41;switch(_T42){case 8:{struct Cyc_List_List*_T58=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Port_Edit*_T59=_cycalloc(sizeof(struct Cyc_Port_Edit));
# 2148
_T59->loc= loc;({__typeof__(_tag_fat("@nozeroterm ",sizeof(char),13U))_T5A=_tag_fat("@nozeroterm ",sizeof(char),13U);_T59->old_string= _T5A;});({__typeof__(_tag_fat("",sizeof(char),1U))_T5A=_tag_fat("",sizeof(char),1U);_T59->new_string= _T5A;});_T44= (struct Cyc_Port_Edit*)_T59;}_T58->hd= _T44;_T58->tl= edits;_T43= (struct Cyc_List_List*)_T58;}edits= _T43;goto _LL20;case 9:{struct Cyc_List_List*_T58=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Port_Edit*_T59=_cycalloc(sizeof(struct Cyc_Port_Edit));
# 2151
_T59->loc= loc;({__typeof__(_tag_fat("@zeroterm ",sizeof(char),11U))_T5A=_tag_fat("@zeroterm ",sizeof(char),11U);_T59->old_string= _T5A;});({__typeof__(_tag_fat("",sizeof(char),1U))_T5A=_tag_fat("",sizeof(char),1U);_T59->new_string= _T5A;});_T46= (struct Cyc_Port_Edit*)_T59;}_T58->hd= _T46;_T58->tl= edits;_T45= (struct Cyc_List_List*)_T58;}edits= _T45;goto _LL20;default: goto _LL20;}_LL20:;}goto _TL210;_TL20F: _TL210:;}}_T47= zts;
# 2143
zts= _T47->tl;goto _TL20E;_TL20D: _T48= & Cyc_Port_cmp_edit__fn;_T49= edits;
# 2160
edits= Cyc_List_merge_sort(_T48,_T49);
# 2162
_TL213: _T4A= edits;_T4B= (uintptr_t)_T4A;if(_T4B)goto _TL216;else{goto _TL215;}_TL216: _T4C= edits;_T4D= _T4C->hd;_T4E= (struct Cyc_Port_Edit*)_T4D;_T4F= _T4E->loc;_T50= (uintptr_t)0;if(_T4F==_T50)goto _TL214;else{goto _TL215;}
# 2166
_TL214: _T51= edits;edits= _T51->tl;goto _TL213;_TL215: _T52= edits;
# 2168
return _T52;}}}}}}}static uintptr_t Cyc_Port_get_seg(struct Cyc_Port_Edit*);static void*Cyc_Port_get_seg__entry(const struct _CycFn*self,void*a0){return(void*)((long)Cyc_Port_get_seg((struct Cyc_Port_Edit*)a0));}static const struct _CycFn Cyc_Port_get_seg__fn={(void(*)(void))Cyc_Port_get_seg__entry,(void(*)(void))Cyc_Port_get_seg};
# 2173
void Cyc_Port_port(struct Cyc_List_List*ds){const struct _CycFn*_T0;struct Cyc_List_List*_T1;struct Cyc_List_List*_T2;struct Cyc_List_List*_T3;uintptr_t _T4;struct Cyc_List_List*_T5;void*_T6;struct Cyc_Port_Edit*_T7;struct Cyc_List_List*_T8;void*_T9;struct _fat_ptr*_TA;struct Cyc_String_pa_PrintArg_struct _TB;struct Cyc_String_pa_PrintArg_struct _TC;struct Cyc_String_pa_PrintArg_struct _TD;struct _fat_ptr _TE;struct _fat_ptr _TF;struct Cyc_List_List*_T10;struct Cyc_List_List*_T11;
struct Cyc_List_List*edits=Cyc_Port_gen_edits(ds);_T0= & Cyc_Port_get_seg__fn;_T1= edits;{
struct Cyc_List_List*locs=Cyc_List_map(_T0,_T1);
Cyc_Position_use_gcc_style_location= (intptr_t)0;_T2= 
Cyc_Position_strings_of_segments(locs);{struct Cyc_List_List*slocs=Cyc_List_imp_rev(_T2);
_TL21A: _T3= edits;_T4= (uintptr_t)_T3;if(_T4)goto _TL218;else{goto _TL219;}
_TL218: _T5= edits;_T6= _T5->hd;_T7= (struct Cyc_Port_Edit*)_T6;{struct Cyc_Port_Edit _T12=*_T7;struct _fat_ptr _T13;struct _fat_ptr _T14;uintptr_t _T15;_T15= _T12.loc;_T14= _T12.old_string;_T13= _T12.new_string;{uintptr_t loc=_T15;struct _fat_ptr s1=_T14;struct _fat_ptr s2=_T13;_T8= 
_check_null(slocs);_T9= _T8->hd;_TA= (struct _fat_ptr*)_T9;{struct _fat_ptr sloc=*_TA;{struct Cyc_String_pa_PrintArg_struct _T16;_T16.tag= 0;
_T16.f1= sloc;_TB= _T16;}{struct Cyc_String_pa_PrintArg_struct _T16=_TB;{struct Cyc_String_pa_PrintArg_struct _T17;_T17.tag= 0;_T17.f1= s1;_TC= _T17;}{struct Cyc_String_pa_PrintArg_struct _T17=_TC;{struct Cyc_String_pa_PrintArg_struct _T18;_T18.tag= 0;_T18.f1= s2;_TD= _T18;}{struct Cyc_String_pa_PrintArg_struct _T18=_TD;void*_T19[3];_T19[0]= & _T16;_T19[1]= & _T17;_T19[2]= & _T18;_TE= _tag_fat("%s: insert `%s' for `%s'\n",sizeof(char),26U);_TF= _tag_fat(_T19,sizeof(void*),3);Cyc_printf(_TE,_TF);}}}}}}_T10= edits;
# 2178
edits= _T10->tl;_T11= slocs;slocs= _T11->tl;goto _TL21A;_TL219:;}}}
