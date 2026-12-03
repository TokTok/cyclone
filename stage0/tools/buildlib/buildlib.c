#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};extern char Cyc_Core_Invalid_argument[17U];struct Cyc_Core_Invalid_argument_exn_struct{char*tag;struct _fat_ptr f1;};extern char Cyc_Core_Failure[8U];struct Cyc_Core_Failure_exn_struct{char*tag;struct _fat_ptr f1;};extern char Cyc_Core_Impossible[11U];struct Cyc_Core_Impossible_exn_struct{char*tag;struct _fat_ptr f1;};extern char Cyc_Core_Not_found[10U];
# 179 "./cyclone/library/std/core.h"
extern struct _RegionHandle*Cyc_Core_heap_region;
# 325 "./cyclone/library/std/core.h"
void Cyc_Core_rethrow(void*);
# 38 "./cyclone/library/std/cycboot.h"
extern int Cyc_open(const char*,int,struct _fat_ptr);struct Cyc___cycFILE;
# 51
extern struct Cyc___cycFILE*Cyc_stdout;
# 53
extern struct Cyc___cycFILE*Cyc_stderr;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Int_pa_PrintArg_struct{int tag;unsigned long f1;};
# 75
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 79
extern int Cyc_fclose(struct Cyc___cycFILE*);
# 88
extern int Cyc_fflush(struct Cyc___cycFILE*);
# 98
extern struct Cyc___cycFILE*Cyc_fopen(const char*,const char*);
# 100
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 104
extern int Cyc_fputc(int,struct Cyc___cycFILE*);
# 106
extern int Cyc_fputs(const char*,struct Cyc___cycFILE*);
# 223
extern int Cyc_vfprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 298
extern int isspace(int);
# 308
extern int toupper(int);
# 316
extern int system(const char*);
extern void exit(int);
# 328
extern int mkdir(const char*,unsigned short);
# 331
extern int close(int);
# 333
extern struct _fat_ptr Cyc_getcwd(struct _fat_ptr,unsigned long);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 57 "./cyclone/library/std/list.h"
extern struct Cyc_List_List*Cyc_List_list(struct _fat_ptr);
# 79
extern struct Cyc_List_List*Cyc_List_map(const struct _CycFn*,struct Cyc_List_List*);
# 173
extern struct Cyc_List_List*Cyc_List_rev(struct Cyc_List_List*);
# 179
extern struct Cyc_List_List*Cyc_List_imp_rev(struct Cyc_List_List*);
# 185
extern struct Cyc_List_List*Cyc_List_append(struct Cyc_List_List*,struct Cyc_List_List*);struct _tuple0{struct Cyc_List_List*f0;struct Cyc_List_List*f1;};
# 291
extern struct _tuple0 Cyc_List_split(struct Cyc_List_List*);
# 317
extern intptr_t Cyc_List_mem(const struct _CycFn*,struct Cyc_List_List*,void*);
# 40 "./cyclone/library/std/string.h"
extern unsigned long Cyc_strlen(struct _fat_ptr);
# 51
extern int Cyc_strcmp(struct _fat_ptr,struct _fat_ptr);
extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);
extern int Cyc_strncmp(struct _fat_ptr,struct _fat_ptr,unsigned long);
# 64
extern struct _fat_ptr Cyc_strconcat(struct _fat_ptr,struct _fat_ptr);
# 66
extern struct _fat_ptr Cyc_strconcat_l(struct Cyc_List_List*);
# 68
extern struct _fat_ptr Cyc_str_sepstr(struct Cyc_List_List*,struct _fat_ptr);
# 107
extern struct _fat_ptr Cyc_strdup(struct _fat_ptr);
# 112
extern struct _fat_ptr Cyc_substring(struct _fat_ptr,int,unsigned long);struct Cyc_AssnDef_ExistAssnFn;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple1{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};
# 148 "./cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{intptr_t print_const: 1;intptr_t q_volatile: 1;intptr_t q_restrict: 1;intptr_t real_const: 1;uintptr_t loc;};
# 187
enum Cyc_Absyn_AggrKind{Cyc_Absyn_StructA =0U,Cyc_Absyn_UnionA =1U};struct Cyc_Absyn_PtrLoc{uintptr_t ptr_loc;uintptr_t rgn_loc;uintptr_t zt_loc;};struct Cyc_Absyn_PtrAtts{void*eff;void*nullable;void*bounds;void*zero_term;struct Cyc_Absyn_PtrLoc*ptrloc;void*autoreleased;void*aqual;};struct Cyc_Absyn_PtrInfo{void*elt_type;struct Cyc_Absyn_Tqual elt_tq;struct Cyc_Absyn_PtrAtts ptr_atts;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;intptr_t inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;intptr_t c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct _tuple3{enum Cyc_Absyn_AggrKind f0;struct _tuple1*f1;struct Cyc_Core_Opt*f2;};struct _union_AggrInfo_UnknownAggr{int tag;struct _tuple3 val;};struct _union_AggrInfo_KnownAggr{int tag;struct Cyc_Absyn_Aggrdecl**val;};union Cyc_Absyn_AggrInfo{struct _union_AggrInfo_UnknownAggr UnknownAggr;struct _union_AggrInfo_KnownAggr KnownAggr;};struct Cyc_Absyn_ArrayInfo{void*elt_type;struct Cyc_Absyn_Tqual tq;struct Cyc_Absyn_Exp*num_elts;void*zero_term;uintptr_t zt_loc;};struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct{int tag;struct Cyc_Absyn_Aggrdecl*f1;};struct Cyc_Absyn_Enum_td_Absyn_Raw_typedecl_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;};struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;};struct Cyc_Absyn_TypeDecl{void*r;uintptr_t loc;};struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct{int tag;struct _tuple1*f1;struct Cyc_Absyn_Enumdecl*f2;};struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_AggrInfo f1;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_PointerType_Absyn_Type_struct{int tag;struct Cyc_Absyn_PtrInfo f1;};struct Cyc_Absyn_ArrayType_Absyn_Type_struct{int tag;struct Cyc_Absyn_ArrayInfo f1;};struct Cyc_Absyn_FnType_Absyn_Type_struct{int tag;struct Cyc_Absyn_FnInfo f1;};struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct{int tag;enum Cyc_Absyn_AggrKind f1;intptr_t f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_TypedefType_Absyn_Type_struct{int tag;struct _tuple1*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_Typedefdecl*f3;void*f4;};struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct{int tag;struct Cyc_Absyn_TypeDecl*f1;void**f2;};struct Cyc_Absyn_TypeofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};
# 602 "./cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Primop{Cyc_Absyn_Plus =0U,Cyc_Absyn_Times =1U,Cyc_Absyn_Minus =2U,Cyc_Absyn_Div =3U,Cyc_Absyn_Mod =4U,Cyc_Absyn_Eq =5U,Cyc_Absyn_Neq =6U,Cyc_Absyn_Gt =7U,Cyc_Absyn_Lt =8U,Cyc_Absyn_Gte =9U,Cyc_Absyn_Lte =10U,Cyc_Absyn_Not =11U,Cyc_Absyn_Bitnot =12U,Cyc_Absyn_Bitand =13U,Cyc_Absyn_Bitor =14U,Cyc_Absyn_Bitxor =15U,Cyc_Absyn_Bitlshift =16U,Cyc_Absyn_Bitlrshift =17U,Cyc_Absyn_Numelts =18U,Cyc_Absyn_Tagof =19U,Cyc_Absyn_UDiv =20U,Cyc_Absyn_UMod =21U,Cyc_Absyn_UGt =22U,Cyc_Absyn_ULt =23U,Cyc_Absyn_UGte =24U,Cyc_Absyn_ULte =25U};struct Cyc_Absyn_PrimopOpt{enum Cyc_Absyn_Primop v;};
# 637
enum Cyc_Absyn_Incrementor{Cyc_Absyn_PreInc =0U,Cyc_Absyn_PostInc =1U,Cyc_Absyn_PreDec =2U,Cyc_Absyn_PostDec =3U};struct Cyc_Absyn_VarargCallInfo{int num_varargs;struct Cyc_List_List*injectors;struct Cyc_Absyn_VarargInfo*vai;};struct Cyc_Absyn_StructField_Absyn_OffsetofField_struct{int tag;struct _fat_ptr*f1;};
# 662
enum Cyc_Absyn_Coercion{Cyc_Absyn_Unknown_coercion =0U,Cyc_Absyn_No_coercion =1U,Cyc_Absyn_Null_to_NonNull =2U,Cyc_Absyn_Subset_coercion =3U,Cyc_Absyn_Other_coercion =4U};
# 677
enum Cyc_Absyn_MallocKind{Cyc_Absyn_Malloc =0U,Cyc_Absyn_Calloc =1U,Cyc_Absyn_Vmalloc =2U};struct Cyc_Absyn_MallocInfo{enum Cyc_Absyn_MallocKind mknd;struct Cyc_Absyn_Exp*rgn;struct Cyc_Absyn_Exp*aqual;void**elt_type;struct Cyc_Absyn_Exp*num_elts;intptr_t fat_result;intptr_t inline_call;};struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct{int tag;enum Cyc_Absyn_Primop f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_PrimopOpt*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;enum Cyc_Absyn_Incrementor f2;};struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_VarargCallInfo*f3;intptr_t f4;};struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Exp*f2;intptr_t f3;enum Cyc_Absyn_Coercion f4;};struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;intptr_t f3;intptr_t f4;};struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;intptr_t f3;intptr_t f4;};struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct _tuple9{struct _fat_ptr*f0;struct Cyc_Absyn_Tqual f1;void*f2;};struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_MallocInfo f1;};struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Core_Opt*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;};struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Exp{void*topt;void*r;uintptr_t loc;void*annot;};struct Cyc_Absyn_Stmt{void*r;uintptr_t loc;void*annot;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple1*name;uintptr_t varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;intptr_t escapes;intptr_t is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;intptr_t is_inline;struct _tuple1*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;intptr_t escapes;};struct Cyc_Absyn_Aggrfield{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*width;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*requires_clause;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;intptr_t tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple1*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;intptr_t expected_mem_kind;};struct Cyc_Absyn_Datatypedecl{enum Cyc_Absyn_Scope sc;struct _tuple1*name;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*fields;intptr_t is_extensible;};struct Cyc_Absyn_Enumfield{struct _tuple1*name;struct Cyc_Absyn_Exp*tag;uintptr_t loc;};struct Cyc_Absyn_Enumdecl{enum Cyc_Absyn_Scope sc;struct _tuple1*name;struct Cyc_Core_Opt*fields;};struct Cyc_Absyn_Typedefdecl{struct _tuple1*name;struct Cyc_Absyn_Tqual tq;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*kind;void*defn;struct Cyc_List_List*atts;intptr_t extern_c;};struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Aggrdecl*f1;};struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;};struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Typedefdecl*f1;};struct Cyc_Absyn_Decl{void*r;uintptr_t loc;};
# 1291
struct Cyc_Absyn_Decl*Cyc_Absyn_new_decl(void*,uintptr_t);
# 1342
struct Cyc_Absyn_Decl*Cyc_Absyn_lookup_decl(struct Cyc_List_List*,struct _fat_ptr*);struct _tuple12{enum Cyc_Absyn_AggrKind f0;struct _tuple1*f1;};
# 1348
struct _tuple12 Cyc_Absyn_aggr_kinded_name(union Cyc_Absyn_AggrInfo);
# 1356
struct _tuple1*Cyc_Absyn_binding2qvar(void*);struct Cyc_Absynpp_Params{intptr_t expand_typedefs;intptr_t qvar_to_Cids;intptr_t add_cyc_prefix;intptr_t decls_first;intptr_t rewrite_temp_tvars;intptr_t print_all_tvars;intptr_t print_all_kinds;intptr_t print_all_effects;intptr_t print_using_stmts;intptr_t print_externC_stmts;intptr_t print_full_evars;intptr_t print_zeroterm;intptr_t generate_line_directives;intptr_t use_curr_namespace;struct Cyc_List_List*curr_namespace;intptr_t gen_clean_cyclone;};
# 54 "./cyclone/library/compiler/absynpp.h"
void Cyc_Absynpp_set_params(struct Cyc_Absynpp_Params*);
# 56
extern struct Cyc_Absynpp_Params Cyc_Absynpp_cyc_params_r;
# 58
void Cyc_Absynpp_decllist2file(struct Cyc_List_List*,struct Cyc___cycFILE*);
# 63
struct _fat_ptr Cyc_Absynpp_typ2string(void*);struct Cyc_Iter_Iter{void*env;const struct _CycFn*next;};
# 37 "./cyclone/library/std/iter.h"
intptr_t Cyc_Iter_next(struct Cyc_Iter_Iter,void*);struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};extern char Cyc_Dict_Absent[7U];
# 31 "./cyclone/library/compiler/binding.h"
void Cyc_Binding_resolve_all(struct Cyc_List_List*);struct Cyc_Tcenv_Genv{struct Cyc_Dict_Dict aggrdecls;struct Cyc_Dict_Dict datatypedecls;struct Cyc_Dict_Dict enumdecls;struct Cyc_Dict_Dict typedefs;struct Cyc_Dict_Dict ordinaries;};struct Cyc_Tcenv_Fenv;struct Cyc_Tcenv_Tenv{struct Cyc_List_List*ns;struct Cyc_Tcenv_Genv*ae;struct Cyc_Tcenv_Fenv*le;intptr_t allow_valueof: 1;intptr_t in_extern_c_include: 1;intptr_t in_tempest: 1;intptr_t tempest_generalize: 1;intptr_t in_extern_c_inc_repeat: 1;};
# 68 "./cyclone/library/compiler/tcenv.h"
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_tc_init (void);struct Cyc_Hashtable_Table;
# 42 "./cyclone/library/std/hashtable.h"
extern struct Cyc_Hashtable_Table*Cyc_Hashtable_create(int,const struct _CycFn*,const struct _CycFn*);
# 53
extern void Cyc_Hashtable_insert(struct Cyc_Hashtable_Table*,void*,void*);
# 55
extern void*Cyc_Hashtable_lookup(struct Cyc_Hashtable_Table*,void*);
# 88
extern int Cyc_Hashtable_hash_stringptr(struct _fat_ptr*);struct Cyc_Set_Set;
# 50 "./cyclone/library/std/set.h"
extern struct Cyc_Set_Set*Cyc_Set_empty(const struct _CycFn*);
# 64
extern struct Cyc_Set_Set*Cyc_Set_insert(struct Cyc_Set_Set*,void*);
# 76
extern struct Cyc_Set_Set*Cyc_Set_union_two(struct Cyc_Set_Set*,struct Cyc_Set_Set*);
# 83
extern struct Cyc_Set_Set*Cyc_Set_diff(struct Cyc_Set_Set*,struct Cyc_Set_Set*);
# 86
extern struct Cyc_Set_Set*Cyc_Set_delete(struct Cyc_Set_Set*,void*);
# 95
extern int Cyc_Set_cardinality(struct Cyc_Set_Set*);
# 98
extern intptr_t Cyc_Set_is_empty(struct Cyc_Set_Set*);
# 101
extern intptr_t Cyc_Set_member(struct Cyc_Set_Set*,void*);
# 138
extern void*Cyc_Set_choose(struct Cyc_Set_Set*);
# 142
extern struct Cyc_Iter_Iter Cyc_Set_make_iter(struct _RegionHandle*,struct Cyc_Set_Set*);struct Cyc_Tc_TcContext{intptr_t debug;struct _fat_ptr tc_msg;};
# 35 "./cyclone/library/compiler/tc.h"
struct Cyc_Tc_TcContext*Cyc_Tc_tc_init (void);
# 37
void Cyc_Tc_tc(struct Cyc_Tc_TcContext*,struct Cyc_Tcenv_Tenv*,intptr_t,struct Cyc_List_List*);struct Cyc___cycFILE;
# 96 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct Cyc___cycFILE*Cyc_stdout;
# 98
extern struct Cyc___cycFILE*Cyc_stderr;
# 127
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 136
extern int Cyc_fclose(struct Cyc___cycFILE*);
# 145
extern int Cyc_fflush(struct Cyc___cycFILE*);
# 159
extern struct Cyc___cycFILE*Cyc_fopen(const char*,const char*);
# 161
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 165
extern int Cyc_fputc(int,struct Cyc___cycFILE*);
# 167
extern int Cyc_fputs(const char*,struct Cyc___cycFILE*);
# 308
extern int Cyc_vfprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 25 "./cyclone/library/compiler/parse.h"
struct Cyc_List_List*Cyc_Parse_parse_file(struct Cyc___cycFILE*);
# 29 "./cyclone/library/compiler/warn.h"
extern void Cyc_Warn_reset(struct _fat_ptr);
extern int Cyc_Warn_print_warnings;struct Cyc_Arg_Set_spec_Arg_Spec_struct{int tag;intptr_t*f1;};struct Cyc_Arg_String_spec_Arg_Spec_struct{int tag;const struct _CycFn*f1;};
# 66 "./cyclone/library/std/arg.h"
extern void Cyc_Arg_usage(struct Cyc_List_List*,struct _fat_ptr);
# 69
extern int Cyc_Arg_current;
# 71
extern void Cyc_Arg_parse(struct Cyc_List_List*,const struct _CycFn*,const struct _CycFn*,struct _fat_ptr,struct _fat_ptr);struct Cyc_Buffer_t;
# 49 "./cyclone/library/std/buffer.h"
extern struct Cyc_Buffer_t*Cyc_Buffer_create(unsigned);
# 57
extern struct _fat_ptr Cyc_Buffer_contents(struct Cyc_Buffer_t*);
# 80
extern void Cyc_Buffer_add_char(struct Cyc_Buffer_t*,char);
# 91
extern void Cyc_Buffer_add_string(struct Cyc_Buffer_t*,struct _fat_ptr);
# 29 "./cyclone/library/std/filename.h"
extern struct _fat_ptr Cyc_Filename_concat(struct _fat_ptr,struct _fat_ptr);
# 33
extern struct _fat_ptr Cyc_Filename_chop_extension(struct _fat_ptr);
# 39
extern struct _fat_ptr Cyc_Filename_dirname(struct _fat_ptr);
# 42
extern struct _fat_ptr Cyc_Filename_basename(struct _fat_ptr);extern char Cyc_Lexing_Error[6U];struct Cyc_Lexing_Error_exn_struct{char*tag;struct _fat_ptr f1;};struct Cyc_Lexing_lexbuf{const struct _CycFn*refill_buff;void*refill_state;struct _fat_ptr lex_buffer;int lex_buffer_len;int lex_abs_pos;int lex_start_pos;int lex_curr_pos;int lex_last_pos;int lex_last_action;intptr_t lex_eof_reached;};
# 78 "./cyclone/library/std/lexing.h"
extern struct Cyc_Lexing_lexbuf*Cyc_Lexing_from_file(struct Cyc___cycFILE*);
# 82
extern struct _fat_ptr Cyc_Lexing_lexeme(struct Cyc_Lexing_lexbuf*);
extern char Cyc_Lexing_lexeme_char(struct Cyc_Lexing_lexbuf*,int);
extern int Cyc_Lexing_lexeme_start(struct Cyc_Lexing_lexbuf*);
extern int Cyc_Lexing_lexeme_end(struct Cyc_Lexing_lexbuf*);
# 78 "cyclone/tools/buildlib/buildlib.cyl"
extern void Cyc_Lex_lex_init(intptr_t);
# 86
enum Cyc_name_kind{Cyc_NK_Tag =0U,Cyc_NK_Ident =1U};
# 91
static struct _fat_ptr Cyc_nk2str(enum Cyc_name_kind kind){enum Cyc_name_kind _T0;int _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;_T0= kind;_T1= (int)_T0;switch(_T1){case Cyc_NK_Tag: _T2= 
# 94
_tag_fat("tag",sizeof(char),4U);return _T2;case Cyc_NK_Ident: _T3= 
# 96
_tag_fat("",sizeof(char),1U);return _T3;default: _T4= 
# 98
_tag_fat("<invalid>",sizeof(char),10U);return _T4;};}static char _TmpG0[4U]="gcc";
# 102
static struct _fat_ptr Cyc_cyclone_cc={(unsigned char*)_TmpG0,(unsigned char*)_TmpG0,(unsigned char*)_TmpG0 + 4U};
# 104
static intptr_t Cyc_do_setjmp=(intptr_t)0;
static intptr_t Cyc_verbose=(intptr_t)0;
# 107
struct Cyc___cycFILE*Cyc_log_file=0;
struct Cyc___cycFILE*Cyc_cstubs_file=0;
struct Cyc___cycFILE*Cyc_cycstubs_file=0;
# 111
int Cyc_log(struct _fat_ptr fmt,struct _fat_ptr ap){struct Cyc___cycFILE*_T0;struct _fat_ptr _T1;struct _fat_ptr _T2;struct Cyc___cycFILE*_T3;int _T4;
# 114
if(Cyc_log_file!=0)goto _TL1;_T0= Cyc_stderr;_T1= 
_tag_fat("Internal error: log file is NULL\n",sizeof(char),34U);_T2= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T0,_T1,_T2);
exit(1);goto _TL2;_TL1: _TL2: {
# 118
int x=Cyc_vfprintf(Cyc_log_file,fmt,ap);_T3= 
_check_null(Cyc_log_file);Cyc_fflush(_T3);_T4= x;
return _T4;}}
# 123
static struct _fat_ptr*Cyc_current_source=0;
static struct Cyc_List_List*Cyc_current_args=0;
static struct Cyc_Set_Set**Cyc_current_targets=0;
static void Cyc_add_target(struct _fat_ptr*sptr){struct Cyc_Set_Set**_T0;struct Cyc_Set_Set**_T1;struct Cyc_Set_Set*_T2;struct _fat_ptr*_T3;void*_T4;{struct Cyc_Set_Set**_T5=_cycalloc(sizeof(struct Cyc_Set_Set*));_T1= 
_check_null(Cyc_current_targets);_T2= *_T1;_T3= sptr;_T4= (void*)_T3;({__typeof__(Cyc_Set_insert(_T2,_T4))_T6=Cyc_Set_insert(_T2,_T4);*_T5= _T6;});_T0= (struct Cyc_Set_Set**)_T5;}Cyc_current_targets= _T0;}
# 129
static struct Cyc_Set_Set**Cyc_headers_to_do=0;struct _tuple15{struct _fat_ptr*f0;struct Cyc_Set_Set*f1;};
# 133
struct _tuple15*Cyc_line(struct Cyc_Lexing_lexbuf*);
int Cyc_macroname(struct Cyc_Lexing_lexbuf*);
int Cyc_args(struct Cyc_Lexing_lexbuf*);
int Cyc_token(struct Cyc_Lexing_lexbuf*);
int Cyc_string(struct Cyc_Lexing_lexbuf*);
# 139
struct Cyc___cycFILE*Cyc_slurp_out=0;
# 141
int Cyc_slurp_string(struct Cyc_Lexing_lexbuf*);
# 143
int Cyc_asm_string(struct Cyc_Lexing_lexbuf*);
int Cyc_asm_comment(struct Cyc_Lexing_lexbuf*);struct _tuple16{struct _fat_ptr f0;struct _fat_ptr*f1;};
# 147
struct _tuple16*Cyc_suck_line(struct Cyc_Lexing_lexbuf*);
int Cyc_suck_macroname(struct Cyc_Lexing_lexbuf*);
int Cyc_suck_restofline(struct Cyc_Lexing_lexbuf*);
struct _fat_ptr Cyc_current_line={(void*)0,(void*)0,(void*)(0 + 0)};struct _tuple17{struct _fat_ptr f0;struct _fat_ptr f1;};struct _tuple18{struct _fat_ptr*f0;struct _fat_ptr*f1;};struct _tuple19{struct _fat_ptr f0;struct Cyc_List_List*f1;struct Cyc_List_List*f2;struct Cyc_List_List*f3;struct Cyc_List_List*f4;struct Cyc_List_List*f5;struct Cyc_List_List*f6;struct Cyc_List_List*f7;};
# 163
struct _tuple19*Cyc_spec(struct Cyc_Lexing_lexbuf*);
int Cyc_commands(struct Cyc_Lexing_lexbuf*);
int Cyc_snarfsymbols(struct Cyc_Lexing_lexbuf*);
int Cyc_block(struct Cyc_Lexing_lexbuf*);
int Cyc_block_string(struct Cyc_Lexing_lexbuf*);
int Cyc_block_comment(struct Cyc_Lexing_lexbuf*);
struct _fat_ptr Cyc_current_headerfile={(void*)0,(void*)0,(void*)(0 + 0)};
struct Cyc_List_List*Cyc_snarfed_symbols=0;
struct Cyc_List_List*Cyc_current_symbols=0;
struct Cyc_List_List*Cyc_current_user_defs=0;
struct Cyc_List_List*Cyc_current_cstubs=0;
struct Cyc_List_List*Cyc_current_cycstubs=0;
struct Cyc_List_List*Cyc_current_hstubs=0;
struct Cyc_List_List*Cyc_current_omit_symbols=0;
struct Cyc_List_List*Cyc_current_cpp=0;
struct Cyc_Buffer_t*Cyc_specbuf=0;
struct _fat_ptr Cyc_current_symbol={(void*)0,(void*)0,(void*)(0 + 0)};
intptr_t Cyc_rename_current_symbol=(intptr_t)0;
int Cyc_braces_to_match=0;
int Cyc_parens_to_match=0;
# 184
int Cyc_numdef=0;
# 186
static struct Cyc_List_List*Cyc_cppargs=0;static char _TmpG1[14U]="BUILDLIB_sym_";
# 188
struct _fat_ptr Cyc_user_prefix={(unsigned char*)_TmpG1,(unsigned char*)_TmpG1,(unsigned char*)_TmpG1 + 14U};
static struct _fat_ptr*Cyc_add_user_prefix(struct _fat_ptr*symbol){struct _fat_ptr _T0;struct _fat_ptr*_T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct _fat_ptr*_T4;_T0= Cyc_user_prefix;_T1= symbol;_T2= *_T1;_T3= 
Cyc_strconcat(_T0,_T2);{struct _fat_ptr s=_T3;{struct _fat_ptr*_T5=_cycalloc(sizeof(struct _fat_ptr));
*_T5= s;_T4= (struct _fat_ptr*)_T5;}return _T4;}}
# 193
static struct _fat_ptr Cyc_remove_user_prefix(struct _fat_ptr symbol){unsigned long _T0;struct _fat_ptr _T1;struct _fat_ptr _T2;unsigned _T3;unsigned long _T4;int _T5;struct Cyc_String_pa_PrintArg_struct _T6;struct Cyc___cycFILE*_T7;struct _fat_ptr _T8;struct _fat_ptr _T9;struct _fat_ptr _TA;struct _fat_ptr _TB;unsigned _TC;int _TD;unsigned long _TE;unsigned _TF;unsigned long _T10;unsigned long _T11;struct _fat_ptr _T12;struct _fat_ptr _T13;_T0= 
Cyc_strlen(Cyc_user_prefix);{unsigned prefix_len=(unsigned)_T0;_T1= symbol;_T2= Cyc_user_prefix;_T3= prefix_len;_T4= (unsigned long)_T3;_T5= 
Cyc_strncmp(_T1,_T2,_T4);if(_T5==0)goto _TL3;{struct Cyc_String_pa_PrintArg_struct _T14;_T14.tag= 0;
_T14.f1= symbol;_T6= _T14;}{struct Cyc_String_pa_PrintArg_struct _T14=_T6;void*_T15[1];_T15[0]= & _T14;_T7= Cyc_stderr;_T8= _tag_fat("Internal error: bad user type name %s\n",sizeof(char),39U);_T9= _tag_fat(_T15,sizeof(void*),1);Cyc_fprintf(_T7,_T8,_T9);}_TA= symbol;
return _TA;_TL3: _TB= symbol;_TC= prefix_len;_TD= (int)_TC;_TE= 
# 199
Cyc_strlen(symbol);_TF= prefix_len;_T10= (unsigned long)_TF;_T11= _TE - _T10;_T12= Cyc_substring(_TB,_TD,_T11);_T13= _T12;return _T13;}}
# 202
static void Cyc_rename_decl(struct Cyc_Absyn_Decl*d){struct Cyc_Absyn_Decl*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Aggrdecl*_T3;struct _tuple1*_T4;struct _fat_ptr*_T5;struct Cyc_Absyn_Aggrdecl*_T6;struct _tuple1*_T7;struct _tuple1 _T8;struct _fat_ptr*_T9;struct _fat_ptr _TA;struct Cyc_Absyn_Enumdecl*_TB;struct _tuple1*_TC;struct _fat_ptr*_TD;struct Cyc_Absyn_Enumdecl*_TE;struct _tuple1*_TF;struct _tuple1 _T10;struct _fat_ptr*_T11;struct _fat_ptr _T12;struct Cyc_Absyn_Typedefdecl*_T13;struct _tuple1*_T14;struct _fat_ptr*_T15;struct Cyc_Absyn_Typedefdecl*_T16;struct _tuple1*_T17;struct _tuple1 _T18;struct _fat_ptr*_T19;struct _fat_ptr _T1A;struct Cyc___cycFILE*_T1B;struct _fat_ptr _T1C;struct _fat_ptr _T1D;_T0= d;{
void*_T1E=_T0->r;struct Cyc_Absyn_Typedefdecl*_T1F;struct Cyc_Absyn_Enumdecl*_T20;struct Cyc_Absyn_Aggrdecl*_T21;_T1= (int*)_T1E;_T2= *_T1;switch(_T2){case 5:{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T22=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T1E;_T21= _T22->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_T21;_T3= ad;_T4= _T3->name;{struct _fat_ptr*_T22=_cycalloc(sizeof(struct _fat_ptr));_T6= ad;_T7= _T6->name;_T8= *_T7;_T9= _T8.f1;_TA= *_T9;
# 205
({__typeof__(Cyc_remove_user_prefix(_TA))_T23=Cyc_remove_user_prefix(_TA);*_T22= _T23;});_T5= (struct _fat_ptr*)_T22;}(*_T4).f1= _T5;goto _LL0;}case 7:{struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*_T22=(struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*)_T1E;_T20= _T22->f1;}{struct Cyc_Absyn_Enumdecl*ed=_T20;_TB= ed;_TC= _TB->name;{struct _fat_ptr*_T22=_cycalloc(sizeof(struct _fat_ptr));_TE= ed;_TF= _TE->name;_T10= *_TF;_T11= _T10.f1;_T12= *_T11;
# 208
({__typeof__(Cyc_remove_user_prefix(_T12))_T23=Cyc_remove_user_prefix(_T12);*_T22= _T23;});_TD= (struct _fat_ptr*)_T22;}(*_TC).f1= _TD;goto _LL0;}case 8:{struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*_T22=(struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*)_T1E;_T1F= _T22->f1;}{struct Cyc_Absyn_Typedefdecl*td=_T1F;_T13= td;_T14= _T13->name;{struct _fat_ptr*_T22=_cycalloc(sizeof(struct _fat_ptr));_T16= td;_T17= _T16->name;_T18= *_T17;_T19= _T18.f1;_T1A= *_T19;
# 211
({__typeof__(Cyc_remove_user_prefix(_T1A))_T23=Cyc_remove_user_prefix(_T1A);*_T22= _T23;});_T15= (struct _fat_ptr*)_T22;}(*_T14).f1= _T15;goto _LL0;}default: _T1B= Cyc_stderr;_T1C= 
# 214
_tag_fat("Error in .cys file: bad user-defined type definition\n",sizeof(char),54U);_T1D= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T1B,_T1C,_T1D);
exit(1);}_LL0:;}}
# 221
const int Cyc_lex_base[365U]={0,0,75,192,305,310,311,166,312,91,27,384,28,523,637,715,829,325,92,- 3,0,- 1,- 2,- 8,- 3,1,- 2,323,- 4,2,166,- 5,605,907,312,- 6,- 8,- 4,16,945,- 3,1021,29,11,12,1135,- 3,- 4,13,1250,81,223,- 14,317,13,- 2,219,20,27,29,34,50,49,71,55,66,101,101,100,108,95,319,112,104,105,123,126,386,112,134,190,397,1365,1480,399,205,225,244,235,237,237,257,414,1595,- 9,1710,525,- 10,239,259,654,1825,- 7,1940,684,720,- 11,434,370,379,2018,2095,2172,2253,465,467,381,2328,258,267,267,265,271,281,0,14,4,2409,5,462,2417,2482,475,- 4,- 3,351,550,6,2443,7,491,2505,2543,499,- 13,746,1162,1,263,273,285,287,299,299,667,678,319,313,308,308,324,309,15,42,37,669,744,24,320,319,348,360,458,458,462,699,- 12,584,404,401,430,441,442,445,457,465,449,487,486,470,471,470,486,504,500,511,506,509,554,556,543,570,571,705,697,709,1277,571,586,588,589,590,589,601,605,609,608,621,1137,614,618,616,633,1142,1282,637,638,631,632,632,645,1256,638,641,640,661,1370,- 7,- 8,8,837,2575,9,930,2599,2637,1108,855,- 49,840,- 2,700,- 4,714,800,1139,747,798,812,1446,748,2664,2707,753,830,781,792,2777,783,797,- 36,- 42,- 37,2852,- 28,787,- 40,- 25,795,- 27,- 45,- 39,- 48,2927,2956,1465,803,960,1561,2966,2996,1580,1676,3029,3060,3098,995,1005,3168,3206,997,1007,1079,1089,1081,1119,- 6,- 34,0,3138,- 47,- 30,- 32,- 46,- 29,- 31,- 33,5,3246,821,823,1695,827,828,831,836,883,884,886,927,928,3319,3403,- 23,- 17,- 16,- 15,- 18,- 21,- 22,1797,929,- 19,- 20,- 24,- 41,- 38,- 35,- 26,1261,3485,1,923,924,945,3568,946,15,888,888,888,886,882,902,2};
const int Cyc_lex_backtrk[365U]={- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,0,- 1,- 1,- 1,- 1,- 1,- 1,- 1,2,- 1,- 1,- 1,- 1,2,- 1,8,- 1,3,5,- 1,- 1,6,5,- 1,- 1,- 1,7,6,- 1,6,5,2,5,0,- 1,- 1,- 1,0,- 1,2,- 1,12,13,- 1,13,13,13,13,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,11,12,2,4,4,- 1,0,0,0,2,0,- 1,- 1,- 1,- 1,- 1,- 1,- 1,2,2,8,3,5,- 1,6,5,- 1,- 1,6,5,2,8,3,5,- 1,6,5,- 1,12,12,12,12,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,9,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,6,1,9,2,4,- 1,5,4,- 1,- 1,2,- 1,48,- 1,48,48,48,48,48,48,48,48,5,7,48,48,48,48,0,48,48,- 1,- 1,- 1,0,- 1,43,- 1,- 1,42,- 1,- 1,- 1,- 1,9,7,- 1,7,7,- 1,8,9,- 1,- 1,9,5,6,5,5,- 1,4,4,4,6,6,5,5,- 1,- 1,- 1,9,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,2,- 1,1,- 1,- 1,- 1,2,1,1,- 1,- 1,- 1,- 1,- 1,- 1,- 1};
const int Cyc_lex_default[365U]={- 1,- 1,- 1,248,237,144,23,102,23,19,- 1,- 1,12,31,52,35,36,23,19,0,- 1,0,0,0,0,- 1,0,- 1,0,- 1,- 1,0,- 1,- 1,- 1,0,0,0,- 1,- 1,0,- 1,42,- 1,- 1,- 1,0,0,- 1,- 1,50,- 1,0,- 1,- 1,0,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,0,- 1,- 1,0,- 1,- 1,- 1,- 1,0,- 1,- 1,- 1,0,107,- 1,- 1,- 1,- 1,- 1,114,114,114,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,0,0,- 1,136,- 1,- 1,- 1,- 1,- 1,- 1,- 1,0,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,0,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,205,205,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,0,0,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,0,- 1,0,- 1,0,- 1,- 1,317,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,0,0,0,- 1,0,- 1,0,0,- 1,0,0,0,0,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,0,0,- 1,- 1,0,0,0,0,0,0,0,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,0,0,0,0,0,0,0,- 1,- 1,0,0,0,0,0,0,0,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1};
const int Cyc_lex_trans[3825U]={0,0,0,0,0,0,0,0,0,0,22,19,28,357,19,28,19,28,36,19,51,51,48,48,51,22,48,0,0,0,0,0,21,21,21,358,0,22,- 1,- 1,22,- 1,- 1,51,344,48,310,22,355,355,355,355,355,355,355,355,355,355,31,50,107,22,118,42,163,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,19,164,165,168,355,177,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,350,350,350,350,350,350,350,350,350,350,125,20,78,22,72,60,61,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,62,63,64,65,350,66,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,67,68,133,249,250,249,249,250,134,22,69,70,71,73,74,135,34,34,34,34,34,34,34,34,75,76,249,251,252,77,79,253,254,255,51,51,256,257,51,258,259,260,261,262,262,262,262,262,262,262,262,262,263,80,264,265,266,51,19,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,19,- 1,- 1,268,267,81,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,238,269,105,239,145,145,24,24,145,137,126,108,108,71,71,108,85,71,28,86,24,29,- 1,25,240,87,98,145,88,22,26,26,21,21,108,89,71,146,90,91,92,99,100,119,26,35,35,35,35,35,35,35,35,120,121,122,30,30,30,30,30,30,30,30,108,108,123,124,108,149,150,151,152,116,116,116,116,116,31,116,77,77,241,136,77,153,154,108,138,127,147,82,82,84,84,82,116,84,116,157,158,159,27,77,160,31,161,21,93,93,162,148,93,169,82,170,84,117,117,117,117,117,117,117,117,117,117,28,32,- 1,171,93,- 1,22,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,- 1,172,- 1,- 1,117,- 1,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,173,174,19,132,132,132,132,132,132,132,132,175,200,31,191,35,35,35,35,35,35,35,35,35,181,109,109,96,96,109,94,96,143,143,143,143,143,143,143,143,35,35,35,35,35,35,35,35,109,182,96,183,184,- 1,94,185,- 1,186,187,21,21,21,110,111,110,110,110,110,110,110,110,110,110,110,21,188,189,190,106,192,193,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,194,195,196,197,110,198,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,53,53,97,199,53,36,201,33,33,33,33,33,33,33,33,33,33,101,101,202,203,101,219,53,33,33,33,33,33,33,155,155,166,166,155,178,166,214,54,179,101,155,155,210,- 1,155,211,104,104,212,55,104,180,155,213,166,33,33,33,33,33,33,175,175,155,102,175,215,203,203,104,216,203,217,218,- 1,220,- 1,43,43,221,222,43,105,105,175,223,105,232,227,56,203,- 1,228,229,57,58,230,231,204,233,43,59,234,94,235,105,166,166,224,224,166,176,224,236,348,44,45,45,45,45,45,45,45,45,45,45,156,46,347,166,102,224,28,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,- 1,36,316,307,45,282,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,345,167,47,314,277,106,272,225,247,247,276,349,247,349,349,274,275,226,281,311,270,315,343,346,342,37,247,247,338,337,247,247,106,21,349,312,313,176,38,39,39,39,39,39,39,39,39,39,39,247,36,21,278,279,280,21,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,36,271,144,52,39,336,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,40,- 1,22,33,33,33,33,33,33,33,33,33,33,- 1,335,334,339,353,354,31,33,33,33,33,33,33,246,246,246,246,246,246,246,246,28,21,359,360,361,362,363,41,41,41,41,41,41,41,41,41,41,364,33,33,33,33,33,33,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,36,0,0,0,41,0,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,36,41,41,41,41,41,41,41,41,41,41,0,35,35,31,31,0,21,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,35,35,31,31,41,0,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,48,48,218,218,48,- 1,218,223,223,0,0,223,31,31,31,31,31,31,31,31,102,102,306,48,0,218,0,206,206,0,223,206,0,19,- 1,0,0,0,31,49,49,49,49,49,49,49,49,49,49,0,206,306,102,102,306,0,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,0,306,0,0,49,318,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,22,48,48,207,0,48,0,231,231,0,0,231,349,208,349,349,0,0,209,0,0,0,0,0,48,0,0,0,206,206,231,0,206,224,224,349,0,224,28,0,49,49,49,49,49,49,49,49,49,49,0,206,0,0,0,0,224,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,0,0,0,0,49,0,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,22,82,82,207,0,82,236,236,225,0,236,0,0,208,0,0,0,0,226,0,0,0,- 1,0,82,0,0,0,0,236,0,0,0,0,0,0,0,35,0,0,83,83,83,83,83,83,83,83,83,83,0,0,0,0,0,0,0,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,0,0,0,0,83,0,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,31,84,84,0,308,84,309,309,309,309,309,309,309,309,309,309,0,0,0,0,288,0,288,0,84,289,289,289,289,289,289,289,289,289,289,0,0,0,0,0,83,83,83,83,83,83,83,83,83,83,0,0,0,0,0,0,0,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,0,0,0,0,83,0,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,35,93,93,0,0,93,289,289,289,289,289,289,289,289,289,289,0,0,0,0,292,0,292,0,93,293,293,293,293,293,293,293,293,293,293,0,0,0,0,0,95,95,95,95,95,95,95,95,95,95,0,0,0,0,0,0,0,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,0,0,0,0,95,0,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,94,96,96,0,0,96,293,293,293,293,293,293,293,293,293,293,339,0,0,0,0,0,0,0,96,340,340,340,340,340,340,340,340,0,0,0,0,0,0,0,95,95,95,95,95,95,95,95,95,95,0,0,0,0,0,0,0,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,0,0,0,0,95,0,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,97,101,101,339,0,101,0,0,0,0,0,0,341,341,341,341,341,341,341,341,0,0,0,0,101,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,103,103,103,103,103,103,103,103,103,103,0,0,0,0,0,0,0,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,0,0,0,0,103,0,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,102,104,104,0,0,104,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,104,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,103,103,103,103,103,103,103,103,103,103,0,0,0,0,0,0,0,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,0,0,0,0,103,0,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,36,112,112,112,112,112,112,112,112,112,112,112,112,22,0,0,0,0,0,0,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,0,0,0,0,112,0,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,113,112,112,112,112,112,112,112,112,112,112,22,0,0,0,0,0,0,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,0,0,0,0,112,0,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,22,0,0,0,0,0,0,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,- 1,0,0,- 1,112,0,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,0,0,0,0,113,113,113,113,113,113,113,113,113,113,113,113,115,0,0,0,0,0,0,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,0,0,0,0,113,0,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,117,117,117,117,117,117,117,117,117,117,0,0,0,0,0,0,0,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,28,0,0,128,117,0,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,0,0,28,0,0,139,129,129,129,129,129,129,129,129,131,131,131,131,131,131,131,131,131,131,0,0,0,0,0,0,0,131,131,131,131,131,131,0,0,0,140,140,140,140,140,140,140,140,0,0,0,0,0,0,0,31,0,0,- 1,0,0,0,0,131,131,131,131,131,131,0,0,0,0,0,0,0,0,0,130,131,131,131,131,131,131,131,131,131,131,31,0,0,0,0,0,0,131,131,131,131,131,131,142,142,142,142,142,142,142,142,142,142,141,0,0,0,0,0,0,142,142,142,142,142,142,0,0,0,131,131,131,131,131,131,19,0,0,242,0,0,142,142,142,142,142,142,142,142,142,142,0,142,142,142,142,142,142,142,142,142,142,142,142,0,0,0,0,0,0,0,0,0,243,243,243,243,243,243,243,243,0,0,0,0,0,0,0,0,0,142,142,142,142,142,142,0,245,245,245,245,245,245,245,245,245,245,0,0,0,0,0,0,0,245,245,245,245,245,245,0,0,28,0,0,0,0,0,0,0,0,0,0,0,0,245,245,245,245,245,245,245,245,245,245,244,245,245,245,245,245,245,245,245,245,245,245,245,0,0,283,0,294,294,294,294,294,294,294,294,295,295,0,0,0,0,0,0,0,0,0,0,0,285,245,245,245,245,245,245,296,0,0,0,0,0,0,0,0,297,0,0,298,283,0,284,284,284,284,284,284,284,284,284,284,285,0,0,0,0,0,0,296,0,0,0,285,0,0,0,0,297,0,286,298,0,0,0,0,0,0,0,287,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,285,0,0,0,0,0,0,286,0,0,0,0,0,0,0,0,287,273,273,273,273,273,273,273,273,273,273,0,0,0,0,0,0,0,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,0,0,0,0,273,0,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,0,0,0,0,0,0,0,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,0,0,0,0,273,0,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,290,290,290,290,290,290,290,290,290,290,0,0,0,0,0,0,0,0,0,0,0,291,97,0,0,0,0,283,97,284,284,284,284,284,284,284,284,284,284,289,289,289,289,289,289,289,289,289,289,0,285,0,0,291,97,0,0,286,0,0,97,94,0,0,0,0,287,94,0,290,290,290,290,290,290,290,290,290,290,0,0,0,285,0,0,0,0,0,0,286,291,97,0,94,0,0,0,97,287,94,0,0,293,293,293,293,293,293,293,293,293,293,0,0,0,0,0,0,0,0,0,0,291,97,97,0,0,0,0,97,97,283,0,294,294,294,294,294,294,294,294,295,295,0,0,0,0,0,0,0,0,0,0,0,285,0,97,0,0,0,0,304,97,0,0,0,0,0,0,283,305,295,295,295,295,295,295,295,295,295,295,0,0,0,0,0,285,0,0,0,0,0,285,304,0,0,0,0,0,302,0,0,305,0,0,0,0,0,303,0,0,309,309,309,309,309,309,309,309,309,309,0,0,0,285,0,0,0,0,0,0,302,291,97,0,0,0,0,0,97,303,299,299,299,299,299,299,299,299,299,299,0,0,0,0,0,0,0,299,299,299,299,299,299,291,97,0,0,0,0,0,97,0,0,0,0,0,0,0,299,299,299,299,299,299,299,299,299,299,0,299,299,299,299,299,299,299,299,299,299,299,299,0,0,0,319,0,300,0,0,320,0,0,0,0,0,301,0,0,321,321,321,321,321,321,321,321,0,299,299,299,299,299,299,322,0,0,0,0,300,0,0,0,0,0,0,0,0,301,0,0,0,0,0,0,0,0,0,0,0,0,0,0,323,0,0,0,0,324,325,0,0,0,326,0,0,0,0,0,0,0,327,0,0,0,328,0,329,0,330,0,331,332,332,332,332,332,332,332,332,332,332,0,0,0,0,0,0,0,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,0,0,0,0,0,0,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,333,0,0,0,0,0,0,0,0,332,332,332,332,332,332,332,332,332,332,0,0,0,0,0,0,0,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,0,0,0,0,0,0,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,19,0,0,351,0,352,0,350,350,350,350,350,350,350,350,350,350,0,0,0,0,0,0,0,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,0,0,0,0,350,0,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,356,0,0,0,0,0,0,0,355,355,355,355,355,355,355,355,355,355,0,0,0,0,0,0,0,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,0,0,0,0,355,0,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0};
const int Cyc_lex_check[3825U]={- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,0,25,29,0,126,128,137,139,239,242,43,43,48,48,43,357,48,- 1,- 1,- 1,- 1,- 1,124,351,364,0,- 1,10,12,42,10,12,42,43,317,48,308,20,1,1,1,1,1,1,1,1,1,1,38,44,54,125,10,38,162,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,50,163,164,167,1,147,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,2,2,2,2,2,2,2,2,2,2,9,18,57,48,58,59,60,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,61,62,63,64,2,65,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,66,67,7,3,3,3,3,3,7,7,68,69,70,72,73,7,30,30,30,30,30,30,30,30,74,75,3,3,3,76,78,3,3,3,51,51,3,3,51,3,3,3,3,3,3,3,3,3,3,3,3,3,3,79,3,3,3,51,0,3,3,3,3,3,3,3,3,3,3,3,3,3,3,3,3,3,3,3,3,3,3,3,3,3,3,10,12,42,3,3,80,3,3,3,3,3,3,3,3,3,3,3,3,3,3,3,3,3,3,3,3,3,3,3,3,3,3,4,3,85,4,5,5,6,8,5,6,8,53,53,71,71,53,56,71,27,56,17,27,50,17,4,56,86,5,87,5,6,8,9,18,53,88,71,5,89,90,91,98,99,118,17,34,34,34,34,34,34,34,34,119,120,121,27,27,27,27,27,27,27,27,108,108,122,123,108,148,149,150,151,109,109,116,116,109,135,116,77,77,4,135,77,152,153,108,6,8,5,81,81,84,84,81,109,84,116,156,157,158,17,77,159,27,160,7,92,92,161,5,92,168,81,169,84,11,11,11,11,11,11,11,11,11,11,71,27,107,170,92,107,3,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,114,171,115,114,11,115,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,172,173,77,129,129,129,129,129,129,129,129,174,178,81,179,84,132,132,132,132,132,132,132,132,180,13,13,96,96,13,92,96,140,140,140,140,140,140,140,140,143,143,143,143,143,143,143,143,13,181,96,182,183,136,4,184,136,185,186,5,6,8,13,13,13,13,13,13,13,13,13,13,13,13,17,187,188,189,190,191,192,13,13,13,13,13,13,13,13,13,13,13,13,13,13,13,13,13,13,13,13,13,13,13,13,13,13,193,194,195,196,13,197,13,13,13,13,13,13,13,13,13,13,13,13,13,13,13,13,13,13,13,13,13,13,13,13,13,13,14,14,96,198,14,199,200,32,32,32,32,32,32,32,32,32,32,100,100,201,202,100,207,14,32,32,32,32,32,32,154,154,165,165,154,177,165,208,14,177,100,155,155,209,107,155,210,104,104,211,14,104,177,154,212,165,32,32,32,32,32,32,175,175,155,213,175,214,203,203,104,215,203,216,217,114,219,115,15,15,220,221,15,105,105,175,222,105,225,226,14,203,204,227,228,14,14,229,230,203,232,15,14,233,205,234,105,166,166,145,145,166,175,145,235,251,15,15,15,15,15,15,15,15,15,15,15,155,15,253,166,100,145,13,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,136,104,256,260,15,263,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,254,166,15,257,265,105,268,145,240,240,275,249,240,249,249,266,266,145,278,258,269,257,319,254,320,16,247,247,322,323,247,240,324,240,249,258,258,325,16,16,16,16,16,16,16,16,16,16,16,247,286,247,264,264,264,14,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,286,269,326,327,16,328,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,16,204,16,33,33,33,33,33,33,33,33,33,33,205,329,330,341,352,353,15,33,33,33,33,33,33,243,243,243,243,243,243,243,243,354,356,358,359,360,361,362,39,39,39,39,39,39,39,39,39,39,363,33,33,33,33,33,33,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,287,- 1,- 1,- 1,39,- 1,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,39,287,41,41,41,41,41,41,41,41,41,41,- 1,296,297,300,301,- 1,16,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,296,297,300,301,41,- 1,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,41,45,45,218,218,45,255,218,223,223,- 1,- 1,223,246,246,246,246,246,246,246,246,302,303,304,45,- 1,218,- 1,146,146,- 1,223,146,- 1,218,255,- 1,- 1,- 1,223,45,45,45,45,45,45,45,45,45,45,- 1,146,305,302,303,304,- 1,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,- 1,305,- 1,- 1,45,255,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,45,49,49,146,- 1,49,- 1,231,231,- 1,- 1,231,349,146,349,349,- 1,- 1,146,- 1,- 1,- 1,- 1,- 1,49,- 1,- 1,- 1,206,206,231,- 1,206,224,224,349,- 1,224,231,- 1,49,49,49,49,49,49,49,49,49,49,- 1,206,- 1,- 1,- 1,- 1,224,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,- 1,- 1,- 1,- 1,49,- 1,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,49,82,82,206,- 1,82,236,236,224,- 1,236,- 1,- 1,206,- 1,- 1,- 1,- 1,224,- 1,- 1,- 1,255,- 1,82,- 1,- 1,- 1,- 1,236,- 1,- 1,- 1,- 1,- 1,- 1,- 1,236,- 1,- 1,82,82,82,82,82,82,82,82,82,82,- 1,- 1,- 1,- 1,- 1,- 1,- 1,82,82,82,82,82,82,82,82,82,82,82,82,82,82,82,82,82,82,82,82,82,82,82,82,82,82,- 1,- 1,- 1,- 1,82,- 1,82,82,82,82,82,82,82,82,82,82,82,82,82,82,82,82,82,82,82,82,82,82,82,82,82,82,82,83,83,- 1,259,83,259,259,259,259,259,259,259,259,259,259,- 1,- 1,- 1,- 1,285,- 1,285,- 1,83,285,285,285,285,285,285,285,285,285,285,- 1,- 1,- 1,- 1,- 1,83,83,83,83,83,83,83,83,83,83,- 1,- 1,- 1,- 1,- 1,- 1,- 1,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,- 1,- 1,- 1,- 1,83,- 1,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,83,93,93,- 1,- 1,93,288,288,288,288,288,288,288,288,288,288,- 1,- 1,- 1,- 1,291,- 1,291,- 1,93,291,291,291,291,291,291,291,291,291,291,- 1,- 1,- 1,- 1,- 1,93,93,93,93,93,93,93,93,93,93,- 1,- 1,- 1,- 1,- 1,- 1,- 1,93,93,93,93,93,93,93,93,93,93,93,93,93,93,93,93,93,93,93,93,93,93,93,93,93,93,- 1,- 1,- 1,- 1,93,- 1,93,93,93,93,93,93,93,93,93,93,93,93,93,93,93,93,93,93,93,93,93,93,93,93,93,93,93,95,95,- 1,- 1,95,292,292,292,292,292,292,292,292,292,292,321,- 1,- 1,- 1,- 1,- 1,- 1,- 1,95,321,321,321,321,321,321,321,321,- 1,- 1,- 1,- 1,- 1,- 1,- 1,95,95,95,95,95,95,95,95,95,95,- 1,- 1,- 1,- 1,- 1,- 1,- 1,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,- 1,- 1,- 1,- 1,95,- 1,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,95,101,101,340,- 1,101,- 1,- 1,- 1,- 1,- 1,- 1,340,340,340,340,340,340,340,340,- 1,- 1,- 1,- 1,101,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,101,101,101,101,101,101,101,101,101,101,- 1,- 1,- 1,- 1,- 1,- 1,- 1,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,- 1,- 1,- 1,- 1,101,- 1,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,101,103,103,- 1,- 1,103,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,103,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,103,103,103,103,103,103,103,103,103,103,- 1,- 1,- 1,- 1,- 1,- 1,- 1,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,- 1,- 1,- 1,- 1,103,- 1,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,103,110,110,110,110,110,110,110,110,110,110,110,110,110,- 1,- 1,- 1,- 1,- 1,- 1,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,- 1,- 1,- 1,- 1,110,- 1,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,110,111,111,111,111,111,111,111,111,111,111,111,111,111,- 1,- 1,- 1,- 1,- 1,- 1,111,111,111,111,111,111,111,111,111,111,111,111,111,111,111,111,111,111,111,111,111,111,111,111,111,111,- 1,- 1,- 1,- 1,111,- 1,111,111,111,111,111,111,111,111,111,111,111,111,111,111,111,111,111,111,111,111,111,111,111,111,111,111,112,112,112,112,112,112,112,112,112,112,112,112,112,- 1,- 1,- 1,- 1,- 1,- 1,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,113,- 1,- 1,113,112,- 1,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,112,- 1,- 1,- 1,- 1,113,113,113,113,113,113,113,113,113,113,113,113,113,- 1,- 1,- 1,- 1,- 1,- 1,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,- 1,- 1,- 1,- 1,113,- 1,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,113,117,117,117,117,117,117,117,117,117,117,- 1,- 1,- 1,- 1,- 1,- 1,- 1,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,127,- 1,- 1,127,117,- 1,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,117,- 1,- 1,138,- 1,- 1,138,127,127,127,127,127,127,127,127,130,130,130,130,130,130,130,130,130,130,- 1,- 1,- 1,- 1,- 1,- 1,- 1,130,130,130,130,130,130,- 1,- 1,- 1,138,138,138,138,138,138,138,138,- 1,- 1,- 1,- 1,- 1,- 1,- 1,127,- 1,- 1,113,- 1,- 1,- 1,- 1,130,130,130,130,130,130,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,127,131,131,131,131,131,131,131,131,131,131,138,- 1,- 1,- 1,- 1,- 1,- 1,131,131,131,131,131,131,141,141,141,141,141,141,141,141,141,141,138,- 1,- 1,- 1,- 1,- 1,- 1,141,141,141,141,141,141,- 1,- 1,- 1,131,131,131,131,131,131,241,- 1,- 1,241,- 1,- 1,142,142,142,142,142,142,142,142,142,142,- 1,141,141,141,141,141,141,142,142,142,142,142,142,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,241,241,241,241,241,241,241,241,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,142,142,142,142,142,142,- 1,244,244,244,244,244,244,244,244,244,244,- 1,- 1,- 1,- 1,- 1,- 1,- 1,244,244,244,244,244,244,- 1,- 1,241,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,245,245,245,245,245,245,245,245,245,245,241,244,244,244,244,244,244,245,245,245,245,245,245,- 1,- 1,261,- 1,261,261,261,261,261,261,261,261,261,261,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,261,245,245,245,245,245,245,261,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,261,- 1,- 1,261,262,- 1,262,262,262,262,262,262,262,262,262,262,261,- 1,- 1,- 1,- 1,- 1,- 1,261,- 1,- 1,- 1,262,- 1,- 1,- 1,- 1,261,- 1,262,261,- 1,- 1,- 1,- 1,- 1,- 1,- 1,262,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,262,- 1,- 1,- 1,- 1,- 1,- 1,262,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,262,267,267,267,267,267,267,267,267,267,267,- 1,- 1,- 1,- 1,- 1,- 1,- 1,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,- 1,- 1,- 1,- 1,267,- 1,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,267,273,273,273,273,273,273,273,273,273,273,- 1,- 1,- 1,- 1,- 1,- 1,- 1,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,- 1,- 1,- 1,- 1,273,- 1,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,273,283,283,283,283,283,283,283,283,283,283,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,283,283,- 1,- 1,- 1,- 1,284,283,284,284,284,284,284,284,284,284,284,284,289,289,289,289,289,289,289,289,289,289,- 1,284,- 1,- 1,283,283,- 1,- 1,284,- 1,- 1,283,289,- 1,- 1,- 1,- 1,284,289,- 1,290,290,290,290,290,290,290,290,290,290,- 1,- 1,- 1,284,- 1,- 1,- 1,- 1,- 1,- 1,284,290,290,- 1,289,- 1,- 1,- 1,290,284,289,- 1,- 1,293,293,293,293,293,293,293,293,293,293,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,290,290,293,- 1,- 1,- 1,- 1,290,293,294,- 1,294,294,294,294,294,294,294,294,294,294,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,294,- 1,293,- 1,- 1,- 1,- 1,294,293,- 1,- 1,- 1,- 1,- 1,- 1,295,294,295,295,295,295,295,295,295,295,295,295,- 1,- 1,- 1,- 1,- 1,294,- 1,- 1,- 1,- 1,- 1,295,294,- 1,- 1,- 1,- 1,- 1,295,- 1,- 1,294,- 1,- 1,- 1,- 1,- 1,295,- 1,- 1,309,309,309,309,309,309,309,309,309,309,- 1,- 1,- 1,295,- 1,- 1,- 1,- 1,- 1,- 1,295,309,309,- 1,- 1,- 1,- 1,- 1,309,295,298,298,298,298,298,298,298,298,298,298,- 1,- 1,- 1,- 1,- 1,- 1,- 1,298,298,298,298,298,298,309,309,- 1,- 1,- 1,- 1,- 1,309,- 1,- 1,- 1,- 1,- 1,- 1,- 1,299,299,299,299,299,299,299,299,299,299,- 1,298,298,298,298,298,298,299,299,299,299,299,299,- 1,- 1,- 1,318,- 1,299,- 1,- 1,318,- 1,- 1,- 1,- 1,- 1,299,- 1,- 1,318,318,318,318,318,318,318,318,- 1,299,299,299,299,299,299,318,- 1,- 1,- 1,- 1,299,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,299,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,318,- 1,- 1,- 1,- 1,318,318,- 1,- 1,- 1,318,- 1,- 1,- 1,- 1,- 1,- 1,- 1,318,- 1,- 1,- 1,318,- 1,318,- 1,318,- 1,318,331,331,331,331,331,331,331,331,331,331,- 1,- 1,- 1,- 1,- 1,- 1,- 1,331,331,331,331,331,331,331,331,331,331,331,331,331,331,331,331,331,331,331,331,331,331,331,331,331,331,- 1,- 1,- 1,- 1,- 1,- 1,331,331,331,331,331,331,331,331,331,331,331,331,331,331,331,331,331,331,331,331,331,331,331,331,331,331,332,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,332,332,332,332,332,332,332,332,332,332,- 1,- 1,- 1,- 1,- 1,- 1,- 1,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,- 1,- 1,- 1,- 1,- 1,- 1,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,332,350,- 1,- 1,350,- 1,350,- 1,350,350,350,350,350,350,350,350,350,350,- 1,- 1,- 1,- 1,- 1,- 1,- 1,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,- 1,- 1,- 1,- 1,350,- 1,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,350,355,- 1,- 1,- 1,- 1,- 1,- 1,- 1,355,355,355,355,355,355,355,355,355,355,- 1,- 1,- 1,- 1,- 1,- 1,- 1,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,- 1,- 1,- 1,- 1,355,- 1,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,355,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1,- 1};
int Cyc_lex_engine(int start_state,struct Cyc_Lexing_lexbuf*lbuf){struct Cyc_Lexing_lexbuf*_T0;struct Cyc_Lexing_lexbuf*_T1;struct Cyc_Lexing_lexbuf*_T2;struct Cyc_Lexing_lexbuf*_T3;int _T4;intptr_t _T5;const int*_T6;int _T7;const char*_T8;const int*_T9;int _TA;int _TB;const int*_TC;int _TD;struct Cyc_Lexing_lexbuf*_TE;struct Cyc_Lexing_lexbuf*_TF;struct Cyc_Lexing_lexbuf*_T10;struct Cyc_Lexing_lexbuf*_T11;int _T12;struct Cyc_Lexing_lexbuf*_T13;int _T14;struct Cyc_Lexing_lexbuf*_T15;intptr_t _T16;int _T17;int _T18;struct Cyc_Lexing_lexbuf*_T19;struct _fat_ptr _T1A;struct Cyc_Lexing_lexbuf*_T1B;int _T1C;int _T1D;unsigned char*_T1E;char*_T1F;char _T20;int _T21;int _T22;const int*_T23;int _T24;const char*_T25;const int*_T26;int _T27;int _T28;const int*_T29;int _T2A;const int*_T2B;int _T2C;struct Cyc_Lexing_lexbuf*_T2D;struct Cyc_Lexing_lexbuf*_T2E;struct Cyc_Lexing_lexbuf*_T2F;int _T30;int _T31;struct Cyc_Lexing_Error_exn_struct*_T32;void*_T33;struct Cyc_Lexing_lexbuf*_T34;int _T35;struct Cyc_Lexing_lexbuf*_T36;
# 228
int state;int base;int backtrk;
int c;
state= start_state;
# 232
if(state < 0)goto _TL6;_T0= lbuf;_T1= lbuf;_T2= lbuf;
# 234
_T1->lex_start_pos= _T2->lex_curr_pos;_T0->lex_last_pos= _T1->lex_start_pos;_T3= lbuf;
_T3->lex_last_action= - 1;goto _TL7;
# 238
_TL6: _T4= - state;state= _T4 - 1;_TL7:
# 240
 _TL8: _T5= (intptr_t)1;if(_T5)goto _TL9;else{goto _TLA;}
_TL9: _T6= Cyc_lex_base;_T7= state;_T8= _check_known_subscript_notnull(_T6,365U,sizeof(int),_T7);_T9= (const int*)_T8;base= *_T9;
if(base >= 0)goto _TLB;_TA= - base;_TB= _TA - 1;return _TB;_TLB: _TC= Cyc_lex_backtrk;_TD= state;
# 244
backtrk= _TC[_TD];
if(backtrk < 0)goto _TLD;_TE= lbuf;_TF= lbuf;
_TE->lex_last_pos= _TF->lex_curr_pos;_T10= lbuf;
_T10->lex_last_action= backtrk;goto _TLE;_TLD: _TLE: _T11= lbuf;_T12= _T11->lex_curr_pos;_T13= lbuf;_T14= _T13->lex_buffer_len;
# 250
if(_T12 < _T14)goto _TLF;_T15= lbuf;_T16= _T15->lex_eof_reached;
if(_T16)goto _TL11;else{goto _TL13;}
_TL13: _T17= - state;_T18= _T17 - 1;return _T18;
# 254
_TL11: c= 256;goto _TL10;
# 257
_TLF: _T19= lbuf;_T1A= _T19->lex_buffer;_T1B= lbuf;_T1C= _T1B->lex_curr_pos;_T1B->lex_curr_pos= _T1C + 1;_T1D= _T1C;_T1E= _check_fat_subscript(_T1A,sizeof(char),_T1D);_T1F= (char*)_T1E;_T20= *_T1F;c= (int)_T20;_T21= c;_T22= - 1;
if(_T21!=_T22)goto _TL14;c= 256;goto _TL15;
# 260
_TL14: if(c >= 0)goto _TL16;c= 256 + c;goto _TL17;_TL16: _TL17: _TL15: _TL10: _T23= Cyc_lex_check;_T24= base + c;_T25= _check_known_subscript_notnull(_T23,3825U,sizeof(int),_T24);_T26= (const int*)_T25;_T27= *_T26;_T28= state;
# 263
if(_T27!=_T28)goto _TL18;_T29= Cyc_lex_trans;_T2A= base + c;
state= _T29[_T2A];goto _TL19;
# 266
_TL18: _T2B= Cyc_lex_default;_T2C= state;state= _T2B[_T2C];_TL19:
# 268
 if(state >= 0)goto _TL1A;_T2D= lbuf;_T2E= lbuf;
_T2D->lex_curr_pos= _T2E->lex_last_pos;_T2F= lbuf;_T30= _T2F->lex_last_action;_T31= - 1;
if(_T30!=_T31)goto _TL1C;{struct Cyc_Lexing_Error_exn_struct*_T37=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_T37->tag= Cyc_Lexing_Error;
({__typeof__(_tag_fat("empty token",sizeof(char),12U))_T38=_tag_fat("empty token",sizeof(char),12U);_T37->f1= _T38;});_T32= (struct Cyc_Lexing_Error_exn_struct*)_T37;}_T33= (void*)_T32;_rethrow(_T33);goto _TL1D;
# 273
_TL1C: _T34= lbuf;_T35= _T34->lex_last_action;return _T35;_TL1D: goto _TL1B;
# 278
_TL1A: if(c!=256)goto _TL1E;_T36= lbuf;_T36->lex_eof_reached= (intptr_t)0;goto _TL1F;_TL1E: _TL1F: _TL1B: goto _TL8;_TLA:;}
# 282
struct _tuple15*Cyc_line_rec(struct Cyc_Lexing_lexbuf*lexbuf,int lexstate){int _T0;int _T1;struct Cyc_Set_Set**_T2;struct Cyc_Set_Set**_T3;struct Cyc_Set_Set*_T4;struct Cyc_List_List*_T5;void*_T6;struct _fat_ptr*_T7;void*_T8;struct Cyc_List_List*_T9;struct _tuple15*_TA;struct Cyc_Set_Set**_TB;struct _tuple15*_TC;struct Cyc_Lexing_lexbuf*_TD;void(*_TE)(void);void(*_TF)(const struct _CycFn*self,void*);struct Cyc_Lexing_lexbuf*_T10;void*_T11;struct _tuple15*_T12;struct Cyc_Lexing_Error_exn_struct*_T13;void*_T14;
lexstate= Cyc_lex_engine(lexstate,lexbuf);_T0= lexstate;_T1= (int)_T0;switch(_T1){case 0:
# 230 "cyclone/tools/buildlib/buildlib.cyl"
 Cyc_macroname(lexbuf);
_TL24: if(Cyc_current_args!=0)goto _TL22;else{goto _TL23;}
_TL22:{struct Cyc_Set_Set**_T15=_cycalloc(sizeof(struct Cyc_Set_Set*));_T3= _check_null(Cyc_current_targets);_T4= *_T3;_T5= Cyc_current_args;_T6= _T5->hd;_T7= (struct _fat_ptr*)_T6;_T8= (void*)_T7;({__typeof__(Cyc_Set_delete(_T4,_T8))_T16=Cyc_Set_delete(_T4,_T8);*_T15= _T16;});_T2= (struct Cyc_Set_Set**)_T15;}Cyc_current_targets= _T2;_T9= 
# 231
_check_null(Cyc_current_args);Cyc_current_args= _T9->tl;goto _TL24;_TL23:{struct _tuple15*_T15=_cycalloc(sizeof(struct _tuple15));
# 235
({__typeof__(_check_null(Cyc_current_source))_T16=_check_null(Cyc_current_source);_T15->f0= _T16;});_TB= _check_null(Cyc_current_targets);_T15->f1= *_TB;_TA= (struct _tuple15*)_T15;}return _TA;case 1: _TC= 
# 238 "cyclone/tools/buildlib/buildlib.cyl"
Cyc_line(lexbuf);return _TC;case 2:
# 240
 return 0;default: _TD= lexbuf;{const struct _CycFn*_T15=_TD->refill_buff;_TE= _T15->call;_TF= (void(*)(const struct _CycFn*self,void*))_TE;_T10= lexbuf;_T11= (void*)_T10;_TF(_T15,_T11);}_T12= 
# 242
Cyc_line_rec(lexbuf,lexstate);return _T12;}{struct Cyc_Lexing_Error_exn_struct*_T15=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_T15->tag= Cyc_Lexing_Error;
# 244
({__typeof__(_tag_fat("some action didn't return!",sizeof(char),27U))_T16=_tag_fat("some action didn't return!",sizeof(char),27U);_T15->f1= _T16;});_T13= (struct Cyc_Lexing_Error_exn_struct*)_T15;}_T14= (void*)_T13;_rethrow(_T14);}
# 246
struct _tuple15*Cyc_line(struct Cyc_Lexing_lexbuf*lexbuf){struct _tuple15*_T0;_T0= Cyc_line_rec(lexbuf,0);return _T0;}extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);int  __attribute__((weak )) Cyc_strptrcmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_strptrcmp((struct _fat_ptr*)a0,(struct _fat_ptr*)a1);}const struct _CycFn Cyc_strptrcmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_strptrcmp__entry,(void(*)(void))Cyc_strptrcmp};
int Cyc_macroname_rec(struct Cyc_Lexing_lexbuf*lexbuf,int lexstate){int _T0;int _T1;struct _fat_ptr*_T2;struct _fat_ptr _T3;int _T4;int _T5;int _T6;int _T7;unsigned long _T8;struct _fat_ptr _T9;struct Cyc_Set_Set**_TA;const struct _CycFn*_TB;struct _fat_ptr*_TC;struct _fat_ptr _TD;int _TE;int _TF;int _T10;int _T11;unsigned long _T12;struct _fat_ptr _T13;struct Cyc_Set_Set**_T14;const struct _CycFn*_T15;struct _fat_ptr*_T16;struct _fat_ptr _T17;struct Cyc_Set_Set**_T18;const struct _CycFn*_T19;struct Cyc_Lexing_lexbuf*_T1A;void(*_T1B)(void);void(*_T1C)(const struct _CycFn*self,void*);struct Cyc_Lexing_lexbuf*_T1D;void*_T1E;int _T1F;struct Cyc_Lexing_Error_exn_struct*_T20;void*_T21;
lexstate= Cyc_lex_engine(lexstate,lexbuf);_T0= lexstate;_T1= (int)_T0;switch(_T1){case 0:{struct _fat_ptr*_T22=_cycalloc(sizeof(struct _fat_ptr));_T3= 
# 244 "cyclone/tools/buildlib/buildlib.cyl"
Cyc_Lexing_lexeme(lexbuf);_T4= 
Cyc_Lexing_lexeme_end(lexbuf);_T5= Cyc_Lexing_lexeme_start(lexbuf);_T6= _T4 - _T5;_T7= _T6 - 2;_T8= (unsigned long)_T7;_T9= 
# 244
Cyc_substring(_T3,0,_T8);*_T22= _T9;_T2= (struct _fat_ptr*)_T22;}Cyc_current_source= _T2;
# 246
Cyc_current_args= 0;{struct Cyc_Set_Set**_T22=_cycalloc(sizeof(struct Cyc_Set_Set*));_TB= & Cyc_strptrcmp__fn;
({__typeof__(Cyc_Set_empty(_TB))_T23=Cyc_Set_empty(_TB);*_T22= _T23;});_TA= (struct Cyc_Set_Set**)_T22;}Cyc_current_targets= _TA;
Cyc_token(lexbuf);
return 0;case 1:{struct _fat_ptr*_T22=_cycalloc(sizeof(struct _fat_ptr));_TD= 
# 252
Cyc_Lexing_lexeme(lexbuf);_TE= 
Cyc_Lexing_lexeme_end(lexbuf);_TF= Cyc_Lexing_lexeme_start(lexbuf);_T10= _TE - _TF;_T11= _T10 - 1;_T12= (unsigned long)_T11;_T13= 
# 252
Cyc_substring(_TD,0,_T12);*_T22= _T13;_TC= (struct _fat_ptr*)_T22;}Cyc_current_source= _TC;
# 254
Cyc_current_args= 0;{struct Cyc_Set_Set**_T22=_cycalloc(sizeof(struct Cyc_Set_Set*));_T15= & Cyc_strptrcmp__fn;
({__typeof__(Cyc_Set_empty(_T15))_T23=Cyc_Set_empty(_T15);*_T22= _T23;});_T14= (struct Cyc_Set_Set**)_T22;}Cyc_current_targets= _T14;
Cyc_args(lexbuf);
return 0;case 2:{struct _fat_ptr*_T22=_cycalloc(sizeof(struct _fat_ptr));_T17= 
# 260
Cyc_Lexing_lexeme(lexbuf);*_T22= _T17;_T16= (struct _fat_ptr*)_T22;}Cyc_current_source= _T16;
Cyc_current_args= 0;{struct Cyc_Set_Set**_T22=_cycalloc(sizeof(struct Cyc_Set_Set*));_T19= & Cyc_strptrcmp__fn;
({__typeof__(Cyc_Set_empty(_T19))_T23=Cyc_Set_empty(_T19);*_T22= _T23;});_T18= (struct Cyc_Set_Set**)_T22;}Cyc_current_targets= _T18;
Cyc_token(lexbuf);
return 0;default: _T1A= lexbuf;{const struct _CycFn*_T22=_T1A->refill_buff;_T1B= _T22->call;_T1C= (void(*)(const struct _CycFn*self,void*))_T1B;_T1D= lexbuf;_T1E= (void*)_T1D;_T1C(_T22,_T1E);}_T1F= 
# 267
Cyc_macroname_rec(lexbuf,lexstate);return _T1F;}{struct Cyc_Lexing_Error_exn_struct*_T22=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_T22->tag= Cyc_Lexing_Error;
# 269
({__typeof__(_tag_fat("some action didn't return!",sizeof(char),27U))_T23=_tag_fat("some action didn't return!",sizeof(char),27U);_T22->f1= _T23;});_T20= (struct Cyc_Lexing_Error_exn_struct*)_T22;}_T21= (void*)_T20;_rethrow(_T21);}
# 271
int Cyc_macroname(struct Cyc_Lexing_lexbuf*lexbuf){int _T0;_T0= Cyc_macroname_rec(lexbuf,1);return _T0;}
int Cyc_args_rec(struct Cyc_Lexing_lexbuf*lexbuf,int lexstate){int _T0;int _T1;struct _fat_ptr*_T2;struct _fat_ptr _T3;int _T4;int _T5;int _T6;int _T7;unsigned long _T8;struct _fat_ptr _T9;struct Cyc_List_List*_TA;int _TB;struct _fat_ptr*_TC;struct _fat_ptr _TD;int _TE;int _TF;int _T10;int _T11;unsigned long _T12;struct _fat_ptr _T13;struct Cyc_List_List*_T14;int _T15;struct _fat_ptr*_T16;struct _fat_ptr _T17;int _T18;int _T19;int _T1A;int _T1B;unsigned long _T1C;struct _fat_ptr _T1D;struct Cyc_List_List*_T1E;int _T1F;struct _fat_ptr*_T20;struct _fat_ptr _T21;int _T22;int _T23;int _T24;int _T25;unsigned long _T26;struct _fat_ptr _T27;struct Cyc_List_List*_T28;int _T29;struct Cyc_Lexing_lexbuf*_T2A;void(*_T2B)(void);void(*_T2C)(const struct _CycFn*self,void*);struct Cyc_Lexing_lexbuf*_T2D;void*_T2E;int _T2F;struct Cyc_Lexing_Error_exn_struct*_T30;void*_T31;
lexstate= Cyc_lex_engine(lexstate,lexbuf);_T0= lexstate;_T1= (int)_T0;switch(_T1){case 0:  {
# 269 "cyclone/tools/buildlib/buildlib.cyl"
struct _fat_ptr*a;a= _cycalloc(sizeof(struct _fat_ptr));_T2= a;_T3= Cyc_Lexing_lexeme(lexbuf);_T4= 
Cyc_Lexing_lexeme_end(lexbuf);_T5= Cyc_Lexing_lexeme_start(lexbuf);_T6= _T4 - _T5;_T7= _T6 - 2;_T8= (unsigned long)_T7;_T9= 
# 269
Cyc_substring(_T3,0,_T8);*_T2= _T9;{struct Cyc_List_List*_T32=_cycalloc(sizeof(struct Cyc_List_List));
# 271
_T32->hd= a;_T32->tl= Cyc_current_args;_TA= (struct Cyc_List_List*)_T32;}Cyc_current_args= _TA;_TB= 
Cyc_args(lexbuf);return _TB;}case 1:  {
# 275
struct _fat_ptr*a;a= _cycalloc(sizeof(struct _fat_ptr));_TC= a;_TD= Cyc_Lexing_lexeme(lexbuf);_TE= 
Cyc_Lexing_lexeme_end(lexbuf);_TF= Cyc_Lexing_lexeme_start(lexbuf);_T10= _TE - _TF;_T11= _T10 - 1;_T12= (unsigned long)_T11;_T13= 
# 275
Cyc_substring(_TD,0,_T12);*_TC= _T13;{struct Cyc_List_List*_T32=_cycalloc(sizeof(struct Cyc_List_List));
# 277
_T32->hd= a;_T32->tl= Cyc_current_args;_T14= (struct Cyc_List_List*)_T32;}Cyc_current_args= _T14;_T15= 
Cyc_args(lexbuf);return _T15;}case 2:  {
# 281
struct _fat_ptr*a;a= _cycalloc(sizeof(struct _fat_ptr));_T16= a;_T17= Cyc_Lexing_lexeme(lexbuf);_T18= 
Cyc_Lexing_lexeme_end(lexbuf);_T19= Cyc_Lexing_lexeme_start(lexbuf);_T1A= _T18 - _T19;_T1B= _T1A - 1;_T1C= (unsigned long)_T1B;_T1D= 
# 281
Cyc_substring(_T17,0,_T1C);*_T16= _T1D;{struct Cyc_List_List*_T32=_cycalloc(sizeof(struct Cyc_List_List));
# 283
_T32->hd= a;_T32->tl= Cyc_current_args;_T1E= (struct Cyc_List_List*)_T32;}Cyc_current_args= _T1E;_T1F= 
Cyc_token(lexbuf);return _T1F;}case 3:  {
# 287
struct _fat_ptr*a;a= _cycalloc(sizeof(struct _fat_ptr));_T20= a;_T21= Cyc_Lexing_lexeme(lexbuf);_T22= 
Cyc_Lexing_lexeme_end(lexbuf);_T23= Cyc_Lexing_lexeme_start(lexbuf);_T24= _T22 - _T23;_T25= _T24 - 4;_T26= (unsigned long)_T25;_T27= 
# 287
Cyc_substring(_T21,0,_T26);*_T20= _T27;{struct Cyc_List_List*_T32=_cycalloc(sizeof(struct Cyc_List_List));
# 289
_T32->hd= a;_T32->tl= Cyc_current_args;_T28= (struct Cyc_List_List*)_T32;}Cyc_current_args= _T28;_T29= 
Cyc_token(lexbuf);return _T29;}default: _T2A= lexbuf;{const struct _CycFn*_T32=_T2A->refill_buff;_T2B= _T32->call;_T2C= (void(*)(const struct _CycFn*self,void*))_T2B;_T2D= lexbuf;_T2E= (void*)_T2D;_T2C(_T32,_T2E);}_T2F= 
# 293
Cyc_args_rec(lexbuf,lexstate);return _T2F;}{struct Cyc_Lexing_Error_exn_struct*_T32=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_T32->tag= Cyc_Lexing_Error;
# 295
({__typeof__(_tag_fat("some action didn't return!",sizeof(char),27U))_T33=_tag_fat("some action didn't return!",sizeof(char),27U);_T32->f1= _T33;});_T30= (struct Cyc_Lexing_Error_exn_struct*)_T32;}_T31= (void*)_T30;_rethrow(_T31);}
# 297
int Cyc_args(struct Cyc_Lexing_lexbuf*lexbuf){int _T0;_T0= Cyc_args_rec(lexbuf,2);return _T0;}
int Cyc_token_rec(struct Cyc_Lexing_lexbuf*lexbuf,int lexstate){int _T0;int _T1;struct _fat_ptr*_T2;struct _fat_ptr _T3;int _T4;int _T5;int _T6;int _T7;int _T8;int _T9;int _TA;int _TB;int _TC;int _TD;int _TE;int _TF;int _T10;int _T11;int _T12;int _T13;int _T14;int _T15;int _T16;int _T17;int _T18;int _T19;int _T1A;int _T1B;int _T1C;int _T1D;int _T1E;int _T1F;int _T20;int _T21;int _T22;int _T23;int _T24;int _T25;int _T26;int _T27;int _T28;int _T29;int _T2A;int _T2B;int _T2C;int _T2D;int _T2E;int _T2F;int _T30;int _T31;int _T32;int _T33;struct Cyc_Lexing_lexbuf*_T34;void(*_T35)(void);void(*_T36)(const struct _CycFn*self,void*);struct Cyc_Lexing_lexbuf*_T37;void*_T38;int _T39;struct Cyc_Lexing_Error_exn_struct*_T3A;void*_T3B;
lexstate= Cyc_lex_engine(lexstate,lexbuf);_T0= lexstate;_T1= (int)_T0;switch(_T1){case 0:{struct _fat_ptr*_T3C=_cycalloc(sizeof(struct _fat_ptr));_T3= 
# 296 "cyclone/tools/buildlib/buildlib.cyl"
Cyc_Lexing_lexeme(lexbuf);*_T3C= _T3;_T2= (struct _fat_ptr*)_T3C;}Cyc_add_target(_T2);_T4= Cyc_token(lexbuf);return _T4;case 1:
# 299 "cyclone/tools/buildlib/buildlib.cyl"
 return 0;case 2: _T5= 
# 302 "cyclone/tools/buildlib/buildlib.cyl"
Cyc_token(lexbuf);return _T5;case 3:
# 305 "cyclone/tools/buildlib/buildlib.cyl"
 Cyc_string(lexbuf);_T6= Cyc_token(lexbuf);return _T6;case 4: _T7= 
# 308 "cyclone/tools/buildlib/buildlib.cyl"
Cyc_token(lexbuf);return _T7;case 5: _T8= 
# 310
Cyc_token(lexbuf);return _T8;case 6: _T9= 
# 312
Cyc_token(lexbuf);return _T9;case 7: _TA= 
# 314
Cyc_token(lexbuf);return _TA;case 8: _TB= 
# 317 "cyclone/tools/buildlib/buildlib.cyl"
Cyc_token(lexbuf);return _TB;case 9: _TC= 
# 320 "cyclone/tools/buildlib/buildlib.cyl"
Cyc_token(lexbuf);return _TC;case 10: _TD= 
# 323 "cyclone/tools/buildlib/buildlib.cyl"
Cyc_token(lexbuf);return _TD;case 11: _TE= 
# 325
Cyc_token(lexbuf);return _TE;case 12: _TF= 
# 327
Cyc_token(lexbuf);return _TF;case 13: _T10= 
# 329
Cyc_token(lexbuf);return _T10;case 14: _T11= 
# 331
Cyc_token(lexbuf);return _T11;case 15: _T12= 
# 333
Cyc_token(lexbuf);return _T12;case 16: _T13= 
# 335
Cyc_token(lexbuf);return _T13;case 17: _T14= 
# 337
Cyc_token(lexbuf);return _T14;case 18: _T15= 
# 339
Cyc_token(lexbuf);return _T15;case 19: _T16= 
# 341
Cyc_token(lexbuf);return _T16;case 20: _T17= 
# 343
Cyc_token(lexbuf);return _T17;case 21: _T18= 
# 345
Cyc_token(lexbuf);return _T18;case 22: _T19= 
# 347
Cyc_token(lexbuf);return _T19;case 23: _T1A= 
# 349
Cyc_token(lexbuf);return _T1A;case 24: _T1B= 
# 352 "cyclone/tools/buildlib/buildlib.cyl"
Cyc_token(lexbuf);return _T1B;case 25: _T1C= 
# 354
Cyc_token(lexbuf);return _T1C;case 26: _T1D= 
# 356
Cyc_token(lexbuf);return _T1D;case 27: _T1E= 
# 358
Cyc_token(lexbuf);return _T1E;case 28: _T1F= 
# 360
Cyc_token(lexbuf);return _T1F;case 29: _T20= 
# 362
Cyc_token(lexbuf);return _T20;case 30: _T21= 
# 364
Cyc_token(lexbuf);return _T21;case 31: _T22= 
# 366
Cyc_token(lexbuf);return _T22;case 32: _T23= 
# 368
Cyc_token(lexbuf);return _T23;case 33: _T24= 
# 370
Cyc_token(lexbuf);return _T24;case 34: _T25= 
# 372
Cyc_token(lexbuf);return _T25;case 35: _T26= 
# 374
Cyc_token(lexbuf);return _T26;case 36: _T27= 
# 376
Cyc_token(lexbuf);return _T27;case 37: _T28= 
# 378
Cyc_token(lexbuf);return _T28;case 38: _T29= 
# 380
Cyc_token(lexbuf);return _T29;case 39: _T2A= 
# 382
Cyc_token(lexbuf);return _T2A;case 40: _T2B= 
# 384
Cyc_token(lexbuf);return _T2B;case 41: _T2C= 
# 386
Cyc_token(lexbuf);return _T2C;case 42: _T2D= 
# 388
Cyc_token(lexbuf);return _T2D;case 43: _T2E= 
# 390
Cyc_token(lexbuf);return _T2E;case 44: _T2F= 
# 392
Cyc_token(lexbuf);return _T2F;case 45: _T30= 
# 394
Cyc_token(lexbuf);return _T30;case 46: _T31= 
# 396
Cyc_token(lexbuf);return _T31;case 47: _T32= 
# 398
Cyc_token(lexbuf);return _T32;case 48: _T33= 
# 401 "cyclone/tools/buildlib/buildlib.cyl"
Cyc_token(lexbuf);return _T33;default: _T34= lexbuf;{const struct _CycFn*_T3C=_T34->refill_buff;_T35= _T3C->call;_T36= (void(*)(const struct _CycFn*self,void*))_T35;_T37= lexbuf;_T38= (void*)_T37;_T36(_T3C,_T38);}_T39= 
# 403
Cyc_token_rec(lexbuf,lexstate);return _T39;}{struct Cyc_Lexing_Error_exn_struct*_T3C=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_T3C->tag= Cyc_Lexing_Error;
# 405
({__typeof__(_tag_fat("some action didn't return!",sizeof(char),27U))_T3D=_tag_fat("some action didn't return!",sizeof(char),27U);_T3C->f1= _T3D;});_T3A= (struct Cyc_Lexing_Error_exn_struct*)_T3C;}_T3B= (void*)_T3A;_rethrow(_T3B);}
# 407
int Cyc_token(struct Cyc_Lexing_lexbuf*lexbuf){int _T0;_T0= Cyc_token_rec(lexbuf,3);return _T0;}
int Cyc_string_rec(struct Cyc_Lexing_lexbuf*lexbuf,int lexstate){int _T0;int _T1;int _T2;int _T3;int _T4;int _T5;int _T6;int _T7;int _T8;struct Cyc_Lexing_lexbuf*_T9;void(*_TA)(void);void(*_TB)(const struct _CycFn*self,void*);struct Cyc_Lexing_lexbuf*_TC;void*_TD;int _TE;struct Cyc_Lexing_Error_exn_struct*_TF;void*_T10;
lexstate= Cyc_lex_engine(lexstate,lexbuf);_T0= lexstate;_T1= (int)_T0;switch(_T1){case 0: _T2= 
# 406 "cyclone/tools/buildlib/buildlib.cyl"
Cyc_string(lexbuf);return _T2;case 1:
# 407 "cyclone/tools/buildlib/buildlib.cyl"
 return 0;case 2: _T3= 
# 408 "cyclone/tools/buildlib/buildlib.cyl"
Cyc_string(lexbuf);return _T3;case 3: _T4= 
# 409 "cyclone/tools/buildlib/buildlib.cyl"
Cyc_string(lexbuf);return _T4;case 4: _T5= 
# 412 "cyclone/tools/buildlib/buildlib.cyl"
Cyc_string(lexbuf);return _T5;case 5: _T6= 
# 415 "cyclone/tools/buildlib/buildlib.cyl"
Cyc_string(lexbuf);return _T6;case 6: _T7= 
# 417
Cyc_string(lexbuf);return _T7;case 7:
# 418 "cyclone/tools/buildlib/buildlib.cyl"
 return 0;case 8:
# 419 "cyclone/tools/buildlib/buildlib.cyl"
 return 0;case 9: _T8= 
# 420 "cyclone/tools/buildlib/buildlib.cyl"
Cyc_string(lexbuf);return _T8;default: _T9= lexbuf;{const struct _CycFn*_T11=_T9->refill_buff;_TA= _T11->call;_TB= (void(*)(const struct _CycFn*self,void*))_TA;_TC= lexbuf;_TD= (void*)_TC;_TB(_T11,_TD);}_TE= 
# 422
Cyc_string_rec(lexbuf,lexstate);return _TE;}{struct Cyc_Lexing_Error_exn_struct*_T11=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_T11->tag= Cyc_Lexing_Error;
# 424
({__typeof__(_tag_fat("some action didn't return!",sizeof(char),27U))_T12=_tag_fat("some action didn't return!",sizeof(char),27U);_T11->f1= _T12;});_TF= (struct Cyc_Lexing_Error_exn_struct*)_T11;}_T10= (void*)_TF;_rethrow(_T10);}
# 426
int Cyc_string(struct Cyc_Lexing_lexbuf*lexbuf){int _T0;_T0= Cyc_string_rec(lexbuf,4);return _T0;}
int Cyc_slurp_rec(struct Cyc_Lexing_lexbuf*lexbuf,int lexstate){int _T0;int _T1;struct Cyc___cycFILE*_T2;int _T3;struct Cyc___cycFILE*_T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct Cyc___cycFILE*_T7;struct _fat_ptr _T8;struct _fat_ptr _T9;struct Cyc___cycFILE*_TA;struct _fat_ptr _TB;struct _fat_ptr _TC;struct Cyc___cycFILE*_TD;struct _fat_ptr _TE;struct _fat_ptr _TF;struct Cyc___cycFILE*_T10;struct _fat_ptr _T11;struct _fat_ptr _T12;struct _fat_ptr _T13;struct _fat_ptr _T14;struct _fat_ptr _T15;struct _fat_ptr _T16;struct _fat_ptr _T17;struct _fat_ptr _T18;char _T19;int _T1A;struct Cyc___cycFILE*_T1B;struct Cyc_Lexing_lexbuf*_T1C;void(*_T1D)(void);void(*_T1E)(const struct _CycFn*self,void*);struct Cyc_Lexing_lexbuf*_T1F;void*_T20;int _T21;struct Cyc_Lexing_Error_exn_struct*_T22;void*_T23;
lexstate= Cyc_lex_engine(lexstate,lexbuf);_T0= lexstate;_T1= (int)_T0;switch(_T1){case 0:
# 429 "cyclone/tools/buildlib/buildlib.cyl"
 return 0;case 1: _T2= 
# 431
_check_null(Cyc_slurp_out);Cyc_fputc(34,_T2);
_TL2A: _T3= Cyc_slurp_string(lexbuf);if(_T3)goto _TL2B;else{goto _TL2C;}_TL2B: goto _TL2A;_TL2C:
 return 1;case 2: _T4= 
# 438 "cyclone/tools/buildlib/buildlib.cyl"
_check_null(Cyc_slurp_out);Cyc_fputs("*__IGNORE_FOR_CYCLONE_MALLOC(",_T4);_T5= 
_tag_fat("Warning: declaration of malloc sidestepped\n",sizeof(char),44U);_T6= _tag_fat(0U,sizeof(void*),0);Cyc_log(_T5,_T6);
return 1;case 3: _T7= 
# 444 "cyclone/tools/buildlib/buildlib.cyl"
_check_null(Cyc_slurp_out);Cyc_fputs(" __IGNORE_FOR_CYCLONE_MALLOC(",_T7);_T8= 
_tag_fat("Warning: declaration of malloc sidestepped\n",sizeof(char),44U);_T9= _tag_fat(0U,sizeof(void*),0);Cyc_log(_T8,_T9);
return 1;case 4: _TA= 
# 450 "cyclone/tools/buildlib/buildlib.cyl"
_check_null(Cyc_slurp_out);Cyc_fputs("*__IGNORE_FOR_CYCLONE_CALLOC(",_TA);_TB= 
_tag_fat("Warning: declaration of calloc sidestepped\n",sizeof(char),44U);_TC= _tag_fat(0U,sizeof(void*),0);Cyc_log(_TB,_TC);
return 1;case 5: _TD= 
# 456 "cyclone/tools/buildlib/buildlib.cyl"
_check_null(Cyc_slurp_out);Cyc_fputs(" __IGNORE_FOR_CYCLONE_CALLOC(",_TD);_TE= 
_tag_fat("Warning: declaration of calloc sidestepped\n",sizeof(char),44U);_TF= _tag_fat(0U,sizeof(void*),0);Cyc_log(_TE,_TF);
return 1;case 6: _T10= 
# 460
_check_null(Cyc_slurp_out);Cyc_fputs("__region",_T10);_T11= 
_tag_fat("Warning: use of region sidestepped\n",sizeof(char),36U);_T12= _tag_fat(0U,sizeof(void*),0);Cyc_log(_T11,_T12);
return 1;case 7: _T13= 
# 464
_tag_fat("Warning: use of __extension__ deleted\n",sizeof(char),39U);_T14= _tag_fat(0U,sizeof(void*),0);Cyc_log(_T13,_T14);
return 1;case 8: _T15= 
# 468 "cyclone/tools/buildlib/buildlib.cyl"
_tag_fat("Warning: use of __asm__ on declaration deleted\n",sizeof(char),48U);_T16= _tag_fat(0U,sizeof(void*),0);Cyc_log(_T15,_T16);
return 1;case 9:
# 471
 return 1;case 10:
# 473
 return 1;case 11: _T17= 
# 475
_tag_fat("Warning: typedef __float128 _Float128 deleted\n",sizeof(char),47U);_T18= _tag_fat(0U,sizeof(void*),0);Cyc_log(_T17,_T18);
return 1;case 12: _T19= 
# 477 "cyclone/tools/buildlib/buildlib.cyl"
Cyc_Lexing_lexeme_char(lexbuf,0);_T1A= (int)_T19;_T1B= _check_null(Cyc_slurp_out);Cyc_fputc(_T1A,_T1B);return 1;default: _T1C= lexbuf;{const struct _CycFn*_T24=_T1C->refill_buff;_T1D= _T24->call;_T1E= (void(*)(const struct _CycFn*self,void*))_T1D;_T1F= lexbuf;_T20= (void*)_T1F;_T1E(_T24,_T20);}_T21= 
# 479
Cyc_slurp_rec(lexbuf,lexstate);return _T21;}{struct Cyc_Lexing_Error_exn_struct*_T24=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_T24->tag= Cyc_Lexing_Error;
# 481
({__typeof__(_tag_fat("some action didn't return!",sizeof(char),27U))_T25=_tag_fat("some action didn't return!",sizeof(char),27U);_T24->f1= _T25;});_T22= (struct Cyc_Lexing_Error_exn_struct*)_T24;}_T23= (void*)_T22;_rethrow(_T23);}
# 483
int Cyc_slurp(struct Cyc_Lexing_lexbuf*lexbuf){int _T0;_T0= Cyc_slurp_rec(lexbuf,5);return _T0;}
int Cyc_slurp_string_rec(struct Cyc_Lexing_lexbuf*lexbuf,int lexstate){int _T0;int _T1;struct Cyc___cycFILE*_T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct Cyc_String_pa_PrintArg_struct _T5;struct Cyc___cycFILE*_T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct Cyc_String_pa_PrintArg_struct _T9;struct Cyc___cycFILE*_TA;struct _fat_ptr _TB;struct _fat_ptr _TC;struct Cyc_String_pa_PrintArg_struct _TD;struct Cyc___cycFILE*_TE;struct _fat_ptr _TF;struct _fat_ptr _T10;struct Cyc_String_pa_PrintArg_struct _T11;struct Cyc___cycFILE*_T12;struct _fat_ptr _T13;struct _fat_ptr _T14;struct Cyc_String_pa_PrintArg_struct _T15;struct Cyc___cycFILE*_T16;struct _fat_ptr _T17;struct _fat_ptr _T18;struct Cyc_String_pa_PrintArg_struct _T19;struct Cyc___cycFILE*_T1A;struct _fat_ptr _T1B;struct _fat_ptr _T1C;struct Cyc_String_pa_PrintArg_struct _T1D;struct Cyc___cycFILE*_T1E;struct _fat_ptr _T1F;struct _fat_ptr _T20;struct Cyc_Lexing_lexbuf*_T21;void(*_T22)(void);void(*_T23)(const struct _CycFn*self,void*);struct Cyc_Lexing_lexbuf*_T24;void*_T25;int _T26;struct Cyc_Lexing_Error_exn_struct*_T27;void*_T28;
lexstate= Cyc_lex_engine(lexstate,lexbuf);_T0= lexstate;_T1= (int)_T0;switch(_T1){case 0:
# 481 "cyclone/tools/buildlib/buildlib.cyl"
 return 0;case 1: _T2= 
# 483
_check_null(Cyc_slurp_out);Cyc_fputc(34,_T2);return 0;case 2: _T3= 
# 485
_tag_fat("Warning: unclosed string\n",sizeof(char),26U);_T4= _tag_fat(0U,sizeof(void*),0);Cyc_log(_T3,_T4);{struct Cyc_String_pa_PrintArg_struct _T29;_T29.tag= 0;
({__typeof__(Cyc_Lexing_lexeme(lexbuf))_T2A=Cyc_Lexing_lexeme(lexbuf);_T29.f1= _T2A;});_T5= _T29;}{struct Cyc_String_pa_PrintArg_struct _T29=_T5;void*_T2A[1];_T2A[0]= & _T29;_T6= _check_null(Cyc_slurp_out);_T7= _tag_fat("%s",sizeof(char),3U);_T8= _tag_fat(_T2A,sizeof(void*),1);Cyc_fprintf(_T6,_T7,_T8);}return 1;case 3:{struct Cyc_String_pa_PrintArg_struct _T29;_T29.tag= 0;
# 488
({__typeof__(Cyc_Lexing_lexeme(lexbuf))_T2A=Cyc_Lexing_lexeme(lexbuf);_T29.f1= _T2A;});_T9= _T29;}{struct Cyc_String_pa_PrintArg_struct _T29=_T9;void*_T2A[1];_T2A[0]= & _T29;_TA= _check_null(Cyc_slurp_out);_TB= _tag_fat("%s",sizeof(char),3U);_TC= _tag_fat(_T2A,sizeof(void*),1);Cyc_fprintf(_TA,_TB,_TC);}return 1;case 4:{struct Cyc_String_pa_PrintArg_struct _T29;_T29.tag= 0;
# 490
({__typeof__(Cyc_Lexing_lexeme(lexbuf))_T2A=Cyc_Lexing_lexeme(lexbuf);_T29.f1= _T2A;});_TD= _T29;}{struct Cyc_String_pa_PrintArg_struct _T29=_TD;void*_T2A[1];_T2A[0]= & _T29;_TE= _check_null(Cyc_slurp_out);_TF= _tag_fat("%s",sizeof(char),3U);_T10= _tag_fat(_T2A,sizeof(void*),1);Cyc_fprintf(_TE,_TF,_T10);}return 1;case 5:{struct Cyc_String_pa_PrintArg_struct _T29;_T29.tag= 0;
# 492
({__typeof__(Cyc_Lexing_lexeme(lexbuf))_T2A=Cyc_Lexing_lexeme(lexbuf);_T29.f1= _T2A;});_T11= _T29;}{struct Cyc_String_pa_PrintArg_struct _T29=_T11;void*_T2A[1];_T2A[0]= & _T29;_T12= _check_null(Cyc_slurp_out);_T13= _tag_fat("%s",sizeof(char),3U);_T14= _tag_fat(_T2A,sizeof(void*),1);Cyc_fprintf(_T12,_T13,_T14);}return 1;case 6:{struct Cyc_String_pa_PrintArg_struct _T29;_T29.tag= 0;
# 494
({__typeof__(Cyc_Lexing_lexeme(lexbuf))_T2A=Cyc_Lexing_lexeme(lexbuf);_T29.f1= _T2A;});_T15= _T29;}{struct Cyc_String_pa_PrintArg_struct _T29=_T15;void*_T2A[1];_T2A[0]= & _T29;_T16= _check_null(Cyc_slurp_out);_T17= _tag_fat("%s",sizeof(char),3U);_T18= _tag_fat(_T2A,sizeof(void*),1);Cyc_fprintf(_T16,_T17,_T18);}return 1;case 7:{struct Cyc_String_pa_PrintArg_struct _T29;_T29.tag= 0;
# 496
({__typeof__(Cyc_Lexing_lexeme(lexbuf))_T2A=Cyc_Lexing_lexeme(lexbuf);_T29.f1= _T2A;});_T19= _T29;}{struct Cyc_String_pa_PrintArg_struct _T29=_T19;void*_T2A[1];_T2A[0]= & _T29;_T1A= _check_null(Cyc_slurp_out);_T1B= _tag_fat("%s",sizeof(char),3U);_T1C= _tag_fat(_T2A,sizeof(void*),1);Cyc_fprintf(_T1A,_T1B,_T1C);}return 1;case 8:{struct Cyc_String_pa_PrintArg_struct _T29;_T29.tag= 0;
# 498
({__typeof__(Cyc_Lexing_lexeme(lexbuf))_T2A=Cyc_Lexing_lexeme(lexbuf);_T29.f1= _T2A;});_T1D= _T29;}{struct Cyc_String_pa_PrintArg_struct _T29=_T1D;void*_T2A[1];_T2A[0]= & _T29;_T1E= _check_null(Cyc_slurp_out);_T1F= _tag_fat("%s",sizeof(char),3U);_T20= _tag_fat(_T2A,sizeof(void*),1);Cyc_fprintf(_T1E,_T1F,_T20);}return 1;default: _T21= lexbuf;{const struct _CycFn*_T29=_T21->refill_buff;_T22= _T29->call;_T23= (void(*)(const struct _CycFn*self,void*))_T22;_T24= lexbuf;_T25= (void*)_T24;_T23(_T29,_T25);}_T26= 
# 500
Cyc_slurp_string_rec(lexbuf,lexstate);return _T26;}{struct Cyc_Lexing_Error_exn_struct*_T29=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_T29->tag= Cyc_Lexing_Error;
# 502
({__typeof__(_tag_fat("some action didn't return!",sizeof(char),27U))_T2A=_tag_fat("some action didn't return!",sizeof(char),27U);_T29->f1= _T2A;});_T27= (struct Cyc_Lexing_Error_exn_struct*)_T29;}_T28= (void*)_T27;_rethrow(_T28);}
# 504
int Cyc_slurp_string(struct Cyc_Lexing_lexbuf*lexbuf){int _T0;_T0= Cyc_slurp_string_rec(lexbuf,6);return _T0;}
int Cyc_asmtok_rec(struct Cyc_Lexing_lexbuf*lexbuf,int lexstate){int _T0;int _T1;int _T2;int _T3;struct Cyc_Lexing_lexbuf*_T4;void(*_T5)(void);void(*_T6)(const struct _CycFn*self,void*);struct Cyc_Lexing_lexbuf*_T7;void*_T8;int _T9;struct Cyc_Lexing_Error_exn_struct*_TA;void*_TB;
lexstate= Cyc_lex_engine(lexstate,lexbuf);_T0= lexstate;_T1= (int)_T0;switch(_T1){case 0:
# 508 "cyclone/tools/buildlib/buildlib.cyl"
 return 0;case 1:
# 510
 if(Cyc_parens_to_match!=1)goto _TL2F;return 0;_TL2F:
 Cyc_parens_to_match= Cyc_parens_to_match + -1;
return 1;case 2:
# 514
 Cyc_parens_to_match= Cyc_parens_to_match + 1;
return 1;case 3:
# 517
 _TL31: _T2= Cyc_asm_string(lexbuf);if(_T2)goto _TL32;else{goto _TL33;}_TL32: goto _TL31;_TL33:
 return 1;case 4:
# 520
 _TL34: _T3= Cyc_asm_comment(lexbuf);if(_T3)goto _TL35;else{goto _TL36;}_TL35: goto _TL34;_TL36:
 return 1;case 5:
# 523
 return 1;case 6:
# 525
 return 1;default: _T4= lexbuf;{const struct _CycFn*_TC=_T4->refill_buff;_T5= _TC->call;_T6= (void(*)(const struct _CycFn*self,void*))_T5;_T7= lexbuf;_T8= (void*)_T7;_T6(_TC,_T8);}_T9= 
# 527
Cyc_asmtok_rec(lexbuf,lexstate);return _T9;}{struct Cyc_Lexing_Error_exn_struct*_TC=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_TC->tag= Cyc_Lexing_Error;
# 529
({__typeof__(_tag_fat("some action didn't return!",sizeof(char),27U))_TD=_tag_fat("some action didn't return!",sizeof(char),27U);_TC->f1= _TD;});_TA= (struct Cyc_Lexing_Error_exn_struct*)_TC;}_TB= (void*)_TA;_rethrow(_TB);}
# 531
int Cyc_asmtok(struct Cyc_Lexing_lexbuf*lexbuf){int _T0;_T0= Cyc_asmtok_rec(lexbuf,7);return _T0;}
int Cyc_asm_string_rec(struct Cyc_Lexing_lexbuf*lexbuf,int lexstate){int _T0;int _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct Cyc_Lexing_lexbuf*_T6;void(*_T7)(void);void(*_T8)(const struct _CycFn*self,void*);struct Cyc_Lexing_lexbuf*_T9;void*_TA;int _TB;struct Cyc_Lexing_Error_exn_struct*_TC;void*_TD;
lexstate= Cyc_lex_engine(lexstate,lexbuf);_T0= lexstate;_T1= (int)_T0;switch(_T1){case 0: _T2= 
# 529 "cyclone/tools/buildlib/buildlib.cyl"
_tag_fat("Warning: unclosed string\n",sizeof(char),26U);_T3= _tag_fat(0U,sizeof(void*),0);Cyc_log(_T2,_T3);return 0;case 1:
# 531
 return 0;case 2: _T4= 
# 533
_tag_fat("Warning: unclosed string\n",sizeof(char),26U);_T5= _tag_fat(0U,sizeof(void*),0);Cyc_log(_T4,_T5);return 1;case 3:
# 535
 return 1;case 4:
# 537
 return 1;case 5:
# 539
 return 1;case 6:
# 541
 return 1;case 7:
# 543
 return 1;case 8:
# 545
 return 1;default: _T6= lexbuf;{const struct _CycFn*_TE=_T6->refill_buff;_T7= _TE->call;_T8= (void(*)(const struct _CycFn*self,void*))_T7;_T9= lexbuf;_TA= (void*)_T9;_T8(_TE,_TA);}_TB= 
# 547
Cyc_asm_string_rec(lexbuf,lexstate);return _TB;}{struct Cyc_Lexing_Error_exn_struct*_TE=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_TE->tag= Cyc_Lexing_Error;
# 549
({__typeof__(_tag_fat("some action didn't return!",sizeof(char),27U))_TF=_tag_fat("some action didn't return!",sizeof(char),27U);_TE->f1= _TF;});_TC= (struct Cyc_Lexing_Error_exn_struct*)_TE;}_TD= (void*)_TC;_rethrow(_TD);}
# 551
int Cyc_asm_string(struct Cyc_Lexing_lexbuf*lexbuf){int _T0;_T0= Cyc_asm_string_rec(lexbuf,8);return _T0;}
int Cyc_asm_comment_rec(struct Cyc_Lexing_lexbuf*lexbuf,int lexstate){int _T0;int _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct Cyc_Lexing_lexbuf*_T4;void(*_T5)(void);void(*_T6)(const struct _CycFn*self,void*);struct Cyc_Lexing_lexbuf*_T7;void*_T8;int _T9;struct Cyc_Lexing_Error_exn_struct*_TA;void*_TB;
lexstate= Cyc_lex_engine(lexstate,lexbuf);_T0= lexstate;_T1= (int)_T0;switch(_T1){case 0: _T2= 
# 549 "cyclone/tools/buildlib/buildlib.cyl"
_tag_fat("Warning: unclosed comment\n",sizeof(char),27U);_T3= _tag_fat(0U,sizeof(void*),0);Cyc_log(_T2,_T3);return 0;case 1:
# 551
 return 0;case 2:
# 553
 return 1;default: _T4= lexbuf;{const struct _CycFn*_TC=_T4->refill_buff;_T5= _TC->call;_T6= (void(*)(const struct _CycFn*self,void*))_T5;_T7= lexbuf;_T8= (void*)_T7;_T6(_TC,_T8);}_T9= 
# 555
Cyc_asm_comment_rec(lexbuf,lexstate);return _T9;}{struct Cyc_Lexing_Error_exn_struct*_TC=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_TC->tag= Cyc_Lexing_Error;
# 557
({__typeof__(_tag_fat("some action didn't return!",sizeof(char),27U))_TD=_tag_fat("some action didn't return!",sizeof(char),27U);_TC->f1= _TD;});_TA= (struct Cyc_Lexing_Error_exn_struct*)_TC;}_TB= (void*)_TA;_rethrow(_TB);}
# 559
int Cyc_asm_comment(struct Cyc_Lexing_lexbuf*lexbuf){int _T0;_T0= Cyc_asm_comment_rec(lexbuf,9);return _T0;}
struct _tuple16*Cyc_suck_line_rec(struct Cyc_Lexing_lexbuf*lexbuf,int lexstate){int _T0;int _T1;struct _tuple16*_T2;struct _tuple16*_T3;struct Cyc_Lexing_lexbuf*_T4;void(*_T5)(void);void(*_T6)(const struct _CycFn*self,void*);struct Cyc_Lexing_lexbuf*_T7;void*_T8;struct _tuple16*_T9;struct Cyc_Lexing_Error_exn_struct*_TA;void*_TB;
lexstate= Cyc_lex_engine(lexstate,lexbuf);_T0= lexstate;_T1= (int)_T0;switch(_T1){case 0:
# 561 "cyclone/tools/buildlib/buildlib.cyl"
 Cyc_current_line= _tag_fat("#define ",sizeof(char),9U);
Cyc_suck_macroname(lexbuf);{struct _tuple16*_TC=_cycalloc(sizeof(struct _tuple16));
_TC->f0= Cyc_current_line;({__typeof__(_check_null(Cyc_current_source))_TD=_check_null(Cyc_current_source);_TC->f1= _TD;});_T2= (struct _tuple16*)_TC;}return _T2;case 1: _T3= 
# 565
Cyc_suck_line(lexbuf);return _T3;case 2:
# 567
 return 0;default: _T4= lexbuf;{const struct _CycFn*_TC=_T4->refill_buff;_T5= _TC->call;_T6= (void(*)(const struct _CycFn*self,void*))_T5;_T7= lexbuf;_T8= (void*)_T7;_T6(_TC,_T8);}_T9= 
# 569
Cyc_suck_line_rec(lexbuf,lexstate);return _T9;}{struct Cyc_Lexing_Error_exn_struct*_TC=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_TC->tag= Cyc_Lexing_Error;
# 571
({__typeof__(_tag_fat("some action didn't return!",sizeof(char),27U))_TD=_tag_fat("some action didn't return!",sizeof(char),27U);_TC->f1= _TD;});_TA= (struct Cyc_Lexing_Error_exn_struct*)_TC;}_TB= (void*)_TA;_rethrow(_TB);}
# 573
struct _tuple16*Cyc_suck_line(struct Cyc_Lexing_lexbuf*lexbuf){struct _tuple16*_T0;_T0= Cyc_suck_line_rec(lexbuf,10);return _T0;}
int Cyc_suck_macroname_rec(struct Cyc_Lexing_lexbuf*lexbuf,int lexstate){struct _fat_ptr*_T0;struct _fat_ptr _T1;struct _fat_ptr _T2;struct _fat_ptr*_T3;struct _fat_ptr _T4;int _T5;struct Cyc_Lexing_lexbuf*_T6;void(*_T7)(void);void(*_T8)(const struct _CycFn*self,void*);struct Cyc_Lexing_lexbuf*_T9;void*_TA;int _TB;struct Cyc_Lexing_Error_exn_struct*_TC;void*_TD;
lexstate= Cyc_lex_engine(lexstate,lexbuf);if(lexstate!=0)goto _TL3A;{struct _fat_ptr*_TE=_cycalloc(sizeof(struct _fat_ptr));_T1= 
# 571 "cyclone/tools/buildlib/buildlib.cyl"
Cyc_Lexing_lexeme(lexbuf);*_TE= _T1;_T0= (struct _fat_ptr*)_TE;}Cyc_current_source= _T0;_T2= Cyc_current_line;_T3= Cyc_current_source;_T4= *_T3;
Cyc_current_line= Cyc_strconcat(_T2,_T4);_T5= 
Cyc_suck_restofline(lexbuf);return _T5;_TL3A: _T6= lexbuf;{const struct _CycFn*_TE=_T6->refill_buff;_T7= _TE->call;_T8= (void(*)(const struct _CycFn*self,void*))_T7;_T9= lexbuf;_TA= (void*)_T9;_T8(_TE,_TA);}_TB= 
# 576
Cyc_suck_macroname_rec(lexbuf,lexstate);return _TB;{struct Cyc_Lexing_Error_exn_struct*_TE=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_TE->tag= Cyc_Lexing_Error;
# 578
({__typeof__(_tag_fat("some action didn't return!",sizeof(char),27U))_TF=_tag_fat("some action didn't return!",sizeof(char),27U);_TE->f1= _TF;});_TC= (struct Cyc_Lexing_Error_exn_struct*)_TE;}_TD= (void*)_TC;_rethrow(_TD);}
# 580
int Cyc_suck_macroname(struct Cyc_Lexing_lexbuf*lexbuf){int _T0;_T0= Cyc_suck_macroname_rec(lexbuf,11);return _T0;}
int Cyc_suck_restofline_rec(struct Cyc_Lexing_lexbuf*lexbuf,int lexstate){struct _fat_ptr _T0;struct _fat_ptr _T1;struct Cyc_Lexing_lexbuf*_T2;void(*_T3)(void);void(*_T4)(const struct _CycFn*self,void*);struct Cyc_Lexing_lexbuf*_T5;void*_T6;int _T7;struct Cyc_Lexing_Error_exn_struct*_T8;void*_T9;
lexstate= Cyc_lex_engine(lexstate,lexbuf);if(lexstate!=0)goto _TL3C;_T0= Cyc_current_line;_T1= 
# 578 "cyclone/tools/buildlib/buildlib.cyl"
Cyc_Lexing_lexeme(lexbuf);Cyc_current_line= Cyc_strconcat(_T0,_T1);return 0;_TL3C: _T2= lexbuf;{const struct _CycFn*_TA=_T2->refill_buff;_T3= _TA->call;_T4= (void(*)(const struct _CycFn*self,void*))_T3;_T5= lexbuf;_T6= (void*)_T5;_T4(_TA,_T6);}_T7= 
# 580
Cyc_suck_restofline_rec(lexbuf,lexstate);return _T7;{struct Cyc_Lexing_Error_exn_struct*_TA=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_TA->tag= Cyc_Lexing_Error;
# 582
({__typeof__(_tag_fat("some action didn't return!",sizeof(char),27U))_TB=_tag_fat("some action didn't return!",sizeof(char),27U);_TA->f1= _TB;});_T8= (struct Cyc_Lexing_Error_exn_struct*)_TA;}_T9= (void*)_T8;_rethrow(_T9);}
# 584
int Cyc_suck_restofline(struct Cyc_Lexing_lexbuf*lexbuf){int _T0;_T0= Cyc_suck_restofline_rec(lexbuf,12);return _T0;}
struct _tuple19*Cyc_spec_rec(struct Cyc_Lexing_lexbuf*lexbuf,int lexstate){int _T0;int _T1;struct _tuple19*_T2;struct _fat_ptr _T3;int _T4;int _T5;int _T6;int _T7;unsigned long _T8;struct _fat_ptr _T9;int _TA;struct _tuple19*_TB;struct _tuple19*_TC;struct Cyc_Int_pa_PrintArg_struct _TD;char _TE;struct Cyc___cycFILE*_TF;struct _fat_ptr _T10;struct _fat_ptr _T11;struct Cyc_Lexing_lexbuf*_T12;void(*_T13)(void);void(*_T14)(const struct _CycFn*self,void*);struct Cyc_Lexing_lexbuf*_T15;void*_T16;struct _tuple19*_T17;struct Cyc_Lexing_Error_exn_struct*_T18;void*_T19;
lexstate= Cyc_lex_engine(lexstate,lexbuf);_T0= lexstate;_T1= (int)_T0;switch(_T1){case 0: _T2= 
# 585 "cyclone/tools/buildlib/buildlib.cyl"
Cyc_spec(lexbuf);return _T2;case 1: _T3= 
# 588
Cyc_Lexing_lexeme(lexbuf);_T4= 
Cyc_Lexing_lexeme_end(lexbuf);_T5= Cyc_Lexing_lexeme_start(lexbuf);_T6= _T4 - _T5;_T7= _T6 - 1;_T8= (unsigned long)_T7;_T9= 
# 588
Cyc_substring(_T3,0,_T8);
# 587
Cyc_current_headerfile= _T9;
# 590
Cyc_current_symbols= 0;
Cyc_current_user_defs= 0;
Cyc_current_omit_symbols= 0;
Cyc_current_cstubs= 0;
Cyc_current_cycstubs= 0;
Cyc_current_hstubs= 0;
Cyc_current_cpp= 0;
_TL3F: _TA= Cyc_commands(lexbuf);if(_TA)goto _TL40;else{goto _TL41;}_TL40: goto _TL3F;_TL41:
 Cyc_current_hstubs= Cyc_List_imp_rev(Cyc_current_hstubs);
Cyc_current_cstubs= Cyc_List_imp_rev(Cyc_current_cstubs);
Cyc_current_cycstubs= Cyc_List_imp_rev(Cyc_current_cycstubs);
Cyc_current_cpp= Cyc_List_imp_rev(Cyc_current_cpp);{struct _tuple19*_T1A=_cycalloc(sizeof(struct _tuple19));
_T1A->f0= Cyc_current_headerfile;
_T1A->f1= Cyc_current_symbols;
_T1A->f2= Cyc_current_user_defs;
_T1A->f3= Cyc_current_omit_symbols;
_T1A->f4= Cyc_current_hstubs;
_T1A->f5= Cyc_current_cstubs;
_T1A->f6= Cyc_current_cycstubs;
_T1A->f7= Cyc_current_cpp;_TB= (struct _tuple19*)_T1A;}
# 602
return _TB;case 2: _TC= 
# 612
Cyc_spec(lexbuf);return _TC;case 3:
# 614
 return 0;case 4:{struct Cyc_Int_pa_PrintArg_struct _T1A;_T1A.tag= 1;_TE= 
# 618
Cyc_Lexing_lexeme_char(lexbuf,0);_T1A.f1= (int)_TE;_TD= _T1A;}{struct Cyc_Int_pa_PrintArg_struct _T1A=_TD;void*_T1B[1];_T1B[0]= & _T1A;_TF= Cyc_stderr;_T10= 
# 617
_tag_fat("Error in .cys file: expected header file name, found '%c' instead\n",sizeof(char),67U);_T11= _tag_fat(_T1B,sizeof(void*),1);Cyc_fprintf(_TF,_T10,_T11);}
# 619
return 0;default: _T12= lexbuf;{const struct _CycFn*_T1A=_T12->refill_buff;_T13= _T1A->call;_T14= (void(*)(const struct _CycFn*self,void*))_T13;_T15= lexbuf;_T16= (void*)_T15;_T14(_T1A,_T16);}_T17= 
# 621
Cyc_spec_rec(lexbuf,lexstate);return _T17;}{struct Cyc_Lexing_Error_exn_struct*_T1A=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_T1A->tag= Cyc_Lexing_Error;
# 623
({__typeof__(_tag_fat("some action didn't return!",sizeof(char),27U))_T1B=_tag_fat("some action didn't return!",sizeof(char),27U);_T1A->f1= _T1B;});_T18= (struct Cyc_Lexing_Error_exn_struct*)_T1A;}_T19= (void*)_T18;_rethrow(_T19);}
# 625
struct _tuple19*Cyc_spec(struct Cyc_Lexing_lexbuf*lexbuf){struct _tuple19*_T0;_T0= Cyc_spec_rec(lexbuf,13);return _T0;}
int Cyc_commands_rec(struct Cyc_Lexing_lexbuf*lexbuf,int lexstate){int _T0;int _T1;int _T2;int _T3;struct Cyc___cycFILE*_T4;struct _fat_ptr _T5;struct _fat_ptr _T6;int _T7;struct _tuple17*_T8;struct _fat_ptr _T9;struct _tuple17*_TA;struct Cyc_Buffer_t*_TB;struct _fat_ptr _TC;struct Cyc_List_List*_TD;struct _fat_ptr*_TE;struct _fat_ptr _TF;unsigned long _T10;int _T11;struct _fat_ptr _T12;unsigned char*_T13;char*_T14;char _T15;int _T16;int _T17;struct _fat_ptr*_T18;struct _fat_ptr _T19;unsigned char*_T1A;char*_T1B;char _T1C;int _T1D;int _T1E;struct _fat_ptr*_T1F;struct _fat_ptr _T20;struct _fat_ptr _T21;unsigned char*_T22;struct _fat_ptr _T23;unsigned char*_T24;int _T25;int _T26;unsigned long _T27;int _T28;struct _tuple17*_T29;struct _fat_ptr _T2A;struct _tuple17*_T2B;struct Cyc_Buffer_t*_T2C;struct _fat_ptr _T2D;struct Cyc_List_List*_T2E;int _T2F;struct _tuple17*_T30;struct _fat_ptr _T31;struct _tuple17*_T32;struct Cyc_Buffer_t*_T33;struct _fat_ptr _T34;struct Cyc_List_List*_T35;struct _fat_ptr*_T36;struct _fat_ptr _T37;unsigned long _T38;int _T39;struct _fat_ptr _T3A;unsigned char*_T3B;char*_T3C;char _T3D;int _T3E;int _T3F;struct _fat_ptr*_T40;struct _fat_ptr _T41;unsigned char*_T42;char*_T43;char _T44;int _T45;int _T46;struct _fat_ptr*_T47;struct _fat_ptr _T48;struct _fat_ptr _T49;unsigned char*_T4A;struct _fat_ptr _T4B;unsigned char*_T4C;int _T4D;int _T4E;unsigned long _T4F;int _T50;struct _tuple17*_T51;struct _fat_ptr _T52;struct _tuple17*_T53;struct Cyc_Buffer_t*_T54;struct _fat_ptr _T55;struct Cyc_List_List*_T56;int _T57;struct _tuple17*_T58;struct _fat_ptr _T59;struct _tuple17*_T5A;struct Cyc_Buffer_t*_T5B;struct _fat_ptr _T5C;struct Cyc_List_List*_T5D;struct _fat_ptr*_T5E;struct _fat_ptr _T5F;unsigned long _T60;int _T61;struct _fat_ptr _T62;unsigned char*_T63;char*_T64;char _T65;int _T66;int _T67;struct _fat_ptr*_T68;struct _fat_ptr _T69;unsigned char*_T6A;char*_T6B;char _T6C;int _T6D;int _T6E;struct _fat_ptr*_T6F;struct _fat_ptr _T70;struct _fat_ptr _T71;unsigned char*_T72;struct _fat_ptr _T73;unsigned char*_T74;int _T75;int _T76;unsigned long _T77;int _T78;struct _tuple17*_T79;struct _fat_ptr _T7A;struct _tuple17*_T7B;struct Cyc_Buffer_t*_T7C;struct _fat_ptr _T7D;struct Cyc_List_List*_T7E;int _T7F;struct _fat_ptr*_T80;struct Cyc_Buffer_t*_T81;struct _fat_ptr _T82;struct Cyc_List_List*_T83;struct Cyc_Int_pa_PrintArg_struct _T84;char _T85;struct Cyc___cycFILE*_T86;struct _fat_ptr _T87;struct _fat_ptr _T88;struct Cyc_Lexing_lexbuf*_T89;void(*_T8A)(void);void(*_T8B)(const struct _CycFn*self,void*);struct Cyc_Lexing_lexbuf*_T8C;void*_T8D;int _T8E;struct Cyc_Lexing_Error_exn_struct*_T8F;void*_T90;
lexstate= Cyc_lex_engine(lexstate,lexbuf);_T0= lexstate;_T1= (int)_T0;switch(_T1){case 0:
# 623 "cyclone/tools/buildlib/buildlib.cyl"
 return 0;case 1:
# 625
 return 0;case 2:
# 627
 Cyc_snarfed_symbols= 0;
_TL43: _T2= Cyc_snarfsymbols(lexbuf);if(_T2)goto _TL44;else{goto _TL45;}_TL44: goto _TL43;_TL45:
 Cyc_current_symbols= Cyc_List_append(Cyc_snarfed_symbols,Cyc_current_symbols);
return 1;case 3:
# 632
 Cyc_snarfed_symbols= 0;{
struct Cyc_List_List*tmp_user_defs=Cyc_current_user_defs;
_TL46: _T3= Cyc_snarfsymbols(lexbuf);if(_T3)goto _TL47;else{goto _TL48;}_TL47: goto _TL46;_TL48:
 if(tmp_user_defs==Cyc_current_user_defs)goto _TL49;_T4= Cyc_stderr;_T5= 
# 637
_tag_fat("Error in .cys file: got optional definition in omitsymbols\n",sizeof(char),60U);_T6= _tag_fat(0U,sizeof(void*),0);
# 636
Cyc_fprintf(_T4,_T5,_T6);
# 638
return 0;_TL49:
# 640
 Cyc_current_omit_symbols= Cyc_List_append(Cyc_snarfed_symbols,Cyc_current_omit_symbols);
return 1;}case 4:
# 643
 Cyc_braces_to_match= 1;
Cyc_specbuf= Cyc_Buffer_create(255U);
_TL4B: _T7= Cyc_block(lexbuf);if(_T7)goto _TL4C;else{goto _TL4D;}_TL4C: goto _TL4B;_TL4D: {
struct _tuple17*x;x= _cycalloc(sizeof(struct _tuple17));_T8= x;_T9= _tag_fat(0,0,0);_T8->f0= _T9;_TA= x;_TB= 
_check_null(Cyc_specbuf);_TC= Cyc_Buffer_contents(_TB);_TA->f1= _TC;{struct Cyc_List_List*_T91=_cycalloc(sizeof(struct Cyc_List_List));
_T91->hd= x;_T91->tl= Cyc_current_hstubs;_TD= (struct Cyc_List_List*)_T91;}Cyc_current_hstubs= _TD;
return 1;}case 5:  {
# 651
struct _fat_ptr s=Cyc_Lexing_lexeme(lexbuf);_TE= & s;_TF= 
_tag_fat("hstub",sizeof(char),6U);_T10= Cyc_strlen(_TF);_T11= (int)_T10;_fat_ptr_inplace_plus(_TE,sizeof(char),_T11);
_TL4E: _T12= s;_T13= _check_fat_subscript(_T12,sizeof(char),0U);_T14= (char*)_T13;_T15= *_T14;_T16= (int)_T15;_T17= isspace(_T16);if(_T17)goto _TL4F;else{goto _TL50;}_TL4F: _T18= & s;_fat_ptr_inplace_plus(_T18,sizeof(char),1);goto _TL4E;_TL50: {
struct _fat_ptr t=s;
_TL51: _T19= t;_T1A= _check_fat_subscript(_T19,sizeof(char),0U);_T1B= (char*)_T1A;_T1C= *_T1B;_T1D= (int)_T1C;_T1E= isspace(_T1D);if(_T1E)goto _TL53;else{goto _TL52;}_TL52: _T1F= & t;_fat_ptr_inplace_plus(_T1F,sizeof(char),1);goto _TL51;_TL53: _T20= s;_T21= t;_T22= _T21.curr;_T23= s;_T24= _T23.curr;_T25= _T22 - _T24;_T26= _T25 / sizeof(char);_T27= (unsigned long)_T26;{
struct _fat_ptr symbol=Cyc_substring(_T20,0,_T27);
Cyc_braces_to_match= 1;
Cyc_specbuf= Cyc_Buffer_create(255U);
_TL54: _T28= Cyc_block(lexbuf);if(_T28)goto _TL55;else{goto _TL56;}_TL55: goto _TL54;_TL56: {
struct _tuple17*x;x= _cycalloc(sizeof(struct _tuple17));_T29= x;_T2A= symbol;_T29->f0= _T2A;_T2B= x;_T2C= 
_check_null(Cyc_specbuf);_T2D= Cyc_Buffer_contents(_T2C);_T2B->f1= _T2D;{struct Cyc_List_List*_T91=_cycalloc(sizeof(struct Cyc_List_List));
_T91->hd= x;_T91->tl= Cyc_current_hstubs;_T2E= (struct Cyc_List_List*)_T91;}Cyc_current_hstubs= _T2E;
return 1;}}}}case 6:
# 665
 Cyc_braces_to_match= 1;
Cyc_specbuf= Cyc_Buffer_create(255U);
_TL57: _T2F= Cyc_block(lexbuf);if(_T2F)goto _TL58;else{goto _TL59;}_TL58: goto _TL57;_TL59: {
struct _tuple17*x;x= _cycalloc(sizeof(struct _tuple17));_T30= x;_T31= _tag_fat(0,0,0);_T30->f0= _T31;_T32= x;_T33= 
_check_null(Cyc_specbuf);_T34= Cyc_Buffer_contents(_T33);_T32->f1= _T34;{struct Cyc_List_List*_T91=_cycalloc(sizeof(struct Cyc_List_List));
_T91->hd= x;_T91->tl= Cyc_current_cstubs;_T35= (struct Cyc_List_List*)_T91;}Cyc_current_cstubs= _T35;
return 1;}case 7:  {
# 673
struct _fat_ptr s=Cyc_Lexing_lexeme(lexbuf);_T36= & s;_T37= 
_tag_fat("cstub",sizeof(char),6U);_T38= Cyc_strlen(_T37);_T39= (int)_T38;_fat_ptr_inplace_plus(_T36,sizeof(char),_T39);
_TL5A: _T3A= s;_T3B= _check_fat_subscript(_T3A,sizeof(char),0U);_T3C= (char*)_T3B;_T3D= *_T3C;_T3E= (int)_T3D;_T3F= isspace(_T3E);if(_T3F)goto _TL5B;else{goto _TL5C;}_TL5B: _T40= & s;_fat_ptr_inplace_plus(_T40,sizeof(char),1);goto _TL5A;_TL5C: {
struct _fat_ptr t=s;
_TL5D: _T41= t;_T42= _check_fat_subscript(_T41,sizeof(char),0U);_T43= (char*)_T42;_T44= *_T43;_T45= (int)_T44;_T46= isspace(_T45);if(_T46)goto _TL5F;else{goto _TL5E;}_TL5E: _T47= & t;_fat_ptr_inplace_plus(_T47,sizeof(char),1);goto _TL5D;_TL5F: _T48= s;_T49= t;_T4A= _T49.curr;_T4B= s;_T4C= _T4B.curr;_T4D= _T4A - _T4C;_T4E= _T4D / sizeof(char);_T4F= (unsigned long)_T4E;{
struct _fat_ptr symbol=Cyc_substring(_T48,0,_T4F);
Cyc_braces_to_match= 1;
Cyc_specbuf= Cyc_Buffer_create(255U);
_TL60: _T50= Cyc_block(lexbuf);if(_T50)goto _TL61;else{goto _TL62;}_TL61: goto _TL60;_TL62: {
struct _tuple17*x;x= _cycalloc(sizeof(struct _tuple17));_T51= x;_T52= symbol;_T51->f0= _T52;_T53= x;_T54= 
_check_null(Cyc_specbuf);_T55= Cyc_Buffer_contents(_T54);_T53->f1= _T55;{struct Cyc_List_List*_T91=_cycalloc(sizeof(struct Cyc_List_List));
_T91->hd= x;_T91->tl= Cyc_current_cstubs;_T56= (struct Cyc_List_List*)_T91;}Cyc_current_cstubs= _T56;
return 1;}}}}case 8:
# 687
 Cyc_braces_to_match= 1;
Cyc_specbuf= Cyc_Buffer_create(255U);
_TL63: _T57= Cyc_block(lexbuf);if(_T57)goto _TL64;else{goto _TL65;}_TL64: goto _TL63;_TL65: {
struct _tuple17*x;x= _cycalloc(sizeof(struct _tuple17));_T58= x;_T59= _tag_fat(0,0,0);_T58->f0= _T59;_T5A= x;_T5B= 
_check_null(Cyc_specbuf);_T5C= Cyc_Buffer_contents(_T5B);_T5A->f1= _T5C;{struct Cyc_List_List*_T91=_cycalloc(sizeof(struct Cyc_List_List));
_T91->hd= x;_T91->tl= Cyc_current_cycstubs;_T5D= (struct Cyc_List_List*)_T91;}Cyc_current_cycstubs= _T5D;
return 1;}case 9:  {
# 695
struct _fat_ptr s=Cyc_Lexing_lexeme(lexbuf);_T5E= & s;_T5F= 
_tag_fat("cycstub",sizeof(char),8U);_T60= Cyc_strlen(_T5F);_T61= (int)_T60;_fat_ptr_inplace_plus(_T5E,sizeof(char),_T61);
_TL66: _T62= s;_T63= _check_fat_subscript(_T62,sizeof(char),0U);_T64= (char*)_T63;_T65= *_T64;_T66= (int)_T65;_T67= isspace(_T66);if(_T67)goto _TL67;else{goto _TL68;}_TL67: _T68= & s;_fat_ptr_inplace_plus(_T68,sizeof(char),1);goto _TL66;_TL68: {
struct _fat_ptr t=s;
_TL69: _T69= t;_T6A= _check_fat_subscript(_T69,sizeof(char),0U);_T6B= (char*)_T6A;_T6C= *_T6B;_T6D= (int)_T6C;_T6E= isspace(_T6D);if(_T6E)goto _TL6B;else{goto _TL6A;}_TL6A: _T6F= & t;_fat_ptr_inplace_plus(_T6F,sizeof(char),1);goto _TL69;_TL6B: _T70= s;_T71= t;_T72= _T71.curr;_T73= s;_T74= _T73.curr;_T75= _T72 - _T74;_T76= _T75 / sizeof(char);_T77= (unsigned long)_T76;{
struct _fat_ptr symbol=Cyc_substring(_T70,0,_T77);
Cyc_braces_to_match= 1;
Cyc_specbuf= Cyc_Buffer_create(255U);
_TL6C: _T78= Cyc_block(lexbuf);if(_T78)goto _TL6D;else{goto _TL6E;}_TL6D: goto _TL6C;_TL6E: {
struct _tuple17*x;x= _cycalloc(sizeof(struct _tuple17));_T79= x;_T7A= symbol;_T79->f0= _T7A;_T7B= x;_T7C= 
_check_null(Cyc_specbuf);_T7D= Cyc_Buffer_contents(_T7C);_T7B->f1= _T7D;{struct Cyc_List_List*_T91=_cycalloc(sizeof(struct Cyc_List_List));
_T91->hd= x;_T91->tl= Cyc_current_cycstubs;_T7E= (struct Cyc_List_List*)_T91;}Cyc_current_cycstubs= _T7E;
return 1;}}}}case 10:
# 709
 Cyc_braces_to_match= 1;
Cyc_specbuf= Cyc_Buffer_create(255U);
_TL6F: _T7F= Cyc_block(lexbuf);if(_T7F)goto _TL70;else{goto _TL71;}_TL70: goto _TL6F;_TL71: {
struct _fat_ptr*x;x= _cycalloc(sizeof(struct _fat_ptr));_T80= x;_T81= _check_null(Cyc_specbuf);_T82= Cyc_Buffer_contents(_T81);*_T80= _T82;{struct Cyc_List_List*_T91=_cycalloc(sizeof(struct Cyc_List_List));
_T91->hd= x;_T91->tl= Cyc_current_cpp;_T83= (struct Cyc_List_List*)_T91;}Cyc_current_cpp= _T83;
return 1;}case 11:
# 716
 return 1;case 12:
# 718
 return 1;case 13:{struct Cyc_Int_pa_PrintArg_struct _T91;_T91.tag= 1;_T85= 
# 722
Cyc_Lexing_lexeme_char(lexbuf,0);_T91.f1= (int)_T85;_T84= _T91;}{struct Cyc_Int_pa_PrintArg_struct _T91=_T84;void*_T92[1];_T92[0]= & _T91;_T86= Cyc_stderr;_T87= 
# 721
_tag_fat("Error in .cys file: expected command, found '%c' instead\n",sizeof(char),58U);_T88= _tag_fat(_T92,sizeof(void*),1);Cyc_fprintf(_T86,_T87,_T88);}
# 723
return 0;default: _T89= lexbuf;{const struct _CycFn*_T91=_T89->refill_buff;_T8A= _T91->call;_T8B= (void(*)(const struct _CycFn*self,void*))_T8A;_T8C= lexbuf;_T8D= (void*)_T8C;_T8B(_T91,_T8D);}_T8E= 
# 725
Cyc_commands_rec(lexbuf,lexstate);return _T8E;}{struct Cyc_Lexing_Error_exn_struct*_T91=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_T91->tag= Cyc_Lexing_Error;
# 727
({__typeof__(_tag_fat("some action didn't return!",sizeof(char),27U))_T92=_tag_fat("some action didn't return!",sizeof(char),27U);_T91->f1= _T92;});_T8F= (struct Cyc_Lexing_Error_exn_struct*)_T91;}_T90= (void*)_T8F;_rethrow(_T90);}
# 729
int Cyc_commands(struct Cyc_Lexing_lexbuf*lexbuf){int _T0;_T0= Cyc_commands_rec(lexbuf,14);return _T0;}
int Cyc_snarfsymbols_rec(struct Cyc_Lexing_lexbuf*lexbuf,int lexstate){int _T0;int _T1;struct Cyc_List_List*_T2;struct _fat_ptr*_T3;struct _fat_ptr _T4;struct _fat_ptr _T5;unsigned char*_T6;char*_T7;char _T8;int _T9;int _TA;struct _fat_ptr*_TB;struct _fat_ptr _TC;struct _fat_ptr _TD;unsigned char*_TE;struct _fat_ptr _TF;unsigned char*_T10;int _T11;int _T12;unsigned long _T13;int _T14;struct _tuple18*_T15;struct _fat_ptr*_T16;struct _tuple18*_T17;struct _fat_ptr*_T18;struct Cyc_Buffer_t*_T19;struct _fat_ptr _T1A;struct Cyc_List_List*_T1B;struct _fat_ptr*_T1C;struct _fat_ptr _T1D;struct Cyc_List_List*_T1E;struct Cyc___cycFILE*_T1F;struct _fat_ptr _T20;struct _fat_ptr _T21;struct Cyc_Int_pa_PrintArg_struct _T22;char _T23;struct Cyc___cycFILE*_T24;struct _fat_ptr _T25;struct _fat_ptr _T26;struct Cyc_Lexing_lexbuf*_T27;void(*_T28)(void);void(*_T29)(const struct _CycFn*self,void*);struct Cyc_Lexing_lexbuf*_T2A;void*_T2B;int _T2C;struct Cyc_Lexing_Error_exn_struct*_T2D;void*_T2E;
lexstate= Cyc_lex_engine(lexstate,lexbuf);_T0= lexstate;_T1= (int)_T0;switch(_T1){case 0:{struct Cyc_List_List*_T2F=_cycalloc(sizeof(struct Cyc_List_List));{struct _fat_ptr*_T30=_cycalloc(sizeof(struct _fat_ptr));_T4= 
# 733 "cyclone/tools/buildlib/buildlib.cyl"
Cyc_Lexing_lexeme(lexbuf);*_T30= _T4;_T3= (struct _fat_ptr*)_T30;}_T2F->hd= _T3;_T2F->tl= Cyc_snarfed_symbols;_T2= (struct Cyc_List_List*)_T2F;}Cyc_snarfed_symbols= _T2;
return 1;case 1:  {
# 736
struct _fat_ptr s=Cyc_Lexing_lexeme(lexbuf);
struct _fat_ptr t=s;
_TL73: _T5= t;_T6= _check_fat_subscript(_T5,sizeof(char),0U);_T7= (char*)_T6;_T8= *_T7;_T9= (int)_T8;_TA= isspace(_T9);if(_TA)goto _TL75;else{goto _TL74;}_TL74: _TB= & t;_fat_ptr_inplace_plus(_TB,sizeof(char),1);goto _TL73;_TL75: _TC= s;_TD= t;_TE= _TD.curr;_TF= s;_T10= _TF.curr;_T11= _TE - _T10;_T12= _T11 / sizeof(char);_T13= (unsigned long)_T12;
Cyc_current_symbol= Cyc_substring(_TC,0,_T13);
Cyc_rename_current_symbol= (intptr_t)1;
Cyc_braces_to_match= 1;
Cyc_specbuf= Cyc_Buffer_create(255U);
_TL76: _T14= Cyc_block(lexbuf);if(_T14)goto _TL77;else{goto _TL78;}_TL77: goto _TL76;_TL78:
# 745
 Cyc_rename_current_symbol= (intptr_t)0;{
struct _tuple18*user_def;user_def= _cycalloc(sizeof(struct _tuple18));_T15= user_def;{struct _fat_ptr*_T2F=_cycalloc(sizeof(struct _fat_ptr));*_T2F= Cyc_current_symbol;_T16= (struct _fat_ptr*)_T2F;}_T15->f0= _T16;_T17= user_def;{struct _fat_ptr*_T2F=_cycalloc(sizeof(struct _fat_ptr));_T19= 
_check_null(Cyc_specbuf);_T1A= Cyc_Buffer_contents(_T19);*_T2F= _T1A;_T18= (struct _fat_ptr*)_T2F;}_T17->f1= _T18;{struct Cyc_List_List*_T2F=_cycalloc(sizeof(struct Cyc_List_List));{struct _fat_ptr*_T30=_cycalloc(sizeof(struct _fat_ptr));_T1D= Cyc_current_symbol;
*_T30= _T1D;_T1C= (struct _fat_ptr*)_T30;}_T2F->hd= _T1C;_T2F->tl= Cyc_snarfed_symbols;_T1B= (struct Cyc_List_List*)_T2F;}Cyc_snarfed_symbols= _T1B;{struct Cyc_List_List*_T2F=_cycalloc(sizeof(struct Cyc_List_List));
_T2F->hd= user_def;_T2F->tl= Cyc_current_user_defs;_T1E= (struct Cyc_List_List*)_T2F;}Cyc_current_user_defs= _T1E;
return 1;}}case 2:
# 754 "cyclone/tools/buildlib/buildlib.cyl"
 return 1;case 3:
# 756
 return 0;case 4: _T1F= Cyc_stderr;_T20= 
# 759
_tag_fat("Error in .cys file: unexpected end-of-file\n",sizeof(char),44U);_T21= _tag_fat(0U,sizeof(void*),0);
# 758
Cyc_fprintf(_T1F,_T20,_T21);
# 760
return 0;case 5:{struct Cyc_Int_pa_PrintArg_struct _T2F;_T2F.tag= 1;_T23= 
# 764
Cyc_Lexing_lexeme_char(lexbuf,0);_T2F.f1= (int)_T23;_T22= _T2F;}{struct Cyc_Int_pa_PrintArg_struct _T2F=_T22;void*_T30[1];_T30[0]= & _T2F;_T24= Cyc_stderr;_T25= 
# 763
_tag_fat("Error in .cys file: expected symbol, found '%c' instead\n",sizeof(char),57U);_T26= _tag_fat(_T30,sizeof(void*),1);Cyc_fprintf(_T24,_T25,_T26);}
# 765
return 0;default: _T27= lexbuf;{const struct _CycFn*_T2F=_T27->refill_buff;_T28= _T2F->call;_T29= (void(*)(const struct _CycFn*self,void*))_T28;_T2A= lexbuf;_T2B= (void*)_T2A;_T29(_T2F,_T2B);}_T2C= 
# 767
Cyc_snarfsymbols_rec(lexbuf,lexstate);return _T2C;}{struct Cyc_Lexing_Error_exn_struct*_T2F=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_T2F->tag= Cyc_Lexing_Error;
# 769
({__typeof__(_tag_fat("some action didn't return!",sizeof(char),27U))_T30=_tag_fat("some action didn't return!",sizeof(char),27U);_T2F->f1= _T30;});_T2D= (struct Cyc_Lexing_Error_exn_struct*)_T2F;}_T2E= (void*)_T2D;_rethrow(_T2E);}
# 771
int Cyc_snarfsymbols(struct Cyc_Lexing_lexbuf*lexbuf){int _T0;_T0= Cyc_snarfsymbols_rec(lexbuf,15);return _T0;}
int Cyc_block_rec(struct Cyc_Lexing_lexbuf*lexbuf,int lexstate){int _T0;int _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct Cyc_Buffer_t*_T4;struct Cyc_Buffer_t*_T5;struct Cyc_Buffer_t*_T6;int _T7;struct Cyc_Buffer_t*_T8;struct _fat_ptr _T9;int _TA;struct Cyc_Buffer_t*_TB;struct _fat_ptr _TC;struct _fat_ptr _TD;intptr_t _TE;int _TF;struct Cyc_Buffer_t*_T10;struct _fat_ptr*_T11;struct _fat_ptr*_T12;struct _fat_ptr _T13;struct Cyc_Buffer_t*_T14;struct _fat_ptr _T15;struct Cyc_Buffer_t*_T16;char _T17;struct Cyc_Lexing_lexbuf*_T18;void(*_T19)(void);void(*_T1A)(const struct _CycFn*self,void*);struct Cyc_Lexing_lexbuf*_T1B;void*_T1C;int _T1D;struct Cyc_Lexing_Error_exn_struct*_T1E;void*_T1F;
lexstate= Cyc_lex_engine(lexstate,lexbuf);_T0= lexstate;_T1= (int)_T0;switch(_T1){case 0: _T2= 
# 775 "cyclone/tools/buildlib/buildlib.cyl"
_tag_fat("Warning: unclosed brace\n",sizeof(char),25U);_T3= _tag_fat(0U,sizeof(void*),0);Cyc_log(_T2,_T3);return 0;case 1:
# 777
 if(Cyc_braces_to_match!=1)goto _TL7A;return 0;_TL7A:
 Cyc_braces_to_match= Cyc_braces_to_match + -1;_T4= 
_check_null(Cyc_specbuf);Cyc_Buffer_add_char(_T4,'}');
return 1;case 2:
# 782
 Cyc_braces_to_match= Cyc_braces_to_match + 1;_T5= 
_check_null(Cyc_specbuf);Cyc_Buffer_add_char(_T5,'{');
return 1;case 3: _T6= 
# 786
_check_null(Cyc_specbuf);Cyc_Buffer_add_char(_T6,'"');
_TL7C: _T7= Cyc_block_string(lexbuf);if(_T7)goto _TL7D;else{goto _TL7E;}_TL7D: goto _TL7C;_TL7E:
 return 1;case 4: _T8= 
# 790
_check_null(Cyc_specbuf);_T9= _tag_fat("/*",sizeof(char),3U);Cyc_Buffer_add_string(_T8,_T9);
_TL7F: _TA= Cyc_block_comment(lexbuf);if(_TA)goto _TL80;else{goto _TL81;}_TL80: goto _TL7F;_TL81:
 return 1;case 5: _TB= 
# 794
_check_null(Cyc_specbuf);_TC= Cyc_Lexing_lexeme(lexbuf);Cyc_Buffer_add_string(_TB,_TC);
return 1;case 6: _TD= 
# 797
Cyc_Lexing_lexeme(lexbuf);{struct _fat_ptr symbol=_TD;_TE= Cyc_rename_current_symbol;
if(!_TE)goto _TL82;_TF= Cyc_strcmp(symbol,Cyc_current_symbol);if(_TF)goto _TL82;else{goto _TL84;}
_TL84: _T10= _check_null(Cyc_specbuf);{struct _fat_ptr*_T20=_cycalloc(sizeof(struct _fat_ptr));*_T20= symbol;_T11= (struct _fat_ptr*)_T20;}_T12= Cyc_add_user_prefix(_T11);_T13= *_T12;Cyc_Buffer_add_string(_T10,_T13);goto _TL83;
# 801
_TL82: _T14= _check_null(Cyc_specbuf);_T15= symbol;Cyc_Buffer_add_string(_T14,_T15);_TL83:
 return 1;}case 7: _T16= 
# 804
_check_null(Cyc_specbuf);_T17= Cyc_Lexing_lexeme_char(lexbuf,0);Cyc_Buffer_add_char(_T16,_T17);
return 1;default: _T18= lexbuf;{const struct _CycFn*_T20=_T18->refill_buff;_T19= _T20->call;_T1A= (void(*)(const struct _CycFn*self,void*))_T19;_T1B= lexbuf;_T1C= (void*)_T1B;_T1A(_T20,_T1C);}_T1D= 
# 807
Cyc_block_rec(lexbuf,lexstate);return _T1D;}{struct Cyc_Lexing_Error_exn_struct*_T20=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_T20->tag= Cyc_Lexing_Error;
# 809
({__typeof__(_tag_fat("some action didn't return!",sizeof(char),27U))_T21=_tag_fat("some action didn't return!",sizeof(char),27U);_T20->f1= _T21;});_T1E= (struct Cyc_Lexing_Error_exn_struct*)_T20;}_T1F= (void*)_T1E;_rethrow(_T1F);}
# 811
int Cyc_block(struct Cyc_Lexing_lexbuf*lexbuf){int _T0;_T0= Cyc_block_rec(lexbuf,16);return _T0;}
int Cyc_block_string_rec(struct Cyc_Lexing_lexbuf*lexbuf,int lexstate){int _T0;int _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct Cyc_Buffer_t*_T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct Cyc_Buffer_t*_T7;struct _fat_ptr _T8;struct Cyc_Buffer_t*_T9;struct _fat_ptr _TA;struct Cyc_Buffer_t*_TB;struct _fat_ptr _TC;struct Cyc_Buffer_t*_TD;struct _fat_ptr _TE;struct Cyc_Buffer_t*_TF;struct _fat_ptr _T10;struct Cyc_Buffer_t*_T11;struct _fat_ptr _T12;struct Cyc_Buffer_t*_T13;struct _fat_ptr _T14;struct Cyc_Lexing_lexbuf*_T15;void(*_T16)(void);void(*_T17)(const struct _CycFn*self,void*);struct Cyc_Lexing_lexbuf*_T18;void*_T19;int _T1A;struct Cyc_Lexing_Error_exn_struct*_T1B;void*_T1C;
lexstate= Cyc_lex_engine(lexstate,lexbuf);_T0= lexstate;_T1= (int)_T0;switch(_T1){case 0: _T2= 
# 809 "cyclone/tools/buildlib/buildlib.cyl"
_tag_fat("Warning: unclosed string\n",sizeof(char),26U);_T3= _tag_fat(0U,sizeof(void*),0);Cyc_log(_T2,_T3);return 0;case 1: _T4= 
# 811
_check_null(Cyc_specbuf);Cyc_Buffer_add_char(_T4,'"');return 0;case 2: _T5= 
# 813
_tag_fat("Warning: unclosed string\n",sizeof(char),26U);_T6= _tag_fat(0U,sizeof(void*),0);Cyc_log(_T5,_T6);_T7= 
_check_null(Cyc_specbuf);_T8= Cyc_Lexing_lexeme(lexbuf);Cyc_Buffer_add_string(_T7,_T8);
return 1;case 3: _T9= 
# 817
_check_null(Cyc_specbuf);_TA= Cyc_Lexing_lexeme(lexbuf);Cyc_Buffer_add_string(_T9,_TA);
return 1;case 4: _TB= 
# 820
_check_null(Cyc_specbuf);_TC= Cyc_Lexing_lexeme(lexbuf);Cyc_Buffer_add_string(_TB,_TC);
return 1;case 5: _TD= 
# 823
_check_null(Cyc_specbuf);_TE= Cyc_Lexing_lexeme(lexbuf);Cyc_Buffer_add_string(_TD,_TE);
return 1;case 6: _TF= 
# 826
_check_null(Cyc_specbuf);_T10= Cyc_Lexing_lexeme(lexbuf);Cyc_Buffer_add_string(_TF,_T10);
return 1;case 7: _T11= 
# 829
_check_null(Cyc_specbuf);_T12= Cyc_Lexing_lexeme(lexbuf);Cyc_Buffer_add_string(_T11,_T12);
return 1;case 8: _T13= 
# 832
_check_null(Cyc_specbuf);_T14= Cyc_Lexing_lexeme(lexbuf);Cyc_Buffer_add_string(_T13,_T14);
return 1;default: _T15= lexbuf;{const struct _CycFn*_T1D=_T15->refill_buff;_T16= _T1D->call;_T17= (void(*)(const struct _CycFn*self,void*))_T16;_T18= lexbuf;_T19= (void*)_T18;_T17(_T1D,_T19);}_T1A= 
# 835
Cyc_block_string_rec(lexbuf,lexstate);return _T1A;}{struct Cyc_Lexing_Error_exn_struct*_T1D=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_T1D->tag= Cyc_Lexing_Error;
# 837
({__typeof__(_tag_fat("some action didn't return!",sizeof(char),27U))_T1E=_tag_fat("some action didn't return!",sizeof(char),27U);_T1D->f1= _T1E;});_T1B= (struct Cyc_Lexing_Error_exn_struct*)_T1D;}_T1C= (void*)_T1B;_rethrow(_T1C);}
# 839
int Cyc_block_string(struct Cyc_Lexing_lexbuf*lexbuf){int _T0;_T0= Cyc_block_string_rec(lexbuf,17);return _T0;}
int Cyc_block_comment_rec(struct Cyc_Lexing_lexbuf*lexbuf,int lexstate){int _T0;int _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct Cyc_Buffer_t*_T4;struct _fat_ptr _T5;struct Cyc_Buffer_t*_T6;struct _fat_ptr _T7;struct Cyc_Lexing_lexbuf*_T8;void(*_T9)(void);void(*_TA)(const struct _CycFn*self,void*);struct Cyc_Lexing_lexbuf*_TB;void*_TC;int _TD;struct Cyc_Lexing_Error_exn_struct*_TE;void*_TF;
lexstate= Cyc_lex_engine(lexstate,lexbuf);_T0= lexstate;_T1= (int)_T0;switch(_T1){case 0: _T2= 
# 837 "cyclone/tools/buildlib/buildlib.cyl"
_tag_fat("Warning: unclosed comment\n",sizeof(char),27U);_T3= _tag_fat(0U,sizeof(void*),0);Cyc_log(_T2,_T3);return 0;case 1: _T4= 
# 839
_check_null(Cyc_specbuf);_T5= _tag_fat("*/",sizeof(char),3U);Cyc_Buffer_add_string(_T4,_T5);return 0;case 2: _T6= 
# 841
_check_null(Cyc_specbuf);_T7= Cyc_Lexing_lexeme(lexbuf);Cyc_Buffer_add_string(_T6,_T7);
return 1;default: _T8= lexbuf;{const struct _CycFn*_T10=_T8->refill_buff;_T9= _T10->call;_TA= (void(*)(const struct _CycFn*self,void*))_T9;_TB= lexbuf;_TC= (void*)_TB;_TA(_T10,_TC);}_TD= 
# 844
Cyc_block_comment_rec(lexbuf,lexstate);return _TD;}{struct Cyc_Lexing_Error_exn_struct*_T10=_cycalloc(sizeof(struct Cyc_Lexing_Error_exn_struct));_T10->tag= Cyc_Lexing_Error;
# 846
({__typeof__(_tag_fat("some action didn't return!",sizeof(char),27U))_T11=_tag_fat("some action didn't return!",sizeof(char),27U);_T10->f1= _T11;});_TE= (struct Cyc_Lexing_Error_exn_struct*)_T10;}_TF= (void*)_TE;_rethrow(_TF);}
# 848
int Cyc_block_comment(struct Cyc_Lexing_lexbuf*lexbuf){int _T0;_T0= Cyc_block_comment_rec(lexbuf,18);return _T0;}
# 848 "cyclone/tools/buildlib/buildlib.cyl"
void Cyc_scan_type(void*,struct Cyc_Hashtable_Table*);struct _tuple20{struct Cyc_List_List*f0;struct Cyc_Absyn_Exp*f1;};
void Cyc_scan_exp(struct Cyc_Absyn_Exp*e,struct Cyc_Hashtable_Table*dep){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;void*_T3;struct _tuple1*_T4;struct _tuple1 _T5;struct Cyc_List_List*_T6;void*_T7;struct Cyc_Absyn_Exp*_T8;struct Cyc_Hashtable_Table*_T9;struct Cyc_List_List*_TA;struct Cyc_List_List*_TB;void*_TC;struct Cyc_Absyn_Exp*_TD;struct Cyc_Hashtable_Table*_TE;struct Cyc_List_List*_TF;void*_T10;struct Cyc_Absyn_MallocInfo _T11;struct Cyc_Absyn_MallocInfo _T12;struct Cyc_Absyn_MallocInfo _T13;struct Cyc_Absyn_MallocInfo _T14;struct Cyc_Absyn_MallocInfo _T15;void**_T16;void*_T17;struct Cyc_Hashtable_Table*_T18;void*_T19;void*_T1A;void*_T1B;struct Cyc_List_List*_T1C;struct Cyc_List_List*_T1D;void*_T1E;struct Cyc_List_List*_T1F;struct Cyc___cycFILE*_T20;struct _fat_ptr _T21;struct _fat_ptr _T22;struct Cyc___cycFILE*_T23;struct _fat_ptr _T24;struct _fat_ptr _T25;struct Cyc___cycFILE*_T26;struct _fat_ptr _T27;struct _fat_ptr _T28;struct Cyc___cycFILE*_T29;struct _fat_ptr _T2A;struct _fat_ptr _T2B;struct Cyc___cycFILE*_T2C;struct _fat_ptr _T2D;struct _fat_ptr _T2E;struct Cyc___cycFILE*_T2F;struct _fat_ptr _T30;struct _fat_ptr _T31;struct Cyc___cycFILE*_T32;struct _fat_ptr _T33;struct _fat_ptr _T34;struct Cyc___cycFILE*_T35;struct _fat_ptr _T36;struct _fat_ptr _T37;struct Cyc___cycFILE*_T38;struct _fat_ptr _T39;struct _fat_ptr _T3A;struct Cyc___cycFILE*_T3B;struct _fat_ptr _T3C;struct _fat_ptr _T3D;struct Cyc___cycFILE*_T3E;struct _fat_ptr _T3F;struct _fat_ptr _T40;struct Cyc___cycFILE*_T41;struct _fat_ptr _T42;struct _fat_ptr _T43;struct Cyc___cycFILE*_T44;struct _fat_ptr _T45;struct _fat_ptr _T46;struct Cyc___cycFILE*_T47;struct _fat_ptr _T48;struct _fat_ptr _T49;struct Cyc___cycFILE*_T4A;struct _fat_ptr _T4B;struct _fat_ptr _T4C;struct Cyc___cycFILE*_T4D;struct _fat_ptr _T4E;struct _fat_ptr _T4F;struct Cyc___cycFILE*_T50;struct _fat_ptr _T51;struct _fat_ptr _T52;struct Cyc___cycFILE*_T53;struct _fat_ptr _T54;struct _fat_ptr _T55;_T0= 
_check_null(e);{void*_T56=_T0->r;struct _fat_ptr*_T57;void**_T58;enum Cyc_Absyn_MallocKind _T59;struct Cyc_List_List*_T5A;struct Cyc_Absyn_Exp*_T5B;struct Cyc_Absyn_Exp*_T5C;void*_T5D;_T1= (int*)_T56;_T2= *_T1;switch(_T2){case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T5E=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T56;_T3= _T5E->f1;_T5D= (void*)_T3;}{void*b=_T5D;_T4= 
# 852
Cyc_Absyn_binding2qvar(b);_T5= *_T4;{struct _fat_ptr*v=_T5.f1;
Cyc_add_target(v);
return;}}case 3:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T5E=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T56;_T5D= _T5E->f2;}{struct Cyc_List_List*x=_T5D;
# 856
_TL8B: if(x!=0)goto _TL89;else{goto _TL8A;}
_TL89: _T6= x;_T7= _T6->hd;_T8= (struct Cyc_Absyn_Exp*)_T7;_T9= dep;Cyc_scan_exp(_T8,_T9);_TA= x;
# 856
x= _TA->tl;goto _TL8B;_TL8A:
# 859
 return;}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T5E=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T56;_T5D= _T5E->f1;_T5C= _T5E->f2;}{struct Cyc_Absyn_Exp*e1=_T5D;struct Cyc_Absyn_Exp*e2=_T5C;_T5D= e1;_T5C= e2;goto _LL8;}case 9:{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_T5E=(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_T56;_T5D= _T5E->f1;_T5C= _T5E->f2;}_LL8: {struct Cyc_Absyn_Exp*e1=_T5D;struct Cyc_Absyn_Exp*e2=_T5C;_T5D= e1;_T5C= e2;goto _LLA;}case 4:{struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*_T5E=(struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*)_T56;_T5D= _T5E->f1;_T5C= _T5E->f3;}_LLA: {struct Cyc_Absyn_Exp*e1=_T5D;struct Cyc_Absyn_Exp*e2=_T5C;
# 865
Cyc_scan_exp(e1,dep);
Cyc_scan_exp(e2,dep);
return;}case 40:{struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*_T5E=(struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*)_T56;_T5D= _T5E->f1;}{struct Cyc_Absyn_Exp*e1=_T5D;_T5D= e1;goto _LLE;}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T5E=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T56;_T5D= _T5E->f1;}_LLE: {struct Cyc_Absyn_Exp*e1=_T5D;_T5D= e1;goto _LL10;}case 18:{struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*_T5E=(struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*)_T56;_T5D= _T5E->f1;}_LL10: {struct Cyc_Absyn_Exp*e1=_T5D;_T5D= e1;goto _LL12;}case 15:{struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_T5E=(struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*)_T56;_T5D= _T5E->f1;}_LL12: {struct Cyc_Absyn_Exp*e1=_T5D;_T5D= e1;goto _LL14;}case 5:{struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_T5E=(struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*)_T56;_T5D= _T5E->f1;}_LL14: {struct Cyc_Absyn_Exp*e1=_T5D;
# 877
Cyc_scan_exp(e1,dep);
return;}case 6:{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T5E=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T56;_T5D= _T5E->f1;_T5C= _T5E->f2;_T5B= _T5E->f3;}{struct Cyc_Absyn_Exp*e1=_T5D;struct Cyc_Absyn_Exp*e2=_T5C;struct Cyc_Absyn_Exp*e3=_T5B;
# 880
Cyc_scan_exp(e1,dep);
Cyc_scan_exp(e2,dep);
Cyc_scan_exp(e3,dep);
return;}case 7:{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T5E=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T56;_T5D= _T5E->f1;_T5C= _T5E->f2;}{struct Cyc_Absyn_Exp*e1=_T5D;struct Cyc_Absyn_Exp*e2=_T5C;_T5D= e1;_T5C= e2;goto _LL1A;}case 8:{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T5E=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_T56;_T5D= _T5E->f1;_T5C= _T5E->f2;}_LL1A: {struct Cyc_Absyn_Exp*e1=_T5D;struct Cyc_Absyn_Exp*e2=_T5C;
# 887
Cyc_scan_exp(e1,dep);
Cyc_scan_exp(e2,dep);
return;}case 10:{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T5E=(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T56;_T5D= _T5E->f1;_T5A= _T5E->f2;}{struct Cyc_Absyn_Exp*e1=_T5D;struct Cyc_List_List*x=_T5A;
# 891
Cyc_scan_exp(e1,dep);
_TL8F: if(x!=0)goto _TL8D;else{goto _TL8E;}
_TL8D: _TB= x;_TC= _TB->hd;_TD= (struct Cyc_Absyn_Exp*)_TC;_TE= dep;Cyc_scan_exp(_TD,_TE);_TF= x;
# 892
x= _TF->tl;goto _TL8F;_TL8E:
# 895
 return;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T5E=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T56;_T10= _T5E->f1;_T5D= (void*)_T10;_T5C= _T5E->f2;}{void*t1=_T5D;struct Cyc_Absyn_Exp*e1=_T5C;
# 897
Cyc_scan_type(t1,dep);
Cyc_scan_exp(e1,dep);
return;}case 33:{struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*_T5E=(struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*)_T56;_T11= _T5E->f1;_T59= _T11.mknd;_T12= _T5E->f1;_T5D= _T12.rgn;_T13= _T5E->f1;_T5C= _T13.aqual;_T14= _T5E->f1;_T58= _T14.elt_type;_T15= _T5E->f1;_T5B= _T15.num_elts;}{enum Cyc_Absyn_MallocKind mknd=_T59;struct Cyc_Absyn_Exp*ropt=_T5D;struct Cyc_Absyn_Exp*aqopt=_T5C;void**topt=_T58;struct Cyc_Absyn_Exp*e=_T5B;
# 901
if(ropt==0)goto _TL90;
Cyc_scan_exp(ropt,dep);goto _TL91;_TL90: _TL91:
 if(aqopt==0)goto _TL92;
Cyc_scan_exp(aqopt,dep);goto _TL93;_TL92: _TL93:
 if(topt==0)goto _TL94;_T16= topt;_T17= *_T16;_T18= dep;
Cyc_scan_type(_T17,_T18);goto _TL95;_TL94: _TL95:
 Cyc_scan_exp(e,dep);
return;}case 37:{struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*_T5E=(struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*)_T56;_T5D= _T5E->f1;}{struct Cyc_Absyn_Exp*e=_T5D;
# 910
Cyc_scan_exp(e,dep);
return;}case 38:{struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*_T5E=(struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*)_T56;_T19= _T5E->f1;_T5D= (void*)_T19;}{void*t1=_T5D;_T5D= t1;goto _LL26;}case 17:{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T5E=(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_T56;_T1A= _T5E->f1;_T5D= (void*)_T1A;}_LL26: {void*t1=_T5D;
# 915
Cyc_scan_type(t1,dep);
return;}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T5E=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T56;_T5D= _T5E->f1;_T57= _T5E->f2;}{struct Cyc_Absyn_Exp*e1=_T5D;struct _fat_ptr*fn=_T57;_T5D= e1;_T57= fn;goto _LL2A;}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T5E=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T56;_T5D= _T5E->f1;_T57= _T5E->f2;}_LL2A: {struct Cyc_Absyn_Exp*e1=_T5D;struct _fat_ptr*fn=_T57;
# 920
Cyc_scan_exp(e1,dep);
Cyc_add_target(fn);
return;}case 19:{struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*_T5E=(struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*)_T56;_T1B= _T5E->f1;_T5D= (void*)_T1B;_T5A= _T5E->f2;}{void*t1=_T5D;struct Cyc_List_List*f=_T5A;
# 924
Cyc_scan_type(t1,dep);_T1C= 
# 926
_check_null(f);{void*_T5E=_T1C->hd;struct _fat_ptr*_T5F;{struct Cyc_Absyn_StructField_Absyn_OffsetofField_struct*_T60=(struct Cyc_Absyn_StructField_Absyn_OffsetofField_struct*)_T5E;_T5F= _T60->f1;}{struct _fat_ptr*fn=_T5F;
# 928
Cyc_add_target(fn);goto _LL57;}_LL57:;}
# 931
return;}case 0:
# 933
 return;case 35:{struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*_T5E=(struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*)_T56;_T5A= _T5E->f2;}{struct Cyc_List_List*x=_T5A;
# 935
_TL99: if(x!=0)goto _TL97;else{goto _TL98;}
_TL97: _T1D= x;_T1E= _T1D->hd;{struct _tuple20*_T5E=(struct _tuple20*)_T1E;struct Cyc_Absyn_Exp*_T5F;{struct _tuple20 _T60=*_T5E;_T5F= _T60.f1;}{struct Cyc_Absyn_Exp*e1=_T5F;
Cyc_scan_exp(e1,dep);}}_T1F= x;
# 935
x= _T1F->tl;goto _TL99;_TL98:
# 939
 return;}case 39:
# 941
 return;case 2: _T20= Cyc_stderr;_T21= 
# 943
_tag_fat("Error: unexpected Pragma_e\n",sizeof(char),28U);_T22= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T20,_T21,_T22);
exit(1);
return;case 34: _T23= Cyc_stderr;_T24= 
# 947
_tag_fat("Error: unexpected Swap_e\n",sizeof(char),26U);_T25= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T23,_T24,_T25);
exit(1);
return;case 36: _T26= Cyc_stderr;_T27= 
# 951
_tag_fat("Error: unexpected Stmt_e\n",sizeof(char),26U);_T28= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T26,_T27,_T28);
exit(1);
return;case 41: _T29= Cyc_stderr;_T2A= 
# 955
_tag_fat("Error: unexpected Assert_e\n",sizeof(char),28U);_T2B= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T29,_T2A,_T2B);
exit(1);
return;case 42: _T2C= Cyc_stderr;_T2D= 
# 959
_tag_fat("Error: unexpected Assert_false_e\n",sizeof(char),34U);_T2E= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T2C,_T2D,_T2E);
exit(1);
return;case 11: _T2F= Cyc_stderr;_T30= 
# 963
_tag_fat("Error: unexpected Throw_e\n",sizeof(char),27U);_T31= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T2F,_T30,_T31);
exit(1);
return;case 12: _T32= Cyc_stderr;_T33= 
# 967
_tag_fat("Error: unexpected NoInstantiate_e\n",sizeof(char),35U);_T34= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T32,_T33,_T34);
exit(1);
return;case 13: _T35= Cyc_stderr;_T36= 
# 971
_tag_fat("Error: unexpected Instantiate_e\n",sizeof(char),33U);_T37= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T35,_T36,_T37);
exit(1);
return;case 16: _T38= Cyc_stderr;_T39= 
# 975
_tag_fat("Error: unexpected New_e\n",sizeof(char),25U);_T3A= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T38,_T39,_T3A);
exit(1);
return;case 24: _T3B= Cyc_stderr;_T3C= 
# 979
_tag_fat("Error: unexpected CompoundLit_e\n",sizeof(char),33U);_T3D= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T3B,_T3C,_T3D);
exit(1);
return;case 25: _T3E= Cyc_stderr;_T3F= 
# 983
_tag_fat("Error: unexpected Array_e\n",sizeof(char),27U);_T40= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T3E,_T3F,_T40);
exit(1);
return;case 26: _T41= Cyc_stderr;_T42= 
# 987
_tag_fat("Error: unexpected Comprehension_e\n",sizeof(char),35U);_T43= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T41,_T42,_T43);
exit(1);
return;case 27: _T44= Cyc_stderr;_T45= 
# 991
_tag_fat("Error: unexpected ComprehensionNoinit_e\n",sizeof(char),41U);_T46= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T44,_T45,_T46);
exit(1);
return;case 28: _T47= Cyc_stderr;_T48= 
# 995
_tag_fat("Error: unexpected Aggregate_e\n",sizeof(char),31U);_T49= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T47,_T48,_T49);
exit(1);
return;case 29: _T4A= Cyc_stderr;_T4B= 
# 999
_tag_fat("Error: unexpected AnonStruct_e\n",sizeof(char),32U);_T4C= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T4A,_T4B,_T4C);
exit(1);
return;case 30: _T4D= Cyc_stderr;_T4E= 
# 1003
_tag_fat("Error: unexpected Datatype_e\n",sizeof(char),30U);_T4F= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T4D,_T4E,_T4F);
exit(1);
return;case 31: _T50= Cyc_stderr;_T51= 
# 1007
_tag_fat("Error: unexpected Enum_e\n",sizeof(char),26U);_T52= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T50,_T51,_T52);
exit(1);
return;default: _T53= Cyc_stderr;_T54= 
# 1011
_tag_fat("Error: unexpected AnonEnum_e\n",sizeof(char),30U);_T55= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T53,_T54,_T55);
exit(1);
return;};}}
# 1017
void Cyc_scan_exp_opt(struct Cyc_Absyn_Exp*eo,struct Cyc_Hashtable_Table*dep){struct Cyc_Absyn_Exp*_T0;uintptr_t _T1;_T0= eo;_T1= (uintptr_t)_T0;
if(!_T1)goto _TL9A;
Cyc_scan_exp(eo,dep);goto _TL9B;_TL9A: _TL9B:
 return;}
# 1023
void Cyc_scan_decl(struct Cyc_Absyn_Decl*,struct Cyc_Hashtable_Table*);
void Cyc_scan_type(void*t,struct Cyc_Hashtable_Table*dep){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;void*_T5;int*_T6;unsigned _T7;void*_T8;struct _tuple1*_T9;void*_TA;struct _tuple1*_TB;struct Cyc_String_pa_PrintArg_struct _TC;struct Cyc___cycFILE*_TD;struct _fat_ptr _TE;struct _fat_ptr _TF;void*_T10;struct Cyc_Absyn_PtrInfo _T11;void*_T12;struct Cyc_Hashtable_Table*_T13;void*_T14;struct Cyc_Absyn_ArrayInfo _T15;struct Cyc_Absyn_ArrayInfo _T16;struct Cyc_Absyn_ArrayInfo _T17;void*_T18;void*_T19;struct Cyc_Absyn_FnInfo _T1A;void*_T1B;struct Cyc_Hashtable_Table*_T1C;struct Cyc_Absyn_FnInfo _T1D;struct Cyc_List_List*_T1E;void*_T1F;struct Cyc_List_List*_T20;struct Cyc_Absyn_FnInfo _T21;struct Cyc_Absyn_VarargInfo*_T22;struct Cyc_Absyn_FnInfo _T23;struct Cyc_Absyn_VarargInfo*_T24;void*_T25;struct Cyc_Hashtable_Table*_T26;void*_T27;struct Cyc_List_List*_T28;void*_T29;struct Cyc_Absyn_Aggrfield*_T2A;void*_T2B;struct Cyc_Hashtable_Table*_T2C;struct Cyc_List_List*_T2D;void*_T2E;struct Cyc_Absyn_Aggrfield*_T2F;struct Cyc_Absyn_Exp*_T30;struct Cyc_Hashtable_Table*_T31;struct Cyc_List_List*_T32;void*_T33;struct _tuple1*_T34;void*_T35;struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_T36;struct Cyc_Absyn_TypeDecl*_T37;struct Cyc_Absyn_TypeDecl*_T38;void*_T39;int*_T3A;unsigned _T3B;void*_T3C;struct Cyc_Absyn_TypeDecl*_T3D;void*_T3E;struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T3F;void*_T40;uintptr_t _T41;struct Cyc_Absyn_Decl*_T42;struct Cyc_Hashtable_Table*_T43;struct Cyc_Absyn_Aggrdecl*_T44;void*_T45;struct Cyc_Absyn_TypeDecl*_T46;void*_T47;struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*_T48;void*_T49;uintptr_t _T4A;struct Cyc_Absyn_Decl*_T4B;struct Cyc_Hashtable_Table*_T4C;struct Cyc_Absyn_Enumdecl*_T4D;void*_T4E;struct Cyc_Absyn_TypeDecl*_T4F;void*_T50;struct Cyc___cycFILE*_T51;struct _fat_ptr _T52;struct _fat_ptr _T53;struct Cyc___cycFILE*_T54;struct _fat_ptr _T55;struct _fat_ptr _T56;struct Cyc___cycFILE*_T57;struct _fat_ptr _T58;struct _fat_ptr _T59;struct Cyc___cycFILE*_T5A;struct _fat_ptr _T5B;struct _fat_ptr _T5C;struct Cyc___cycFILE*_T5D;struct _fat_ptr _T5E;struct _fat_ptr _T5F;struct Cyc___cycFILE*_T60;struct _fat_ptr _T61;struct _fat_ptr _T62;struct Cyc_Absyn_Datatypedecl*_T63;struct Cyc_Absyn_Enumdecl*_T64;struct Cyc_Absyn_Aggrdecl*_T65;struct _fat_ptr*_T66;struct Cyc_List_List*_T67;struct Cyc_Absyn_FnInfo _T68;struct Cyc_Absyn_Exp*_T69;struct Cyc_Absyn_PtrInfo _T6A;void*_T6B;void*_T6C;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T6D=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3;_T4= _T6D->f1;_T6C= (void*)_T4;_T6B= _T6D->f2;}{void*c=_T6C;struct Cyc_List_List*ts=_T6B;struct _fat_ptr*_T6D;union Cyc_Absyn_AggrInfo _T6E;_T5= c;_T6= (int*)_T5;_T7= *_T6;switch(_T7){case 0: goto _LL23;case 1: _LL23: goto _LL25;case 21: _LL25: goto _LL27;case 2: _LL27: goto _LL29;case 3: _LL29: goto _LL2B;case 20: _LL2B:
# 1034
 return;case 24: _T8= c;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T6F=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T8;_T6E= _T6F->f1;}{union Cyc_Absyn_AggrInfo info=_T6E;
# 1036
struct _tuple12 _T6F=Cyc_Absyn_aggr_kinded_name(info);struct _fat_ptr*_T70;_T9= _T6F.f1;{struct _tuple1 _T71=*_T9;_T70= _T71.f1;}{struct _fat_ptr*v=_T70;_T6D= v;goto _LL2F;}}case 19: _TA= c;{struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*_T6F=(struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*)_TA;_TB= _T6F->f1;{struct _tuple1 _T70=*_TB;_T6D= _T70.f1;}}_LL2F: {struct _fat_ptr*v=_T6D;
# 1039
Cyc_add_target(v);
return;}case 22: goto _LL33;case 23: _LL33: goto _LL35;case 4: _LL35: goto _LL37;case 6: _LL37: goto _LL39;case 7: _LL39: goto _LL3B;case 8: _LL3B: goto _LL3D;case 9: _LL3D: goto _LL3F;case 10: _LL3F: goto _LL41;case 5: _LL41: goto _LL43;case 11: _LL43: goto _LL45;case 12: _LL45: goto _LL47;case 13: _LL47: goto _LL49;case 14: _LL49: goto _LL4B;case 15: _LL4B: goto _LL4D;case 16: _LL4D: goto _LL4F;case 18: _LL4F: goto _LL51;default: _LL51:{struct Cyc_String_pa_PrintArg_struct _T6F;_T6F.tag= 0;
# 1058
({__typeof__(Cyc_Absynpp_typ2string(t))_T70=Cyc_Absynpp_typ2string(t);_T6F.f1= _T70;});_TC= _T6F;}{struct Cyc_String_pa_PrintArg_struct _T6F=_TC;void*_T70[1];_T70[0]= & _T6F;_TD= Cyc_stderr;_TE= _tag_fat("Error: unexpected %s\n",sizeof(char),22U);_TF= _tag_fat(_T70,sizeof(void*),1);Cyc_fprintf(_TD,_TE,_TF);}
exit(1);
return;};}case 4: _T10= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T6D=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T10;_T6A= _T6D->f1;}{struct Cyc_Absyn_PtrInfo x=_T6A;_T11= x;_T12= _T11.elt_type;_T13= dep;
# 1064
Cyc_scan_type(_T12,_T13);
return;}case 5: _T14= t;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T6D=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T14;_T15= _T6D->f1;_T6C= _T15.elt_type;_T16= _T6D->f1;_T69= _T16.num_elts;_T17= _T6D->f1;_T6B= _T17.zero_term;}{void*t=_T6C;struct Cyc_Absyn_Exp*sz=_T69;void*zt=_T6B;
# 1067
Cyc_scan_type(t,dep);
Cyc_scan_exp_opt(sz,dep);
return;}case 11: _T18= t;{struct Cyc_Absyn_TypeofType_Absyn_Type_struct*_T6D=(struct Cyc_Absyn_TypeofType_Absyn_Type_struct*)_T18;_T69= _T6D->f1;}{struct Cyc_Absyn_Exp*e=_T69;
# 1071
Cyc_scan_exp(e,dep);
return;}case 6: _T19= t;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T6D=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T19;_T68= _T6D->f1;}{struct Cyc_Absyn_FnInfo x=_T68;_T1A= x;_T1B= _T1A.ret_type;_T1C= dep;
# 1074
Cyc_scan_type(_T1B,_T1C);_T1D= x;{
struct Cyc_List_List*a=_T1D.args;_TLA1: if(a!=0)goto _TL9F;else{goto _TLA0;}
_TL9F: _T1E= a;_T1F= _T1E->hd;{struct _tuple9*_T6D=(struct _tuple9*)_T1F;void*_T6E;{struct _tuple9 _T6F=*_T6D;_T6E= _T6F.f2;}{void*argt=_T6E;
Cyc_scan_type(argt,dep);}}_T20= a;
# 1075
a= _T20->tl;goto _TLA1;_TLA0:;}_T21= x;_T22= _T21.cyc_varargs;
# 1079
if(_T22==0)goto _TLA2;_T23= x;_T24= _T23.cyc_varargs;_T25= _T24->type;_T26= dep;
Cyc_scan_type(_T25,_T26);goto _TLA3;_TLA2: _TLA3:
 return;}case 7: _T27= t;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T6D=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T27;_T67= _T6D->f3;}{struct Cyc_List_List*sfs=_T67;
# 1083
_TLA7: if(sfs!=0)goto _TLA5;else{goto _TLA6;}
_TLA5: _T28= sfs;_T29= _T28->hd;_T2A= (struct Cyc_Absyn_Aggrfield*)_T29;_T2B= _T2A->type;_T2C= dep;Cyc_scan_type(_T2B,_T2C);_T2D= sfs;_T2E= _T2D->hd;_T2F= (struct Cyc_Absyn_Aggrfield*)_T2E;_T30= _T2F->width;_T31= dep;
Cyc_scan_exp_opt(_T30,_T31);_T32= sfs;
# 1083
sfs= _T32->tl;goto _TLA7;_TLA6:
# 1087
 return;}case 8: _T33= t;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T6D=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T33;_T34= _T6D->f1;{struct _tuple1 _T6E=*_T34;_T66= _T6E.f1;}}{struct _fat_ptr*v=_T66;
# 1089
Cyc_add_target(v);
return;}case 10: _T35= t;_T36= (struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T35;_T37= _T36->f1;_T38= (struct Cyc_Absyn_TypeDecl*)_T37;_T39= _T38->r;_T3A= (int*)_T39;_T3B= *_T3A;switch(_T3B){case 0: _T3C= t;{struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_T6D=(struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T3C;_T3D= _T6D->f1;{struct Cyc_Absyn_TypeDecl _T6E=*_T3D;_T3E= _T6E.r;{struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct*_T6F=(struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct*)_T3E;_T65= _T6F->f1;}}}{struct Cyc_Absyn_Aggrdecl*x=_T65;{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T6D=_cycalloc(sizeof(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct));_T6D->tag= 5;
# 1093
_T6D->f1= x;_T3F= (struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T6D;}_T40= (void*)_T3F;_T41= (uintptr_t)0U;_T42= Cyc_Absyn_new_decl(_T40,_T41);_T43= dep;Cyc_scan_decl(_T42,_T43);_T44= x;{
struct _tuple1*_T6D=_T44->name;struct _fat_ptr*_T6E;{struct _tuple1 _T6F=*_T6D;_T6E= _T6F.f1;}{struct _fat_ptr*n=_T6E;
Cyc_add_target(n);
return;}}}case 1: _T45= t;{struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_T6D=(struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T45;_T46= _T6D->f1;{struct Cyc_Absyn_TypeDecl _T6E=*_T46;_T47= _T6E.r;{struct Cyc_Absyn_Enum_td_Absyn_Raw_typedecl_struct*_T6F=(struct Cyc_Absyn_Enum_td_Absyn_Raw_typedecl_struct*)_T47;_T64= _T6F->f1;}}}{struct Cyc_Absyn_Enumdecl*x=_T64;{struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*_T6D=_cycalloc(sizeof(struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct));_T6D->tag= 7;
# 1099
_T6D->f1= x;_T48= (struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*)_T6D;}_T49= (void*)_T48;_T4A= (uintptr_t)0U;_T4B= Cyc_Absyn_new_decl(_T49,_T4A);_T4C= dep;Cyc_scan_decl(_T4B,_T4C);_T4D= x;{
struct _tuple1*_T6D=_T4D->name;struct _fat_ptr*_T6E;{struct _tuple1 _T6F=*_T6D;_T6E= _T6F.f1;}{struct _fat_ptr*n=_T6E;
Cyc_add_target(n);
return;}}}default: _T4E= t;{struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_T6D=(struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T4E;_T4F= _T6D->f1;{struct Cyc_Absyn_TypeDecl _T6E=*_T4F;_T50= _T6E.r;{struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct*_T6F=(struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct*)_T50;_T63= _T6F->f1;}}}{struct Cyc_Absyn_Datatypedecl*dd=_T63;_T51= Cyc_stderr;_T52= 
# 1105
_tag_fat("Error: unexpected Datatype declaration\n",sizeof(char),40U);_T53= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T51,_T52,_T53);
exit(1);
return;}};case 12: _T54= Cyc_stderr;_T55= 
# 1109
_tag_fat("Error: unexpected @subset type\n",sizeof(char),32U);_T56= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T54,_T55,_T56);
exit(1);
return;case 3: _T57= Cyc_stderr;_T58= 
# 1113
_tag_fat("Error: unexpected Cvar\n",sizeof(char),24U);_T59= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T57,_T58,_T59);
exit(1);
return;case 1: _T5A= Cyc_stderr;_T5B= 
# 1117
_tag_fat("Error: unexpected Evar\n",sizeof(char),24U);_T5C= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T5A,_T5B,_T5C);
exit(1);
return;case 2: _T5D= Cyc_stderr;_T5E= 
# 1121
_tag_fat("Error: unexpected VarType\n",sizeof(char),27U);_T5F= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T5D,_T5E,_T5F);
exit(1);
return;default: _T60= Cyc_stderr;_T61= 
# 1125
_tag_fat("Error: unexpected valueof_t\n",sizeof(char),29U);_T62= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T60,_T61,_T62);
exit(1);
return;};}struct _try_env159{int exit;struct Cyc_Set_Set**v0;struct Cyc_Hashtable_Table**v1;struct _fat_ptr**v2;};static void _try_body159(void*env_void){void*_T0;struct _try_env159*_T1;struct Cyc_Set_Set**_T2;struct _try_env159*_T3;struct Cyc_Hashtable_Table**_T4;struct Cyc_Hashtable_Table*_T5;struct _try_env159*_T6;struct _fat_ptr**_T7;struct _fat_ptr*_T8;void*_T9;void*_TA;_T0= env_void;{struct _try_env159*env=(struct _try_env159*)_T0;_T1= env;_T2= _T1->v0;_T3= env;_T4= _T3->v1;_T5= *_T4;_T6= env;_T7= _T6->v2;_T8= *_T7;_T9= (void*)_T8;_TA= Cyc_Hashtable_lookup(_T5,_T9);
# 1236
*_T2= (struct Cyc_Set_Set*)_TA;_pop_handler();}}
# 1131
void Cyc_scan_decl(struct Cyc_Absyn_Decl*d,struct Cyc_Hashtable_Table*dep){struct Cyc_Set_Set**_T0;const struct _CycFn*_T1;struct Cyc_Absyn_Decl*_T2;int*_T3;unsigned _T4;struct Cyc_Absyn_Vardecl*_T5;struct Cyc_Absyn_Vardecl*_T6;void*_T7;struct Cyc_Hashtable_Table*_T8;struct Cyc_Absyn_Vardecl*_T9;struct Cyc_Absyn_Exp*_TA;struct Cyc_Hashtable_Table*_TB;struct Cyc_Absyn_Fndecl*_TC;struct Cyc_Absyn_Fndecl*_TD;struct Cyc_Absyn_FnInfo _TE;void*_TF;struct Cyc_Hashtable_Table*_T10;struct Cyc_Absyn_Fndecl*_T11;struct Cyc_Absyn_FnInfo _T12;struct Cyc_List_List*_T13;void*_T14;struct Cyc_List_List*_T15;struct Cyc_Absyn_Fndecl*_T16;struct Cyc_Absyn_FnInfo _T17;struct Cyc_Absyn_VarargInfo*_T18;struct Cyc_Absyn_Fndecl*_T19;struct Cyc_Absyn_FnInfo _T1A;struct Cyc_Absyn_VarargInfo*_T1B;void*_T1C;struct Cyc_Hashtable_Table*_T1D;struct Cyc_Absyn_Fndecl*_T1E;intptr_t _T1F;struct Cyc_String_pa_PrintArg_struct _T20;struct _fat_ptr*_T21;struct _fat_ptr _T22;struct _fat_ptr _T23;struct Cyc_Absyn_Aggrdecl*_T24;struct Cyc_Absyn_Aggrdecl*_T25;struct Cyc_Absyn_AggrdeclImpl*_T26;uintptr_t _T27;struct Cyc_Absyn_Aggrdecl*_T28;struct Cyc_Absyn_AggrdeclImpl*_T29;struct Cyc_List_List*_T2A;void*_T2B;struct Cyc_Absyn_Aggrfield*_T2C;void*_T2D;struct Cyc_Hashtable_Table*_T2E;struct Cyc_Absyn_Aggrfield*_T2F;struct Cyc_Absyn_Exp*_T30;struct Cyc_Hashtable_Table*_T31;struct Cyc_List_List*_T32;struct Cyc_Absyn_Aggrdecl*_T33;struct Cyc_Absyn_AggrdeclImpl*_T34;struct Cyc_Absyn_AggrdeclImpl*_T35;struct Cyc_List_List*_T36;struct Cyc_Absyn_Enumdecl*_T37;struct Cyc_Absyn_Enumdecl*_T38;struct Cyc_Core_Opt*_T39;uintptr_t _T3A;struct Cyc_Absyn_Enumdecl*_T3B;struct Cyc_Core_Opt*_T3C;void*_T3D;struct Cyc_List_List*_T3E;void*_T3F;struct Cyc_Absyn_Enumfield*_T40;struct Cyc_Absyn_Exp*_T41;struct Cyc_Hashtable_Table*_T42;struct Cyc_List_List*_T43;struct Cyc_Absyn_Enumdecl*_T44;struct Cyc_Core_Opt*_T45;struct Cyc_Core_Opt*_T46;void*_T47;struct Cyc_List_List*_T48;struct Cyc_Absyn_Typedefdecl*_T49;struct Cyc_Absyn_Typedefdecl*_T4A;void*_T4B;uintptr_t _T4C;struct Cyc_Absyn_Typedefdecl*_T4D;void*_T4E;struct Cyc_Hashtable_Table*_T4F;struct Cyc___cycFILE*_T50;struct _fat_ptr _T51;struct _fat_ptr _T52;struct Cyc___cycFILE*_T53;struct _fat_ptr _T54;struct _fat_ptr _T55;struct Cyc___cycFILE*_T56;struct _fat_ptr _T57;struct _fat_ptr _T58;struct Cyc___cycFILE*_T59;struct _fat_ptr _T5A;struct _fat_ptr _T5B;struct Cyc___cycFILE*_T5C;struct _fat_ptr _T5D;struct _fat_ptr _T5E;struct Cyc___cycFILE*_T5F;struct _fat_ptr _T60;struct _fat_ptr _T61;struct Cyc___cycFILE*_T62;struct _fat_ptr _T63;struct _fat_ptr _T64;struct Cyc___cycFILE*_T65;struct _fat_ptr _T66;struct _fat_ptr _T67;struct Cyc___cycFILE*_T68;struct _fat_ptr _T69;struct _fat_ptr _T6A;struct Cyc___cycFILE*_T6B;struct _fat_ptr _T6C;struct _fat_ptr _T6D;struct Cyc___cycFILE*_T6E;struct _fat_ptr _T6F;struct _fat_ptr _T70;struct Cyc___cycFILE*_T71;struct _fat_ptr _T72;struct _fat_ptr _T73;void(*_T74)(void*env_void);struct _try_env159*_T75;int _T76;void*_T77;char**_T78;char*_T79;char*_T7A;const struct _CycFn*_T7B;struct Cyc_Set_Set**_T7C;struct Cyc_Set_Set*_T7D;struct Cyc_Set_Set*_T7E;struct Cyc_Hashtable_Table*_T7F;struct _fat_ptr*_T80;void*_T81;struct Cyc_Set_Set*_T82;void*_T83;
struct Cyc_Set_Set**saved_targets=Cyc_current_targets;
struct _fat_ptr*saved_source=Cyc_current_source;{struct Cyc_Set_Set**_T84=_cycalloc(sizeof(struct Cyc_Set_Set*));_T1= & Cyc_strptrcmp__fn;
({__typeof__(Cyc_Set_empty(_T1))_T85=Cyc_Set_empty(_T1);*_T84= _T85;});_T0= (struct Cyc_Set_Set**)_T84;}Cyc_current_targets= _T0;_T2= d;{
void*_T84=_T2->r;struct Cyc_Absyn_Typedefdecl*_T85;struct Cyc_Absyn_Enumdecl*_T86;struct Cyc_Absyn_Aggrdecl*_T87;struct Cyc_Absyn_Fndecl*_T88;struct Cyc_Absyn_Vardecl*_T89;_T3= (int*)_T84;_T4= *_T3;switch(_T4){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T8A=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T84;_T89= _T8A->f1;}{struct Cyc_Absyn_Vardecl*x=_T89;_T5= x;{
# 1137
struct _tuple1*_T8A=_T5->name;struct _fat_ptr*_T8B;{struct _tuple1 _T8C=*_T8A;_T8B= _T8C.f1;}{struct _fat_ptr*v=_T8B;
Cyc_current_source= v;_T6= x;_T7= _T6->type;_T8= dep;
Cyc_scan_type(_T7,_T8);_T9= x;_TA= _T9->initializer;_TB= dep;
Cyc_scan_exp_opt(_TA,_TB);goto _LL0;}}}case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T8A=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T84;_T88= _T8A->f1;}{struct Cyc_Absyn_Fndecl*x=_T88;_TC= x;{
# 1143
struct _tuple1*_T8A=_TC->name;struct _fat_ptr*_T8B;{struct _tuple1 _T8C=*_T8A;_T8B= _T8C.f1;}{struct _fat_ptr*v=_T8B;
Cyc_current_source= v;_TD= x;_TE= _TD->i;_TF= _TE.ret_type;_T10= dep;
Cyc_scan_type(_TF,_T10);_T11= x;_T12= _T11->i;{
struct Cyc_List_List*a=_T12.args;_TLAD: if(a!=0)goto _TLAB;else{goto _TLAC;}
_TLAB: _T13= a;_T14= _T13->hd;{struct _tuple9*_T8C=(struct _tuple9*)_T14;void*_T8D;{struct _tuple9 _T8E=*_T8C;_T8D= _T8E.f2;}{void*t1=_T8D;
Cyc_scan_type(t1,dep);}}_T15= a;
# 1146
a= _T15->tl;goto _TLAD;_TLAC:;}_T16= x;_T17= _T16->i;_T18= _T17.cyc_varargs;
# 1150
if(_T18==0)goto _TLAE;_T19= x;_T1A= _T19->i;_T1B= _T1A.cyc_varargs;_T1C= _T1B->type;_T1D= dep;
Cyc_scan_type(_T1C,_T1D);goto _TLAF;_TLAE: _TLAF: _T1E= x;_T1F= _T1E->is_inline;
if(!_T1F)goto _TLB0;{struct Cyc_String_pa_PrintArg_struct _T8C;_T8C.tag= 0;_T21= v;
_T8C.f1= *_T21;_T20= _T8C;}{struct Cyc_String_pa_PrintArg_struct _T8C=_T20;void*_T8D[1];_T8D[0]= & _T8C;_T22= _tag_fat("Warning: ignoring inline function %s\n",sizeof(char),38U);_T23= _tag_fat(_T8D,sizeof(void*),1);Cyc_log(_T22,_T23);}goto _TLB1;_TLB0: _TLB1: goto _LL0;}}}case 5:{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T8A=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T84;_T87= _T8A->f1;}{struct Cyc_Absyn_Aggrdecl*x=_T87;_T24= x;{
# 1156
struct _tuple1*_T8A=_T24->name;struct _fat_ptr*_T8B;{struct _tuple1 _T8C=*_T8A;_T8B= _T8C.f1;}{struct _fat_ptr*v=_T8B;
Cyc_current_source= v;_T25= x;_T26= _T25->impl;_T27= (uintptr_t)_T26;
if(!_T27)goto _TLB2;_T28= x;_T29= _T28->impl;{
struct Cyc_List_List*fs=_T29->fields;_TLB7: if(fs!=0)goto _TLB5;else{goto _TLB6;}
_TLB5: _T2A= fs;_T2B= _T2A->hd;{struct Cyc_Absyn_Aggrfield*f=(struct Cyc_Absyn_Aggrfield*)_T2B;_T2C= f;_T2D= _T2C->type;_T2E= dep;
Cyc_scan_type(_T2D,_T2E);_T2F= f;_T30= _T2F->width;_T31= dep;
Cyc_scan_exp_opt(_T30,_T31);}_T32= fs;
# 1159
fs= _T32->tl;goto _TLB7;_TLB6:;}_T33= x;_T34= _T33->impl;_T35= 
# 1166
_check_null(_T34);{struct Cyc_List_List*fs=_T35->fields;_TLBB: if(fs!=0)goto _TLB9;else{goto _TLBA;}_TLB9: _T36= fs;fs= _T36->tl;goto _TLBB;_TLBA:;}goto _TLB3;_TLB2: _TLB3: goto _LL0;}}}case 7:{struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*_T8A=(struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*)_T84;_T86= _T8A->f1;}{struct Cyc_Absyn_Enumdecl*x=_T86;_T37= x;{
# 1172
struct _tuple1*_T8A=_T37->name;struct _fat_ptr*_T8B;{struct _tuple1 _T8C=*_T8A;_T8B= _T8C.f1;}{struct _fat_ptr*v=_T8B;
Cyc_current_source= v;_T38= x;_T39= _T38->fields;_T3A= (uintptr_t)_T39;
if(!_T3A)goto _TLBC;_T3B= x;_T3C= _T3B->fields;_T3D= _T3C->v;{
struct Cyc_List_List*fs=(struct Cyc_List_List*)_T3D;_TLC1: if(fs!=0)goto _TLBF;else{goto _TLC0;}
_TLBF: _T3E= fs;_T3F= _T3E->hd;{struct Cyc_Absyn_Enumfield*f=(struct Cyc_Absyn_Enumfield*)_T3F;_T40= f;_T41= _T40->tag;_T42= dep;
Cyc_scan_exp_opt(_T41,_T42);}_T43= fs;
# 1175
fs= _T43->tl;goto _TLC1;_TLC0:;}_T44= x;_T45= _T44->fields;_T46= 
# 1181
_check_null(_T45);_T47= _T46->v;{struct Cyc_List_List*fs=(struct Cyc_List_List*)_T47;_TLC5: if(fs!=0)goto _TLC3;else{goto _TLC4;}_TLC3: _T48= fs;fs= _T48->tl;goto _TLC5;_TLC4:;}goto _TLBD;_TLBC: _TLBD: goto _LL0;}}}case 8:{struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*_T8A=(struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*)_T84;_T85= _T8A->f1;}{struct Cyc_Absyn_Typedefdecl*x=_T85;_T49= x;{
# 1187
struct _tuple1*_T8A=_T49->name;struct _fat_ptr*_T8B;{struct _tuple1 _T8C=*_T8A;_T8B= _T8C.f1;}{struct _fat_ptr*v=_T8B;
Cyc_current_source= v;_T4A= x;_T4B= _T4A->defn;_T4C= (uintptr_t)_T4B;
if(!_T4C)goto _TLC6;_T4D= x;_T4E= _T4D->defn;_T4F= dep;
Cyc_scan_type(_T4E,_T4F);goto _TLC7;_TLC6: _TLC7: goto _LL0;}}}case 4: _T50= Cyc_stderr;_T51= 
# 1193
_tag_fat("Error: unexpected region declaration",sizeof(char),37U);_T52= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T50,_T51,_T52);
exit(1);case 13: _T53= Cyc_stderr;_T54= 
# 1196
_tag_fat("Error: unexpected __cyclone_port_on__",sizeof(char),38U);_T55= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T53,_T54,_T55);
exit(1);case 14: _T56= Cyc_stderr;_T57= 
# 1199
_tag_fat("Error: unexpected __cyclone_port_off__",sizeof(char),39U);_T58= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T56,_T57,_T58);
exit(1);case 15: _T59= Cyc_stderr;_T5A= 
# 1202
_tag_fat("Error: unexpected __tempest_on__",sizeof(char),33U);_T5B= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T59,_T5A,_T5B);
exit(1);case 16: _T5C= Cyc_stderr;_T5D= 
# 1205
_tag_fat("Error: unexpected __tempest_off__",sizeof(char),34U);_T5E= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T5C,_T5D,_T5E);
exit(1);case 2: _T5F= Cyc_stderr;_T60= 
# 1208
_tag_fat("Error: unexpected let declaration\n",sizeof(char),35U);_T61= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T5F,_T60,_T61);
exit(1);case 6: _T62= Cyc_stderr;_T63= 
# 1211
_tag_fat("Error: unexpected datatype declaration\n",sizeof(char),40U);_T64= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T62,_T63,_T64);
exit(1);case 3: _T65= Cyc_stderr;_T66= 
# 1214
_tag_fat("Error: unexpected let declaration\n",sizeof(char),35U);_T67= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T65,_T66,_T67);
exit(1);case 9: _T68= Cyc_stderr;_T69= 
# 1217
_tag_fat("Error: unexpected namespace declaration\n",sizeof(char),41U);_T6A= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T68,_T69,_T6A);
exit(1);case 10: _T6B= Cyc_stderr;_T6C= 
# 1220
_tag_fat("Error: unexpected using declaration\n",sizeof(char),37U);_T6D= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T6B,_T6C,_T6D);
exit(1);case 11: _T6E= Cyc_stderr;_T6F= 
# 1223
_tag_fat("Error: unexpected extern \"C\" declaration\n",sizeof(char),42U);_T70= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T6E,_T6F,_T70);
exit(1);default: _T71= Cyc_stderr;_T72= 
# 1226
_tag_fat("Error: unexpected extern \"C include\" declaration\n",sizeof(char),50U);_T73= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T71,_T72,_T73);
exit(1);}_LL0:;}{
# 1234
struct Cyc_Set_Set*old;
struct _fat_ptr*name=_check_null(Cyc_current_source);{struct _try_env159 _T84;_T84.exit= 0;_T84.v0= & old;_T84.v1= & dep;_T84.v2= & name;_T74= _try_body159;_T75= & _T84;_T76= _cyc_try(_T74,_T75);if(!_T76)goto _TLC8;_T77= Cyc_Core_get_exn_thrown();{void*_T85=(void*)_T77;void*_T86;_T78= (char**)_T85;_T79= *_T78;_T7A= Cyc_Core_Not_found;if(_T79!=_T7A)goto _TLCA;_T7B= & Cyc_strptrcmp__fn;
# 1239
old= Cyc_Set_empty(_T7B);goto _LL35;_TLCA: _T86= _T85;{void*exn=_T86;_rethrow(exn);}_LL35:;}goto _TLC9;_TLC8: _TLC9:;}_T7C= 
# 1242
_check_null(Cyc_current_targets);_T7D= *_T7C;_T7E= old;{struct Cyc_Set_Set*targets=Cyc_Set_union_two(_T7D,_T7E);_T7F= dep;_T80= name;_T81= (void*)_T80;_T82= targets;_T83= (void*)_T82;
Cyc_Hashtable_insert(_T7F,_T81,_T83);
# 1245
Cyc_current_targets= saved_targets;
Cyc_current_source= saved_source;}}}extern int Cyc_Hashtable_hash_stringptr(struct _fat_ptr*);int  __attribute__((weak )) Cyc_Hashtable_hash_stringptr__entry(const struct _CycFn*self,void*a0){return Cyc_Hashtable_hash_stringptr((struct _fat_ptr*)a0);}const struct _CycFn Cyc_Hashtable_hash_stringptr__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Hashtable_hash_stringptr__entry,(void(*)(void))Cyc_Hashtable_hash_stringptr};
# 1249
struct Cyc_Hashtable_Table*Cyc_new_deps (void){const struct _CycFn*_T0;const struct _CycFn*_T1;struct Cyc_Hashtable_Table*_T2;_T0= & Cyc_strptrcmp__fn;_T1= & Cyc_Hashtable_hash_stringptr__fn;_T2= Cyc_Hashtable_create(107,_T0,_T1);return _T2;}struct _try_env15E{int exit;struct Cyc_Set_Set*ret;struct Cyc_Hashtable_Table**v0;struct _fat_ptr**v1;};static void _try_body15E(void*env_void){void*_T0;struct _try_env15E*_T1;struct Cyc_Hashtable_Table**_T2;struct Cyc_Hashtable_Table*_T3;struct _try_env15E*_T4;struct _fat_ptr**_T5;struct _fat_ptr*_T6;void*_T7;void*_T8;struct _try_env15E*_T9;struct _try_env15E*_TA;_T0= env_void;{struct _try_env15E*env=(struct _try_env15E*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= env;_T5= _T4->v1;_T6= *_T5;_T7= (void*)_T6;_T8= Cyc_Hashtable_lookup(_T3,_T7);{struct Cyc_Set_Set*_TB=(struct Cyc_Set_Set*)_T8;_npop_handler(0);_T9= env;_T9->ret= _TB;_TA= env;_TA->exit= 1;return;}_pop_handler();}}
# 1251
struct Cyc_Set_Set*Cyc_find(struct Cyc_Hashtable_Table*t,struct _fat_ptr*x){void(*_T0)(void*env_void);struct _try_env15E*_T1;int _T2;void*_T3;char**_T4;char*_T5;char*_T6;const struct _CycFn*_T7;struct Cyc_Set_Set*_T8;int _T9;struct Cyc_Set_Set*_TA;struct _try_env15E _TB;_TB.exit= 0;_TB.v0= & t;_TB.v1= & x;_T0= _try_body15E;_T1= & _TB;_T2= _cyc_try(_T0,_T1);if(!_T2)goto _TLCC;_T3= Cyc_Core_get_exn_thrown();{void*_TC=(void*)_T3;void*_TD;_T4= (char**)_TC;_T5= *_T4;_T6= Cyc_Core_Not_found;if(_T5!=_T6)goto _TLCE;_T7= & Cyc_strptrcmp__fn;_T8= 
# 1255
Cyc_Set_empty(_T7);return _T8;_TLCE: _TD= _TC;{void*exn=_TD;_rethrow(exn);};}goto _TLCD;_TLCC: _T9= _TB.exit;if(_T9!=1)goto _TLD0;_TA= _TB.ret;return _TA;_TLD0: _TLCD:;}
# 1259
struct Cyc_Set_Set*Cyc_reachable(struct Cyc_List_List*init,struct Cyc_Hashtable_Table*t){const struct _CycFn*_T0;struct Cyc_Set_Set*_T1;struct Cyc_List_List*_T2;void*_T3;struct _fat_ptr*_T4;void*_T5;struct Cyc_List_List*_T6;struct _fat_ptr*_T7;int _T8;struct Cyc_Iter_Iter _T9;struct _fat_ptr**_TA;void*_TB;intptr_t _TC;struct Cyc_Set_Set*_TD;struct Cyc_Set_Set*_TE;struct Cyc_Set_Set*_TF;_T0= & Cyc_strptrcmp__fn;{
# 1269
struct Cyc_Set_Set*emptyset=Cyc_Set_empty(_T0);
struct Cyc_Set_Set*curr;
curr= emptyset;_TLD5: if(init!=0)goto _TLD3;else{goto _TLD4;}
_TLD3: _T1= curr;_T2= init;_T3= _T2->hd;_T4= (struct _fat_ptr*)_T3;_T5= (void*)_T4;curr= Cyc_Set_insert(_T1,_T5);_T6= init;
# 1271
init= _T6->tl;goto _TLD5;_TLD4: {
# 1274
struct Cyc_Set_Set*delta=curr;
# 1276
struct _fat_ptr*sptr;sptr= _cycalloc(sizeof(struct _fat_ptr));_T7= sptr;({__typeof__(_tag_fat("",sizeof(char),1U))_T10=_tag_fat("",sizeof(char),1U);*_T7= _T10;});
_TLD6: _T8= Cyc_Set_cardinality(delta);if(_T8 > 0)goto _TLD7;else{goto _TLD8;}
_TLD7:{struct Cyc_Set_Set*next=emptyset;
struct Cyc_Iter_Iter iter=Cyc_Set_make_iter(Cyc_Core_heap_region,delta);
_TLD9: _T9= iter;_TA= & sptr;_TB= (void*)_TA;_TC= Cyc_Iter_next(_T9,_TB);if(_TC)goto _TLDA;else{goto _TLDB;}
_TLDA: _TD= next;_TE= Cyc_find(t,sptr);next= Cyc_Set_union_two(_TD,_TE);goto _TLD9;_TLDB:
 delta= Cyc_Set_diff(next,curr);
curr= Cyc_Set_union_two(curr,delta);}goto _TLD6;_TLD8: _TF= curr;
# 1285
return _TF;}}}
# 1288
int Cyc_force_directory(struct _fat_ptr d){struct _fat_ptr _T0;unsigned char*_T1;const char*_T2;struct _fat_ptr _T3;int _T4;int _T5;struct _fat_ptr _T6;unsigned char*_T7;unsigned char*_T8;const char*_T9;int _TA;int _TB;struct Cyc_String_pa_PrintArg_struct _TC;struct Cyc___cycFILE*_TD;struct _fat_ptr _TE;struct _fat_ptr _TF;_T0= d;_T1= _untag_fat_ptr_check_bound(_T0,sizeof(char),1U);_T2= (const char*)_T1;_T3= _tag_fat(0U,sizeof(unsigned short),0);{
# 1291
int fd=Cyc_open(_T2,0,_T3);_T4= fd;_T5= - 1;
if(_T4!=_T5)goto _TLDC;_T6= d;_T7= _untag_fat_ptr(_T6,sizeof(char),1U);_T8= _check_null(_T7);_T9= (const char*)_T8;_TA= 
mkdir(_T9,448);_TB= - 1;if(_TA!=_TB)goto _TLDE;{struct Cyc_String_pa_PrintArg_struct _T10;_T10.tag= 0;
_T10.f1= d;_TC= _T10;}{struct Cyc_String_pa_PrintArg_struct _T10=_TC;void*_T11[1];_T11[0]= & _T10;_TD= Cyc_stderr;_TE= _tag_fat("Error: could not create directory %s\n",sizeof(char),38U);_TF= _tag_fat(_T11,sizeof(void*),1);Cyc_fprintf(_TD,_TE,_TF);}
return 1;_TLDE: goto _TLDD;
# 1298
_TLDC: close(fd);_TLDD:
# 1300
 return 0;}}
# 1303
int Cyc_force_directory_prefixes(struct _fat_ptr file){intptr_t _T0;unsigned long _T1;struct Cyc_List_List*_T2;struct _fat_ptr*_T3;struct _fat_ptr _T4;struct Cyc_List_List*_T5;void*_T6;struct _fat_ptr*_T7;struct _fat_ptr _T8;int _T9;struct Cyc_List_List*_TA;
# 1307
struct _fat_ptr curr=Cyc_strdup(file);
# 1309
struct Cyc_List_List*x=0;
_TLE0: _T0= (intptr_t)1;if(_T0)goto _TLE1;else{goto _TLE2;}
_TLE1: curr= Cyc_Filename_dirname(curr);_T1= 
Cyc_strlen(curr);if(_T1!=0UL)goto _TLE3;goto _TLE2;_TLE3:{struct Cyc_List_List*_TB=_cycalloc(sizeof(struct Cyc_List_List));{struct _fat_ptr*_TC=_cycalloc(sizeof(struct _fat_ptr));_T4= curr;
# 1314
*_TC= _T4;_T3= (struct _fat_ptr*)_TC;}_TB->hd= _T3;_TB->tl= x;_T2= (struct Cyc_List_List*)_TB;}x= _T2;goto _TLE0;_TLE2:
# 1317
 _TLE8: if(x!=0)goto _TLE6;else{goto _TLE7;}
_TLE6: _T5= x;_T6= _T5->hd;_T7= (struct _fat_ptr*)_T6;_T8= *_T7;_T9= Cyc_force_directory(_T8);if(!_T9)goto _TLE9;
return 1;_TLE9: _TA= x;
# 1317
x= _TA->tl;goto _TLE8;_TLE7:
# 1321
 return 0;}char Cyc_NO_SUPPORT[11U]="NO_SUPPORT";struct Cyc_NO_SUPPORT_exn_struct{char*tag;struct _fat_ptr f1;};
# 1328
static intptr_t Cyc_is_other_special(char c){char _T0;int _T1;intptr_t _T2;intptr_t _T3;_T0= c;_T1= (int)_T0;switch(_T1){case 92: goto _LL4;case 34: _LL4: goto _LL6;case 59: _LL6: goto _LL8;case 38: _LL8: goto _LLA;case 40: _LLA: goto _LLC;case 41: _LLC: goto _LLE;case 124: _LLE: goto _LL10;case 94: _LL10: goto _LL12;case 60: _LL12: goto _LL14;case 62: _LL14: goto _LL16;case 10: _LL16: goto _LL18;case 9: _LL18: _T2= (intptr_t)1;
# 1345
return _T2;default: _T3= (intptr_t)0;
# 1347
return _T3;};}
# 1351
static struct _fat_ptr Cyc_sh_escape_string(struct _fat_ptr s){int _T0;unsigned long _T1;unsigned long _T2;struct _fat_ptr _T3;unsigned char*_T4;const char*_T5;const char*_T6;int _T7;char _T8;int _T9;intptr_t _TA;struct _fat_ptr _TB;struct Cyc_List_List*_TC;struct _fat_ptr*_TD;struct _fat_ptr*_TE;struct _fat_ptr _TF;struct _fat_ptr*_T10;struct _fat_ptr _T11;struct _fat_ptr _T12;unsigned long _T13;int _T14;unsigned long _T15;unsigned long _T16;int _T17;unsigned long _T18;struct _fat_ptr _T19;unsigned long _T1A;unsigned _T1B;char*_T1C;unsigned _T1D;unsigned _T1E;int _T1F;unsigned long _T20;unsigned long _T21;struct _fat_ptr _T22;unsigned char*_T23;const char*_T24;const char*_T25;int _T26;char _T27;int _T28;intptr_t _T29;struct _fat_ptr _T2A;int _T2B;int _T2C;unsigned char*_T2D;char*_T2E;unsigned _T2F;unsigned char*_T30;char*_T31;struct _fat_ptr _T32;int _T33;int _T34;unsigned char*_T35;char*_T36;unsigned _T37;unsigned char*_T38;char*_T39;struct _fat_ptr _T3A;
unsigned long len=Cyc_strlen(s);
# 1355
int single_quotes=0;
int other_special=0;{
int i=0;_TLEF: _T0= i;_T1= (unsigned long)_T0;_T2= len;if(_T1 < _T2)goto _TLED;else{goto _TLEE;}
_TLED: _T3= s;_T4= _T3.curr;_T5= (const char*)_T4;_T6= _check_null(_T5);_T7= i;{char c=_T6[_T7];_T8= c;_T9= (int)_T8;
if(_T9!=39)goto _TLF0;
single_quotes= single_quotes + 1;goto _TLF1;
_TLF0: _TA= Cyc_is_other_special(c);if(!_TA)goto _TLF2;
other_special= other_special + 1;goto _TLF3;_TLF2: _TLF3: _TLF1:;}
# 1357
i= i + 1;goto _TLEF;_TLEE:;}
# 1366
if(single_quotes!=0)goto _TLF4;if(other_special!=0)goto _TLF4;_TB= s;
return _TB;_TLF4:
# 1370
 if(single_quotes!=0)goto _TLF6;{void*_T3B[3];{struct _fat_ptr*_T3C=_cycalloc(sizeof(struct _fat_ptr));
({__typeof__(_tag_fat("'",sizeof(char),2U))_T3D=_tag_fat("'",sizeof(char),2U);*_T3C= _T3D;});_TD= (struct _fat_ptr*)_T3C;}_T3B[0]= (void*)_TD;{struct _fat_ptr*_T3C=_cycalloc(sizeof(struct _fat_ptr));_TF= s;*_T3C= _TF;_TE= (struct _fat_ptr*)_T3C;}_T3B[1]= (void*)_TE;{struct _fat_ptr*_T3C=_cycalloc(sizeof(struct _fat_ptr));({__typeof__(_tag_fat("'",sizeof(char),2U))_T3D=_tag_fat("'",sizeof(char),2U);*_T3C= _T3D;});_T10= (struct _fat_ptr*)_T3C;}_T3B[2]= (void*)_T10;_T11= _tag_fat(_T3B,sizeof(void*),3);_TC= Cyc_List_list(_T11);}_T12= Cyc_strconcat_l(_TC);return _T12;_TLF6: _T13= len;_T14= single_quotes;_T15= (unsigned long)_T14;_T16= _T13 + _T15;_T17= other_special;_T18= (unsigned long)_T17;{
# 1374
unsigned long len2=_T16 + _T18;_T1A= len2 + 1UL;_T1B= (unsigned)_T1A;{unsigned _T3B=_T1B + 1U;_T1D= _check_times(_T3B,sizeof(char));{char*_T3C=_cycalloc_atomic(_T1D);{unsigned _T3D=_T3B - 1U;unsigned i;i= 0;_TLFB: if(i < _T3D)goto _TLF9;else{goto _TLFA;}_TLF9: _T1E= i;
# 1376
_T3C[_T1E]= '\000';i= i + 1;goto _TLFB;_TLFA: _T3C[_T3D]= 0;}_T1C= (char*)_T3C;}_T19= 
# 1375
_tag_fat(_T1C,sizeof(char),_T3B);}{struct _fat_ptr s2=_T19;
# 1378
int i=0;
int j=0;
_TLFF: _T1F= i;_T20= (unsigned long)_T1F;_T21= len;if(_T20 < _T21)goto _TLFD;else{goto _TLFE;}
_TLFD: _T22= s;_T23= _T22.curr;_T24= (const char*)_T23;_T25= _check_null(_T24);_T26= i;{char c=_T25[_T26];_T27= c;_T28= (int)_T27;
if(_T28==39)goto _TL102;else{goto _TL103;}_TL103: _T29= Cyc_is_other_special(c);if(_T29)goto _TL102;else{goto _TL100;}
_TL102: _T2A= s2;_T2B= j;j= _T2B + 1;_T2C= _T2B;{struct _fat_ptr _T3B=_fat_ptr_plus(_T2A,sizeof(char),_T2C);_T2D= _check_fat_subscript(_T3B,sizeof(char),0U);_T2E= (char*)_T2D;{char _T3C=*_T2E;char _T3D='\\';_T2F= _get_fat_size(_T3B,sizeof(char));if(_T2F!=1U)goto _TL104;if(_T3C!=0)goto _TL104;if(_T3D==0)goto _TL104;_throw_arraybounds();goto _TL105;_TL104: _TL105: _T30= _T3B.curr;_T31= (char*)_T30;*_T31= _T3D;}}goto _TL101;_TL100: _TL101: _T32= s2;_T33= j;
j= _T33 + 1;_T34= _T33;{struct _fat_ptr _T3B=_fat_ptr_plus(_T32,sizeof(char),_T34);_T35= _check_fat_subscript(_T3B,sizeof(char),0U);_T36= (char*)_T35;{char _T3C=*_T36;char _T3D=c;_T37= _get_fat_size(_T3B,sizeof(char));if(_T37!=1U)goto _TL106;if(_T3C!=0)goto _TL106;if(_T3D==0)goto _TL106;_throw_arraybounds();goto _TL107;_TL106: _TL107: _T38= _T3B.curr;_T39= (char*)_T38;*_T39= _T3D;}}}
# 1380
i= i + 1;goto _TLFF;_TLFE: _T3A= s2;
# 1386
return _T3A;}}}
# 1388
static struct _fat_ptr*Cyc_sh_escape_stringptr(struct _fat_ptr*sp){struct _fat_ptr*_T0;struct _fat_ptr*_T1;struct _fat_ptr _T2;{struct _fat_ptr*_T3=_cycalloc(sizeof(struct _fat_ptr));_T1= sp;_T2= *_T1;({__typeof__(Cyc_sh_escape_string(_T2))_T4=Cyc_sh_escape_string(_T2);*_T3= _T4;});_T0= (struct _fat_ptr*)_T3;}return _T0;}struct _try_env1BD{int exit;struct Cyc_List_List**v0;struct Cyc___cycFILE**v1;};static void _try_body1BD(void*env_void){void*_T0;struct _try_env1BD*_T1;struct Cyc_List_List**_T2;struct _try_env1BD*_T3;struct Cyc___cycFILE**_T4;struct Cyc___cycFILE*_T5;intptr_t _T6;struct _try_env1BD*_T7;struct Cyc___cycFILE**_T8;struct Cyc___cycFILE*_T9;intptr_t _TA;struct Cyc___cycFILE*_TB;struct _fat_ptr _TC;struct _fat_ptr _TD;_T0= env_void;{struct _try_env1BD*env=(struct _try_env1BD*)_T0;_T1= env;_T2= _T1->v0;_T3= env;_T4= _T3->v1;_T5= *_T4;
# 1532
({__typeof__(Cyc_Parse_parse_file(_T5))_TE=Cyc_Parse_parse_file(_T5);*_T2= _TE;});
Cyc_Warn_print_warnings= 1;_T6= (intptr_t)0;
Cyc_Lex_lex_init(_T6);_T7= env;_T8= _T7->v1;_T9= *_T8;
Cyc_fclose(_T9);_TA= Cyc_verbose;
if(!_TA)goto _TL108;_TB= Cyc_stderr;_TC= 
_tag_fat("done.\n",sizeof(char),7U);_TD= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TB,_TC,_TD);goto _TL109;_TL108: _TL109: _pop_handler();}}struct _try_env20C{int exit;struct Cyc_List_List**v0;};static void _try_body20C(void*env_void){void*_T0;struct _try_env20C*_T1;struct Cyc_List_List**_T2;struct Cyc_List_List*_T3;struct Cyc_Tc_TcContext*_T4;struct Cyc_Tcenv_Tenv*_T5;intptr_t _T6;struct _try_env20C*_T7;struct Cyc_List_List**_T8;struct Cyc_List_List*_T9;_T0= env_void;{struct _try_env20C*env=(struct _try_env20C*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;
# 1732
Cyc_Binding_resolve_all(_T3);{
struct Cyc_Tc_TcContext*ctx=Cyc_Tc_tc_init();_T4= ctx;_T5= 
Cyc_Tcenv_tc_init();_T6= (intptr_t)1;_T7= env;_T8= _T7->v0;_T9= *_T8;Cyc_Tc_tc(_T4,_T5,_T6,_T9);}_pop_handler();}}static struct _fat_ptr*Cyc_add_user_prefix(struct _fat_ptr*);static void*Cyc_add_user_prefix__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_add_user_prefix((struct _fat_ptr*)a0);}static const struct _CycFn Cyc_add_user_prefix__fn={(void(*)(void))Cyc_add_user_prefix__entry,(void(*)(void))Cyc_add_user_prefix};static struct _fat_ptr*Cyc_sh_escape_stringptr(struct _fat_ptr*);static void*Cyc_sh_escape_stringptr__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_sh_escape_stringptr((struct _fat_ptr*)a0);}static const struct _CycFn Cyc_sh_escape_stringptr__fn={(void(*)(void))Cyc_sh_escape_stringptr__entry,(void(*)(void))Cyc_sh_escape_stringptr};struct _try_env27D{int exit;int ret;struct _fat_ptr*v0;struct Cyc___cycFILE**v1;const char**v2;struct Cyc___cycFILE**v3;struct Cyc_List_List**v4;const char**v5;const char**v6;const char**v7;struct Cyc___cycFILE**v8;const char**v9;struct Cyc_List_List**v10;struct Cyc_List_List**v11;struct Cyc_List_List**v12;struct Cyc_List_List**v13;struct Cyc_List_List**v14;struct Cyc_List_List**v15;};static void _try_body27D(void*env_void){void*_T0;struct _try_env27D*_T1;struct _fat_ptr*_T2;struct _fat_ptr _T3;int _T4;struct _try_env27D*_T5;struct _try_env27D*_T6;struct _try_env27D*_T7;struct Cyc___cycFILE**_T8;struct _try_env27D*_T9;const char**_TA;const char*_TB;struct _try_env27D*_TC;struct Cyc___cycFILE**_TD;struct Cyc___cycFILE*_TE;uintptr_t _TF;struct Cyc_String_pa_PrintArg_struct _T10;struct _fat_ptr _T11;struct _try_env27D*_T12;const char**_T13;void*_T14;void*_T15;unsigned _T16;struct Cyc___cycFILE*_T17;struct _fat_ptr _T18;struct _fat_ptr _T19;struct _try_env27D*_T1A;struct _try_env27D*_T1B;intptr_t _T1C;struct Cyc_String_pa_PrintArg_struct _T1D;struct _fat_ptr _T1E;struct _try_env27D*_T1F;const char**_T20;void*_T21;void*_T22;unsigned _T23;struct Cyc___cycFILE*_T24;struct _fat_ptr _T25;struct _fat_ptr _T26;struct _try_env27D*_T27;struct Cyc___cycFILE**_T28;struct _try_env27D*_T29;struct Cyc___cycFILE**_T2A;struct _try_env27D*_T2B;struct Cyc_List_List**_T2C;struct Cyc_List_List*_T2D;void*_T2E;struct _fat_ptr*_T2F;struct _fat_ptr _T30;unsigned char*_T31;unsigned char*_T32;const char*_T33;struct _try_env27D*_T34;struct Cyc___cycFILE**_T35;struct Cyc___cycFILE*_T36;struct Cyc_List_List*_T37;struct Cyc_String_pa_PrintArg_struct _T38;struct _fat_ptr _T39;struct _try_env27D*_T3A;const char**_T3B;void*_T3C;void*_T3D;unsigned _T3E;struct _try_env27D*_T3F;struct Cyc___cycFILE**_T40;struct Cyc___cycFILE*_T41;struct _fat_ptr _T42;struct _fat_ptr _T43;struct _try_env27D*_T44;struct Cyc___cycFILE**_T45;struct Cyc___cycFILE*_T46;struct Cyc_List_List*_T47;struct _fat_ptr*_T48;struct _fat_ptr _T49;const struct _CycFn*_T4A;struct Cyc_List_List*_T4B;struct _fat_ptr _T4C;struct _fat_ptr _T4D;struct Cyc_String_pa_PrintArg_struct _T4E;struct Cyc_String_pa_PrintArg_struct _T4F;struct Cyc_String_pa_PrintArg_struct _T50;struct _fat_ptr _T51;struct _try_env27D*_T52;const char**_T53;void*_T54;void*_T55;unsigned _T56;struct Cyc_String_pa_PrintArg_struct _T57;struct _fat_ptr _T58;struct _try_env27D*_T59;const char**_T5A;void*_T5B;void*_T5C;unsigned _T5D;struct Cyc_String_pa_PrintArg_struct _T5E;intptr_t _T5F;struct _fat_ptr _T60;struct _fat_ptr _T61;unsigned char*_T62;unsigned char*_T63;struct Cyc_String_pa_PrintArg_struct _T64;struct _fat_ptr _T65;void*_T66;void*_T67;unsigned _T68;struct Cyc___cycFILE*_T69;struct _fat_ptr _T6A;struct _fat_ptr _T6B;int _T6C;struct _fat_ptr _T6D;struct Cyc_String_pa_PrintArg_struct _T6E;struct Cyc_String_pa_PrintArg_struct _T6F;struct Cyc_String_pa_PrintArg_struct _T70;struct _fat_ptr _T71;struct _try_env27D*_T72;const char**_T73;void*_T74;void*_T75;unsigned _T76;struct Cyc_String_pa_PrintArg_struct _T77;struct _fat_ptr _T78;struct _try_env27D*_T79;const char**_T7A;void*_T7B;void*_T7C;unsigned _T7D;struct Cyc_String_pa_PrintArg_struct _T7E;intptr_t _T7F;struct _fat_ptr _T80;struct _fat_ptr _T81;unsigned char*_T82;unsigned char*_T83;struct Cyc_String_pa_PrintArg_struct _T84;struct _fat_ptr _T85;void*_T86;void*_T87;unsigned _T88;struct Cyc___cycFILE*_T89;struct _fat_ptr _T8A;struct _fat_ptr _T8B;struct _try_env27D*_T8C;struct Cyc___cycFILE**_T8D;struct _try_env27D*_T8E;const char**_T8F;const char*_T90;struct _try_env27D*_T91;struct Cyc___cycFILE**_T92;struct Cyc___cycFILE*_T93;uintptr_t _T94;struct Cyc_NO_SUPPORT_exn_struct*_T95;struct _fat_ptr _T96;struct Cyc_String_pa_PrintArg_struct _T97;struct _fat_ptr _T98;struct _try_env27D*_T99;const char**_T9A;void*_T9B;void*_T9C;unsigned _T9D;struct _fat_ptr _T9E;struct _fat_ptr _T9F;void*_TA0;intptr_t _TA1;struct Cyc___cycFILE*_TA2;struct _fat_ptr _TA3;struct _fat_ptr _TA4;struct _try_env27D*_TA5;struct Cyc___cycFILE**_TA6;struct _try_env27D*_TA7;struct Cyc___cycFILE**_TA8;struct _try_env27D*_TA9;struct Cyc___cycFILE**_TAA;struct Cyc___cycFILE*_TAB;struct _tuple15*_TAC;struct Cyc_Hashtable_Table*_TAD;struct _fat_ptr*_TAE;void*_TAF;struct Cyc_Set_Set*_TB0;void*_TB1;struct _try_env27D*_TB2;struct Cyc___cycFILE**_TB3;struct Cyc___cycFILE*_TB4;intptr_t _TB5;struct Cyc___cycFILE*_TB6;struct _fat_ptr _TB7;struct _fat_ptr _TB8;struct _try_env27D*_TB9;struct Cyc___cycFILE**_TBA;struct _try_env27D*_TBB;const char**_TBC;const char*_TBD;struct _try_env27D*_TBE;struct Cyc___cycFILE**_TBF;struct Cyc___cycFILE*_TC0;uintptr_t _TC1;struct Cyc_NO_SUPPORT_exn_struct*_TC2;struct _fat_ptr _TC3;struct Cyc_String_pa_PrintArg_struct _TC4;struct _fat_ptr _TC5;struct _try_env27D*_TC6;const char**_TC7;void*_TC8;void*_TC9;unsigned _TCA;struct _fat_ptr _TCB;struct _fat_ptr _TCC;void*_TCD;intptr_t _TCE;struct Cyc___cycFILE*_TCF;struct _fat_ptr _TD0;struct _fat_ptr _TD1;struct _try_env27D*_TD2;struct Cyc___cycFILE**_TD3;struct _try_env27D*_TD4;struct Cyc___cycFILE**_TD5;struct _try_env27D*_TD6;struct Cyc___cycFILE**_TD7;struct Cyc___cycFILE*_TD8;struct _try_env27D*_TD9;const char**_TDA;const char*_TDB;struct Cyc___cycFILE*_TDC;uintptr_t _TDD;struct _try_env27D*_TDE;struct _try_env27D*_TDF;int _TE0;intptr_t _TE1;struct Cyc___cycFILE*_TE2;struct _fat_ptr _TE3;struct _fat_ptr _TE4;struct _try_env27D*_TE5;struct Cyc_List_List**_TE6;struct Cyc_List_List*_TE7;void*_TE8;struct Cyc_String_pa_PrintArg_struct _TE9;struct _fat_ptr*_TEA;struct Cyc___cycFILE*_TEB;struct _fat_ptr _TEC;struct _fat_ptr _TED;struct Cyc_List_List*_TEE;struct _try_env27D*_TEF;struct Cyc___cycFILE**_TF0;struct Cyc___cycFILE*_TF1;struct Cyc___cycFILE*_TF2;struct _try_env27D*_TF3;struct Cyc___cycFILE**_TF4;struct _try_env27D*_TF5;const char**_TF6;const char*_TF7;struct _try_env27D*_TF8;struct Cyc___cycFILE**_TF9;struct Cyc___cycFILE*_TFA;uintptr_t _TFB;struct _try_env27D*_TFC;struct _try_env27D*_TFD;intptr_t _TFE;struct Cyc___cycFILE*_TFF;struct _fat_ptr _T100;struct _fat_ptr _T101;struct _try_env27D*_T102;struct Cyc___cycFILE**_T103;struct _try_env27D*_T104;struct Cyc___cycFILE**_T105;struct _fat_ptr _T106;struct _try_env27D*_T107;const char**_T108;void*_T109;void*_T10A;unsigned _T10B;intptr_t _T10C;intptr_t _T10D;struct _try_env27D*_T10E;struct Cyc___cycFILE**_T10F;void(*_T110)(void*env_void);struct _try_env1BD*_T111;int _T112;void*_T113;intptr_t _T114;struct _try_env27D*_T115;struct Cyc___cycFILE**_T116;struct Cyc___cycFILE*_T117;intptr_t _T118;struct Cyc___cycFILE*_T119;struct _fat_ptr _T11A;struct _fat_ptr _T11B;struct Cyc_List_List*_T11C;void*_T11D;struct Cyc_Absyn_Decl*_T11E;struct Cyc_Hashtable_Table*_T11F;struct Cyc_List_List*_T120;const struct _CycFn*_T121;struct _try_env27D*_T122;struct Cyc_List_List**_T123;struct Cyc_List_List*_T124;struct _tuple0 _T125;struct Cyc_List_List*_T126;struct _try_env27D*_T127;struct Cyc_List_List**_T128;struct Cyc_List_List*_T129;struct Cyc_List_List*_T12A;struct Cyc_List_List*_T12B;struct Cyc_Hashtable_Table*_T12C;const struct _CycFn*_T12D;struct Cyc_List_List*_T12E;void*_T12F;struct Cyc_Absyn_Decl*_T130;int*_T131;unsigned _T132;struct Cyc_Absyn_Vardecl*_T133;struct Cyc_Set_Set*_T134;struct _fat_ptr*_T135;void*_T136;const struct _CycFn*_T137;struct _try_env27D*_T138;struct Cyc_List_List**_T139;struct Cyc_List_List*_T13A;struct _fat_ptr*_T13B;void*_T13C;intptr_t _T13D;struct Cyc_Absyn_Fndecl*_T13E;struct Cyc_Set_Set*_T13F;struct _fat_ptr*_T140;void*_T141;const struct _CycFn*_T142;struct _try_env27D*_T143;struct Cyc_List_List**_T144;struct Cyc_List_List*_T145;struct _fat_ptr*_T146;void*_T147;intptr_t _T148;struct Cyc_Absyn_Aggrdecl*_T149;struct Cyc_Absyn_Enumdecl*_T14A;struct Cyc_Set_Set*_T14B;struct _fat_ptr*_T14C;void*_T14D;intptr_t _T14E;struct Cyc_List_List*_T14F;struct Cyc_Absyn_Enumdecl*_T150;struct Cyc_Core_Opt*_T151;uintptr_t _T152;struct Cyc_Absyn_Enumdecl*_T153;struct Cyc_Core_Opt*_T154;void*_T155;struct Cyc_List_List*_T156;void*_T157;struct Cyc_Absyn_Enumfield*_T158;struct Cyc_Set_Set*_T159;struct _fat_ptr*_T15A;void*_T15B;intptr_t _T15C;struct Cyc_List_List*_T15D;struct Cyc_List_List*_T15E;struct Cyc_Absyn_Typedefdecl*_T15F;struct Cyc_Set_Set*_T160;struct _fat_ptr*_T161;void*_T162;intptr_t _T163;struct _fat_ptr*_T164;struct _fat_ptr _T165;struct _fat_ptr _T166;unsigned long _T167;int _T168;struct Cyc_List_List*_T169;struct Cyc_List_List*_T16A;struct Cyc_List_List*_T16B;intptr_t _T16C;struct _try_env27D*_T16D;struct Cyc___cycFILE**_T16E;struct _try_env27D*_T16F;struct _fat_ptr*_T170;struct _fat_ptr _T171;unsigned char*_T172;unsigned char*_T173;const char*_T174;struct _try_env27D*_T175;struct Cyc___cycFILE**_T176;struct Cyc___cycFILE*_T177;uintptr_t _T178;struct _try_env27D*_T179;struct _try_env27D*_T17A;struct _try_env27D*_T17B;struct Cyc___cycFILE**_T17C;struct _try_env27D*_T17D;struct Cyc___cycFILE**_T17E;struct _try_env27D*_T17F;struct Cyc___cycFILE**_T180;struct _fat_ptr _T181;struct Cyc_String_pa_PrintArg_struct _T182;struct _fat_ptr _T183;struct _try_env27D*_T184;const char**_T185;void*_T186;void*_T187;unsigned _T188;struct _fat_ptr _T189;struct _fat_ptr _T18A;int _T18B;unsigned _T18C;struct _fat_ptr _T18D;unsigned _T18E;struct _fat_ptr _T18F;unsigned char*_T190;char*_T191;char*_T192;int _T193;char _T194;int _T195;struct _fat_ptr _T196;unsigned char*_T197;char*_T198;int _T199;char _T19A;int _T19B;struct _fat_ptr _T19C;int _T19D;unsigned char*_T19E;char*_T19F;unsigned _T1A0;unsigned char*_T1A1;char*_T1A2;struct _fat_ptr _T1A3;unsigned char*_T1A4;char*_T1A5;int _T1A6;char _T1A7;int _T1A8;struct _fat_ptr _T1A9;unsigned char*_T1AA;char*_T1AB;int _T1AC;char _T1AD;int _T1AE;struct _fat_ptr _T1AF;int _T1B0;unsigned char*_T1B1;char*_T1B2;struct _fat_ptr _T1B3;unsigned char*_T1B4;char*_T1B5;int _T1B6;char _T1B7;int _T1B8;int _T1B9;unsigned _T1BA;unsigned char*_T1BB;char*_T1BC;intptr_t _T1BD;struct _try_env27D*_T1BE;struct Cyc___cycFILE**_T1BF;struct Cyc___cycFILE*_T1C0;struct _fat_ptr _T1C1;struct _fat_ptr _T1C2;struct Cyc_String_pa_PrintArg_struct _T1C3;struct Cyc_String_pa_PrintArg_struct _T1C4;struct _try_env27D*_T1C5;struct Cyc___cycFILE**_T1C6;struct Cyc___cycFILE*_T1C7;struct _fat_ptr _T1C8;struct _fat_ptr _T1C9;struct Cyc_List_List*_T1CA;void*_T1CB;struct Cyc_Absyn_Decl*_T1CC;int*_T1CD;unsigned _T1CE;struct Cyc_Absyn_Vardecl*_T1CF;struct Cyc_Absyn_Fndecl*_T1D0;intptr_t _T1D1;struct Cyc_Absyn_Fndecl*_T1D2;struct Cyc_Absyn_Aggrdecl*_T1D3;struct Cyc_Absyn_Enumdecl*_T1D4;struct Cyc_Absyn_Typedefdecl*_T1D5;struct _fat_ptr*_T1D6;uintptr_t _T1D7;intptr_t _T1D8;struct Cyc_Set_Set*_T1D9;struct _fat_ptr*_T1DA;void*_T1DB;intptr_t _T1DC;struct Cyc_Core_Impossible_exn_struct*_T1DD;void*_T1DE;struct Cyc_Absyn_Decl*_T1DF;int*_T1E0;unsigned _T1E1;struct Cyc_NO_SUPPORT_exn_struct*_T1E2;void*_T1E3;struct Cyc_List_List*_T1E4;struct Cyc_List_List*_T1E5;struct Cyc_List_List*_T1E6;struct Cyc_List_List*_T1E7;void(*_T1E8)(void*env_void);struct _try_env20C*_T1E9;int _T1EA;void*_T1EB;struct Cyc_NO_SUPPORT_exn_struct*_T1EC;void*_T1ED;struct _tuple0 _T1EE;struct Cyc_List_List*_T1EF;void*_T1F0;struct Cyc_List_List*_T1F1;void*_T1F2;struct _fat_ptr*_T1F3;uintptr_t _T1F4;struct Cyc_Absynpp_Params*_T1F5;struct Cyc_Absynpp_Params*_T1F6;struct _fat_ptr*_T1F7;uintptr_t _T1F8;struct Cyc_Absyn_Decl*_T1F9;int*_T1FA;unsigned _T1FB;struct _fat_ptr _T1FC;struct Cyc_String_pa_PrintArg_struct _T1FD;struct _fat_ptr*_T1FE;struct Cyc_String_pa_PrintArg_struct _T1FF;struct _fat_ptr _T200;struct _fat_ptr _T201;struct Cyc_String_pa_PrintArg_struct _T202;struct _try_env27D*_T203;struct Cyc___cycFILE**_T204;struct Cyc___cycFILE*_T205;struct _fat_ptr _T206;struct _fat_ptr _T207;struct Cyc_String_pa_PrintArg_struct _T208;struct _try_env27D*_T209;struct Cyc___cycFILE**_T20A;struct Cyc___cycFILE*_T20B;struct _fat_ptr _T20C;struct _fat_ptr _T20D;struct Cyc_List_List*_T20E;struct Cyc_Absyn_Decl*_T20F;struct _fat_ptr _T210;struct _try_env27D*_T211;struct Cyc___cycFILE**_T212;struct Cyc___cycFILE*_T213;struct _try_env27D*_T214;struct Cyc___cycFILE**_T215;struct Cyc___cycFILE*_T216;struct _fat_ptr _T217;struct _fat_ptr _T218;struct Cyc_List_List*_T219;struct Cyc_Absyn_Decl*_T21A;struct _fat_ptr _T21B;struct _try_env27D*_T21C;struct Cyc___cycFILE**_T21D;struct Cyc___cycFILE*_T21E;struct Cyc_List_List*_T21F;struct Cyc_List_List*_T220;struct _try_env27D*_T221;struct Cyc___cycFILE**_T222;struct _try_env27D*_T223;const char**_T224;const char*_T225;struct _try_env27D*_T226;struct Cyc___cycFILE**_T227;struct Cyc___cycFILE*_T228;uintptr_t _T229;struct Cyc_NO_SUPPORT_exn_struct*_T22A;struct _fat_ptr _T22B;struct Cyc_String_pa_PrintArg_struct _T22C;struct _fat_ptr _T22D;struct _try_env27D*_T22E;const char**_T22F;void*_T230;void*_T231;unsigned _T232;struct _fat_ptr _T233;struct _fat_ptr _T234;void*_T235;struct _try_env27D*_T236;struct Cyc___cycFILE**_T237;struct _try_env27D*_T238;struct Cyc___cycFILE**_T239;struct _try_env27D*_T23A;struct Cyc___cycFILE**_T23B;struct Cyc___cycFILE*_T23C;struct _tuple16*_T23D;struct Cyc_Set_Set*_T23E;struct _fat_ptr*_T23F;void*_T240;intptr_t _T241;struct Cyc_String_pa_PrintArg_struct _T242;struct _fat_ptr*_T243;struct _try_env27D*_T244;struct Cyc___cycFILE**_T245;struct Cyc___cycFILE*_T246;struct _fat_ptr _T247;struct _fat_ptr _T248;struct Cyc_String_pa_PrintArg_struct _T249;struct _try_env27D*_T24A;struct Cyc___cycFILE**_T24B;struct Cyc___cycFILE*_T24C;struct _fat_ptr _T24D;struct _fat_ptr _T24E;struct _try_env27D*_T24F;struct Cyc___cycFILE**_T250;struct Cyc___cycFILE*_T251;struct _fat_ptr _T252;struct _fat_ptr _T253;struct _try_env27D*_T254;struct Cyc___cycFILE**_T255;struct Cyc___cycFILE*_T256;struct _try_env27D*_T257;struct Cyc_List_List**_T258;struct Cyc_List_List*_T259;struct _try_env27D*_T25A;struct Cyc_List_List**_T25B;struct Cyc_List_List*_T25C;void*_T25D;struct _fat_ptr _T25E;unsigned char*_T25F;char*_T260;struct _fat_ptr _T261;unsigned char*_T262;char*_T263;struct _fat_ptr _T264;unsigned char*_T265;const char*_T266;struct _try_env27D*_T267;struct Cyc___cycFILE**_T268;struct Cyc___cycFILE*_T269;struct Cyc_Set_Set*_T26A;struct _fat_ptr*_T26B;void*_T26C;intptr_t _T26D;struct _fat_ptr _T26E;unsigned char*_T26F;const char*_T270;struct _try_env27D*_T271;struct Cyc___cycFILE**_T272;struct Cyc___cycFILE*_T273;struct Cyc_String_pa_PrintArg_struct _T274;struct _fat_ptr _T275;struct _fat_ptr _T276;intptr_t _T277;void*_T278;struct Cyc_Set_Set*_T279;struct _fat_ptr*_T27A;void*_T27B;struct Cyc_String_pa_PrintArg_struct _T27C;struct _fat_ptr*_T27D;struct _fat_ptr _T27E;struct _fat_ptr _T27F;struct _fat_ptr _T280;struct _fat_ptr _T281;struct Cyc_String_pa_PrintArg_struct _T282;struct _fat_ptr _T283;struct _fat_ptr _T284;struct Cyc_List_List*_T285;struct _try_env27D*_T286;struct Cyc___cycFILE**_T287;struct Cyc___cycFILE*_T288;struct _fat_ptr _T289;struct _fat_ptr _T28A;intptr_t _T28B;struct _try_env27D*_T28C;struct Cyc___cycFILE**_T28D;struct Cyc___cycFILE*_T28E;struct _fat_ptr _T28F;struct _fat_ptr _T290;intptr_t _T291;struct _try_env27D*_T292;struct _try_env27D*_T293;struct _try_env27D*_T294;struct Cyc___cycFILE**_T295;struct Cyc___cycFILE*_T296;struct _try_env27D*_T297;struct Cyc_List_List**_T298;struct Cyc_List_List*_T299;struct _try_env27D*_T29A;struct Cyc___cycFILE**_T29B;struct _try_env27D*_T29C;struct Cyc_List_List**_T29D;struct Cyc_List_List*_T29E;void*_T29F;struct _fat_ptr _T2A0;unsigned char*_T2A1;char*_T2A2;struct _fat_ptr _T2A3;unsigned char*_T2A4;char*_T2A5;struct Cyc_Set_Set*_T2A6;struct _fat_ptr*_T2A7;void*_T2A8;intptr_t _T2A9;struct _fat_ptr _T2AA;unsigned char*_T2AB;const char*_T2AC;struct _try_env27D*_T2AD;struct Cyc___cycFILE**_T2AE;struct Cyc___cycFILE*_T2AF;struct Cyc_List_List*_T2B0;struct _try_env27D*_T2B1;struct Cyc___cycFILE**_T2B2;struct _try_env27D*_T2B3;struct Cyc_List_List**_T2B4;struct Cyc_List_List*_T2B5;struct Cyc_String_pa_PrintArg_struct _T2B6;struct _fat_ptr _T2B7;struct _try_env27D*_T2B8;const char**_T2B9;void*_T2BA;void*_T2BB;unsigned _T2BC;struct _try_env27D*_T2BD;struct Cyc___cycFILE**_T2BE;struct Cyc___cycFILE*_T2BF;struct _fat_ptr _T2C0;struct _fat_ptr _T2C1;struct _try_env27D*_T2C2;struct Cyc___cycFILE**_T2C3;struct _try_env27D*_T2C4;struct Cyc_List_List**_T2C5;struct Cyc_List_List*_T2C6;void*_T2C7;struct _fat_ptr _T2C8;unsigned char*_T2C9;char*_T2CA;struct _fat_ptr _T2CB;unsigned char*_T2CC;char*_T2CD;struct Cyc_Set_Set*_T2CE;struct _fat_ptr*_T2CF;void*_T2D0;intptr_t _T2D1;struct _fat_ptr _T2D2;unsigned char*_T2D3;const char*_T2D4;struct _try_env27D*_T2D5;struct Cyc___cycFILE**_T2D6;struct Cyc___cycFILE*_T2D7;struct Cyc_List_List*_T2D8;struct _try_env27D*_T2D9;struct Cyc___cycFILE**_T2DA;struct Cyc___cycFILE*_T2DB;struct _fat_ptr _T2DC;struct _fat_ptr _T2DD;struct _try_env27D*_T2DE;struct _try_env27D*_T2DF;_T0= env_void;{struct _try_env27D*env=(struct _try_env27D*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= 
# 1439
Cyc_force_directory_prefixes(_T3);if(!_T4)goto _TL10A;{int _T2E0=1;_npop_handler(0);_T5= env;_T5->ret= _T2E0;_T6= env;_T6->exit= 1;return;}_TL10A: _T7= env;_T8= _T7->v1;_T9= env;_TA= _T9->v2;_TB= *_TA;
# 1444
({__typeof__(Cyc_fopen(_TB,"w"))_T2E0=Cyc_fopen(_TB,"w");*_T8= _T2E0;});_TC= env;_TD= _TC->v1;_TE= *_TD;_TF= (uintptr_t)_TE;
if(_TF)goto _TL10C;else{goto _TL10E;}
_TL10E:{struct Cyc_String_pa_PrintArg_struct _T2E0;_T2E0.tag= 0;_T12= env;_T13= _T12->v2;{const char*_T2E1=*_T13;_T14= (void*)_T2E1;_T15= (void*)_T2E1;_T16= _get_zero_arr_size_char(_T15,1U);_T11= _tag_fat(_T14,sizeof(char),_T16);}_T2E0.f1= _T11;_T10= _T2E0;}{struct Cyc_String_pa_PrintArg_struct _T2E0=_T10;void*_T2E1[1];_T2E1[0]= & _T2E0;_T17= Cyc_stderr;_T18= _tag_fat("Error: could not create file %s\n",sizeof(char),33U);_T19= _tag_fat(_T2E1,sizeof(void*),1);Cyc_fprintf(_T17,_T18,_T19);}{int _T2E0=1;_npop_handler(0);_T1A= env;_T1A->ret= _T2E0;_T1B= env;_T1B->exit= 2;return;}_TL10C: _T1C= Cyc_verbose;
# 1449
if(!_T1C)goto _TL10F;{struct Cyc_String_pa_PrintArg_struct _T2E0;_T2E0.tag= 0;_T1F= env;_T20= _T1F->v2;{const char*_T2E1=*_T20;_T21= (void*)_T2E1;_T22= (void*)_T2E1;_T23= _get_zero_arr_size_char(_T22,1U);_T1E= _tag_fat(_T21,sizeof(char),_T23);}
_T2E0.f1= _T1E;_T1D= _T2E0;}{struct Cyc_String_pa_PrintArg_struct _T2E0=_T1D;void*_T2E1[1];_T2E1[0]= & _T2E0;_T24= Cyc_stderr;_T25= _tag_fat("Creating %s\n",sizeof(char),13U);_T26= _tag_fat(_T2E1,sizeof(void*),1);Cyc_fprintf(_T24,_T25,_T26);}goto _TL110;_TL10F: _TL110: _T27= env;_T28= _T27->v3;_T29= env;_T2A= _T29->v1;
*_T28= *_T2A;_T2B= env;_T2C= _T2B->v4;{
struct Cyc_List_List*l=*_T2C;_TL114: if(l!=0)goto _TL112;else{goto _TL113;}
_TL112: _T2D= l;_T2E= _T2D->hd;_T2F= (struct _fat_ptr*)_T2E;_T30= *_T2F;_T31= _untag_fat_ptr_check_bound(_T30,sizeof(char),1U);_T32= _check_null(_T31);_T33= (const char*)_T32;_T34= env;_T35= _T34->v3;_T36= *_T35;Cyc_fputs(_T33,_T36);_T37= l;
# 1452
l= _T37->tl;goto _TL114;_TL113:;}{struct Cyc_String_pa_PrintArg_struct _T2E0;_T2E0.tag= 0;_T3A= env;_T3B= _T3A->v5;{const char*_T2E1=*_T3B;_T3C= (void*)_T2E1;_T3D= (void*)_T2E1;_T3E= _get_zero_arr_size_char(_T3D,1U);_T39= _tag_fat(_T3C,sizeof(char),_T3E);}
# 1455
_T2E0.f1= _T39;_T38= _T2E0;}{struct Cyc_String_pa_PrintArg_struct _T2E0=_T38;void*_T2E1[1];_T2E1[0]= & _T2E0;_T3F= env;_T40= _T3F->v3;_T41= *_T40;_T42= _tag_fat("#include <%s>\n",sizeof(char),15U);_T43= _tag_fat(_T2E1,sizeof(void*),1);Cyc_fprintf(_T41,_T42,_T43);}_T44= env;_T45= _T44->v3;_T46= *_T45;
Cyc_fclose(_T46);{struct Cyc_List_List*_T2E0=_cycalloc(sizeof(struct Cyc_List_List));{struct _fat_ptr*_T2E1=_cycalloc(sizeof(struct _fat_ptr));_T49= 
# 1458
_tag_fat("",sizeof(char),1U);*_T2E1= _T49;_T48= (struct _fat_ptr*)_T2E1;}_T2E0->hd= _T48;_T4A= & Cyc_sh_escape_stringptr__fn;_T4B= Cyc_List_rev(Cyc_cppargs);({__typeof__(Cyc_List_map(_T4A,_T4B))_T2E1=Cyc_List_map(_T4A,_T4B);_T2E0->tl= _T2E1;});_T47= (struct Cyc_List_List*)_T2E0;}_T4C= _tag_fat(" ",sizeof(char),2U);{
# 1457
struct _fat_ptr cppargs_string=
Cyc_str_sepstr(_T47,_T4C);{struct Cyc_String_pa_PrintArg_struct _T2E0;_T2E0.tag= 0;
# 1460
_T2E0.f1= Cyc_cyclone_cc;_T4E= _T2E0;}{struct Cyc_String_pa_PrintArg_struct _T2E0=_T4E;{struct Cyc_String_pa_PrintArg_struct _T2E1;_T2E1.tag= 0;
_T2E1.f1= cppargs_string;_T4F= _T2E1;}{struct Cyc_String_pa_PrintArg_struct _T2E1=_T4F;{struct Cyc_String_pa_PrintArg_struct _T2E2;_T2E2.tag= 0;_T52= env;_T53= _T52->v6;{const char*_T2E3=*_T53;_T54= (void*)_T2E3;_T55= (void*)_T2E3;_T56= _get_zero_arr_size_char(_T55,1U);_T51= _tag_fat(_T54,sizeof(char),_T56);}_T2E2.f1= _T51;_T50= _T2E2;}{struct Cyc_String_pa_PrintArg_struct _T2E2=_T50;{struct Cyc_String_pa_PrintArg_struct _T2E3;_T2E3.tag= 0;_T59= env;_T5A= _T59->v2;{const char*_T2E4=*_T5A;_T5B= (void*)_T2E4;_T5C= (void*)_T2E4;_T5D= _get_zero_arr_size_char(_T5C,1U);_T58= _tag_fat(_T5B,sizeof(char),_T5D);}_T2E3.f1= _T58;_T57= _T2E3;}{struct Cyc_String_pa_PrintArg_struct _T2E3=_T57;{struct Cyc_String_pa_PrintArg_struct _T2E4;_T2E4.tag= 0;_T5F= Cyc_verbose;if(!_T5F)goto _TL115;({__typeof__(_tag_fat("",sizeof(char),1U))_T2E5=_tag_fat("",sizeof(char),1U);_T2E4.f1= _T2E5;});goto _TL116;_TL115:({__typeof__(_tag_fat("-w",sizeof(char),3U))_T2E5=_tag_fat("-w",sizeof(char),3U);_T2E4.f1= _T2E5;});_TL116: _T5E= _T2E4;}{struct Cyc_String_pa_PrintArg_struct _T2E4=_T5E;void*_T2E5[5];_T2E5[0]= & _T2E0;_T2E5[1]= & _T2E1;_T2E5[2]= & _T2E2;_T2E5[3]= & _T2E3;_T2E5[4]= & _T2E4;_T60= 
# 1460
_tag_fat("%s %s -E -dM -o %s -x c %s %s",sizeof(char),30U);_T61= _tag_fat(_T2E5,sizeof(void*),5);_T4D= Cyc_aprintf(_T60,_T61);}}}}}_T62= _untag_fat_ptr_check_bound(_T4D,sizeof(char),1U);_T63= _check_null(_T62);{char*cmd=(char*)_T63;{struct Cyc_String_pa_PrintArg_struct _T2E0;_T2E0.tag= 0;{char*_T2E1=cmd;_T66= (void*)_T2E1;_T67= (void*)_T2E1;_T68= _get_zero_arr_size_char(_T67,1U);_T65= _tag_fat(_T66,sizeof(char),_T68);}
# 1462
_T2E0.f1= _T65;_T64= _T2E0;}{struct Cyc_String_pa_PrintArg_struct _T2E0=_T64;void*_T2E1[1];_T2E1[0]= & _T2E0;_T69= Cyc_stderr;_T6A= _tag_fat("%s\n",sizeof(char),4U);_T6B= _tag_fat(_T2E1,sizeof(void*),1);Cyc_fprintf(_T69,_T6A,_T6B);}_T6C= 
system(cmd);if(_T6C)goto _TL117;else{goto _TL119;}
# 1466
_TL119:{struct Cyc_String_pa_PrintArg_struct _T2E0;_T2E0.tag= 0;_T2E0.f1= Cyc_cyclone_cc;_T6E= _T2E0;}{struct Cyc_String_pa_PrintArg_struct _T2E0=_T6E;{struct Cyc_String_pa_PrintArg_struct _T2E1;_T2E1.tag= 0;
_T2E1.f1= cppargs_string;_T6F= _T2E1;}{struct Cyc_String_pa_PrintArg_struct _T2E1=_T6F;{struct Cyc_String_pa_PrintArg_struct _T2E2;_T2E2.tag= 0;_T72= env;_T73= _T72->v7;{const char*_T2E3=*_T73;_T74= (void*)_T2E3;_T75= (void*)_T2E3;_T76= _get_zero_arr_size_char(_T75,1U);_T71= _tag_fat(_T74,sizeof(char),_T76);}_T2E2.f1= _T71;_T70= _T2E2;}{struct Cyc_String_pa_PrintArg_struct _T2E2=_T70;{struct Cyc_String_pa_PrintArg_struct _T2E3;_T2E3.tag= 0;_T79= env;_T7A= _T79->v2;{const char*_T2E4=*_T7A;_T7B= (void*)_T2E4;_T7C= (void*)_T2E4;_T7D= _get_zero_arr_size_char(_T7C,1U);_T78= _tag_fat(_T7B,sizeof(char),_T7D);}_T2E3.f1= _T78;_T77= _T2E3;}{struct Cyc_String_pa_PrintArg_struct _T2E3=_T77;{struct Cyc_String_pa_PrintArg_struct _T2E4;_T2E4.tag= 0;_T7F= Cyc_verbose;if(!_T7F)goto _TL11A;({__typeof__(_tag_fat("",sizeof(char),1U))_T2E5=_tag_fat("",sizeof(char),1U);_T2E4.f1= _T2E5;});goto _TL11B;_TL11A:({__typeof__(_tag_fat("-w",sizeof(char),3U))_T2E5=_tag_fat("-w",sizeof(char),3U);_T2E4.f1= _T2E5;});_TL11B: _T7E= _T2E4;}{struct Cyc_String_pa_PrintArg_struct _T2E4=_T7E;void*_T2E5[5];_T2E5[0]= & _T2E0;_T2E5[1]= & _T2E1;_T2E5[2]= & _T2E2;_T2E5[3]= & _T2E3;_T2E5[4]= & _T2E4;_T80= 
# 1466
_tag_fat("%s %s -E -o %s -x c %s %s",sizeof(char),26U);_T81= _tag_fat(_T2E5,sizeof(void*),5);_T6D= Cyc_aprintf(_T80,_T81);}}}}}_T82= _untag_fat_ptr_check_bound(_T6D,sizeof(char),1U);_T83= _check_null(_T82);cmd= (char*)_T83;{struct Cyc_String_pa_PrintArg_struct _T2E0;_T2E0.tag= 0;{char*_T2E1=cmd;_T86= (void*)_T2E1;_T87= (void*)_T2E1;_T88= _get_zero_arr_size_char(_T87,1U);_T85= _tag_fat(_T86,sizeof(char),_T88);}
# 1468
_T2E0.f1= _T85;_T84= _T2E0;}{struct Cyc_String_pa_PrintArg_struct _T2E0=_T84;void*_T2E1[1];_T2E1[0]= & _T2E0;_T89= Cyc_stderr;_T8A= _tag_fat("%s\n",sizeof(char),4U);_T8B= _tag_fat(_T2E1,sizeof(void*),1);Cyc_fprintf(_T89,_T8A,_T8B);}
system(cmd);goto _TL118;_TL117: _TL118: {
# 1474
struct Cyc_Hashtable_Table*t=Cyc_new_deps();_T8C= env;_T8D= _T8C->v1;_T8E= env;_T8F= _T8E->v6;_T90= *_T8F;
({__typeof__(Cyc_fopen(_T90,"r"))_T2E0=Cyc_fopen(_T90,"r");*_T8D= _T2E0;});_T91= env;_T92= _T91->v1;_T93= *_T92;_T94= (uintptr_t)_T93;
if(_T94)goto _TL11C;else{goto _TL11E;}
_TL11E:{struct Cyc_NO_SUPPORT_exn_struct*_T2E0=_cycalloc(sizeof(struct Cyc_NO_SUPPORT_exn_struct));_T2E0->tag= Cyc_NO_SUPPORT;{struct Cyc_String_pa_PrintArg_struct _T2E1;_T2E1.tag= 0;_T99= env;_T9A= _T99->v6;{const char*_T2E2=*_T9A;_T9B= (void*)_T2E2;_T9C= (void*)_T2E2;_T9D= _get_zero_arr_size_char(_T9C,1U);_T98= _tag_fat(_T9B,sizeof(char),_T9D);}_T2E1.f1= _T98;_T97= _T2E1;}{struct Cyc_String_pa_PrintArg_struct _T2E1=_T97;void*_T2E2[1];_T2E2[0]= & _T2E1;_T9E= _tag_fat("can't open macrosfile %s",sizeof(char),25U);_T9F= _tag_fat(_T2E2,sizeof(void*),1);_T96= Cyc_aprintf(_T9E,_T9F);}_T2E0->f1= _T96;_T95= (struct Cyc_NO_SUPPORT_exn_struct*)_T2E0;}_TA0= (void*)_T95;_rethrow(_TA0);goto _TL11D;_TL11C: _TL11D: _TA1= Cyc_verbose;
# 1479
if(!_TA1)goto _TL11F;_TA2= Cyc_stderr;_TA3= 
_tag_fat("Getting macros...",sizeof(char),18U);_TA4= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TA2,_TA3,_TA4);goto _TL120;_TL11F: _TL120: _TA5= env;_TA6= _TA5->v8;_TA7= env;_TA8= _TA7->v1;
*_TA6= *_TA8;_TA9= env;_TAA= _TA9->v8;_TAB= *_TAA;{
struct Cyc_Lexing_lexbuf*l=Cyc_Lexing_from_file(_TAB);
struct _tuple15*entry;
int i=0;
_TL121: entry= Cyc_line(l);_TAC= entry;if(_TAC!=0)goto _TL122;else{goto _TL123;}
_TL122:{struct _tuple15*_T2E0=entry;struct Cyc_Set_Set*_T2E1;struct _fat_ptr*_T2E2;{struct _tuple15 _T2E3=*_T2E0;_T2E2= _T2E3.f0;_T2E1= _T2E3.f1;}{struct _fat_ptr*name=_T2E2;struct Cyc_Set_Set*uses=_T2E1;_TAD= t;_TAE= name;_TAF= (void*)_TAE;_TB0= uses;_TB1= (void*)_TB0;
Cyc_Hashtable_insert(_TAD,_TAF,_TB1);}}goto _TL121;_TL123: _TB2= env;_TB3= _TB2->v8;_TB4= *_TB3;
# 1491
Cyc_fclose(_TB4);_TB5= Cyc_verbose;
if(!_TB5)goto _TL124;_TB6= Cyc_stderr;_TB7= 
_tag_fat("done.\n",sizeof(char),7U);_TB8= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TB6,_TB7,_TB8);goto _TL125;_TL124: _TL125: _TB9= env;_TBA= _TB9->v1;_TBB= env;_TBC= _TBB->v7;_TBD= *_TBC;
# 1496
({__typeof__(Cyc_fopen(_TBD,"r"))_T2E0=Cyc_fopen(_TBD,"r");*_TBA= _T2E0;});_TBE= env;_TBF= _TBE->v1;_TC0= *_TBF;_TC1= (uintptr_t)_TC0;
if(_TC1)goto _TL126;else{goto _TL128;}
_TL128:{struct Cyc_NO_SUPPORT_exn_struct*_T2E0=_cycalloc(sizeof(struct Cyc_NO_SUPPORT_exn_struct));_T2E0->tag= Cyc_NO_SUPPORT;{struct Cyc_String_pa_PrintArg_struct _T2E1;_T2E1.tag= 0;_TC6= env;_TC7= _TC6->v7;{const char*_T2E2=*_TC7;_TC8= (void*)_T2E2;_TC9= (void*)_T2E2;_TCA= _get_zero_arr_size_char(_TC9,1U);_TC5= _tag_fat(_TC8,sizeof(char),_TCA);}_T2E1.f1= _TC5;_TC4= _T2E1;}{struct Cyc_String_pa_PrintArg_struct _T2E1=_TC4;void*_T2E2[1];_T2E2[0]= & _T2E1;_TCB= _tag_fat("can't open declsfile %s",sizeof(char),24U);_TCC= _tag_fat(_T2E2,sizeof(void*),1);_TC3= Cyc_aprintf(_TCB,_TCC);}_T2E0->f1= _TC3;_TC2= (struct Cyc_NO_SUPPORT_exn_struct*)_T2E0;}_TCD= (void*)_TC2;_rethrow(_TCD);goto _TL127;_TL126: _TL127: _TCE= Cyc_verbose;
# 1500
if(!_TCE)goto _TL129;_TCF= Cyc_stderr;_TD0= 
_tag_fat("Extracting declarations...",sizeof(char),27U);_TD1= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TCF,_TD0,_TD1);goto _TL12A;_TL129: _TL12A: _TD2= env;_TD3= _TD2->v8;_TD4= env;_TD5= _TD4->v1;
*_TD3= *_TD5;_TD6= env;_TD7= _TD6->v8;_TD8= *_TD7;
l= Cyc_Lexing_from_file(_TD8);_TD9= env;_TDA= _TD9->v9;_TDB= *_TDA;
Cyc_slurp_out= Cyc_fopen(_TDB,"w");_TDC= Cyc_slurp_out;_TDD= (uintptr_t)_TDC;
if(_TDD)goto _TL12B;else{goto _TL12D;}
_TL12D:{int _T2E0=1;_npop_handler(0);_TDE= env;_TDE->ret= _T2E0;_TDF= env;_TDF->exit= 3;return;}_TL12B:
 _TL12E: _TE0= Cyc_slurp(l);if(_TE0)goto _TL12F;else{goto _TL130;}
_TL12F: goto _TL12E;_TL130: _TE1= Cyc_verbose;
if(!_TE1)goto _TL131;_TE2= Cyc_stderr;_TE3= 
_tag_fat("done.\n",sizeof(char),7U);_TE4= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TE2,_TE3,_TE4);goto _TL132;_TL131: _TL132: _TE5= env;_TE6= _TE5->v10;{
# 1512
struct Cyc_List_List*x=*_TE6;
_TL133: if(x!=0)goto _TL134;else{goto _TL135;}
_TL134: _TE7= x;_TE8= _TE7->hd;{struct _tuple18*_T2E0=(struct _tuple18*)_TE8;struct _fat_ptr*_T2E1;{struct _tuple18 _T2E2=*_T2E0;_T2E1= _T2E2.f1;}{struct _fat_ptr*s=_T2E1;{struct Cyc_String_pa_PrintArg_struct _T2E2;_T2E2.tag= 0;_TEA= s;
_T2E2.f1= *_TEA;_TE9= _T2E2;}{struct Cyc_String_pa_PrintArg_struct _T2E2=_TE9;void*_T2E3[1];_T2E3[0]= & _T2E2;_TEB= _check_null(Cyc_slurp_out);_TEC= _tag_fat("%s",sizeof(char),3U);_TED= _tag_fat(_T2E3,sizeof(void*),1);Cyc_fprintf(_TEB,_TEC,_TED);}_TEE= x;
x= _TEE->tl;}}goto _TL133;_TL135: _TEF= env;_TF0= _TEF->v8;_TF1= *_TF0;
# 1518
Cyc_fclose(_TF1);_TF2= 
_check_null(Cyc_slurp_out);Cyc_fclose(_TF2);_TF3= env;_TF4= _TF3->v1;_TF5= env;_TF6= _TF5->v9;_TF7= *_TF6;
# 1521
({__typeof__(Cyc_fopen(_TF7,"r"))_T2E0=Cyc_fopen(_TF7,"r");*_TF4= _T2E0;});_TF8= env;_TF9= _TF8->v1;_TFA= *_TF9;_TFB= (uintptr_t)_TFA;
if(_TFB)goto _TL136;else{goto _TL138;}
_TL138:{int _T2E0=1;_npop_handler(0);_TFC= env;_TFC->ret= _T2E0;_TFD= env;_TFD->exit= 4;return;}_TL136: _TFE= Cyc_verbose;
if(!_TFE)goto _TL139;_TFF= Cyc_stderr;_T100= 
_tag_fat("Parsing declarations...",sizeof(char),24U);_T101= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TFF,_T100,_T101);goto _TL13A;_TL139: _TL13A: _T102= env;_T103= _T102->v8;_T104= env;_T105= _T104->v1;
*_T103= *_T105;_T107= env;_T108= _T107->v9;{const char*_T2E0=*_T108;_T109= (void*)_T2E0;_T10A= (void*)_T2E0;_T10B= _get_zero_arr_size_char(_T10A,1U);_T106= _tag_fat(_T109,sizeof(char),_T10B);}
Cyc_Warn_reset(_T106);_T10C= (intptr_t)0;
Cyc_Lex_lex_init(_T10C);_T10D= Cyc_verbose;
Cyc_Warn_print_warnings= (int)_T10D;{
struct Cyc_List_List*decls=0;{struct _try_env1BD _T2E0;_T2E0.exit= 0;_T2E0.v0= & decls;_T10E= env;_T10F= _T10E->v8;_T2E0.v1= &(*_T10F);_T110= _try_body1BD;_T111= & _T2E0;_T112= _cyc_try(_T110,_T111);if(!_T112)goto _TL13B;_T113= Cyc_Core_get_exn_thrown();{void*_T2E1=(void*)_T113;void*_T2E2;_T2E2= _T2E1;{void*x=_T2E2;
# 1541
Cyc_Warn_print_warnings= 1;_T114= (intptr_t)0;
Cyc_Lex_lex_init(_T114);_T115= env;_T116= _T115->v8;_T117= *_T116;
Cyc_fclose(_T117);_T118= Cyc_verbose;
if(!_T118)goto _TL13D;_T119= Cyc_stderr;_T11A= 
_tag_fat("exception thrown.\n",sizeof(char),19U);_T11B= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T119,_T11A,_T11B);goto _TL13E;_TL13D: _TL13E:
 Cyc_Core_rethrow(x);goto _LL6;}_LL6:;}goto _TL13C;_TL13B: _TL13C:;}{
# 1550
struct Cyc_List_List*d=decls;_TL142: if(d!=0)goto _TL140;else{goto _TL141;}
_TL140: _T11C= d;_T11D= _T11C->hd;_T11E= (struct Cyc_Absyn_Decl*)_T11D;_T11F= t;Cyc_scan_decl(_T11E,_T11F);_T120= d;
# 1550
d= _T120->tl;goto _TL142;_TL141:;}_T121= & Cyc_add_user_prefix__fn;_T122= env;_T123= _T122->v10;_T124= *_T123;_T125= 
# 1554
Cyc_List_split(_T124);_T126= _T125.f0;{struct Cyc_List_List*user_symbols=Cyc_List_map(_T121,_T126);_T127= env;_T128= _T127->v11;_T129= *_T128;_T12A= user_symbols;_T12B= 
Cyc_List_append(_T129,_T12A);_T12C= t;{struct Cyc_Set_Set*reachable_set=Cyc_reachable(_T12B,_T12C);
# 1558
struct Cyc_List_List*reachable_decls=0;
struct Cyc_List_List*user_decls=0;_T12D= & Cyc_strptrcmp__fn;{
struct Cyc_Set_Set*defined_symbols=Cyc_Set_empty(_T12D);{
struct Cyc_List_List*d=decls;_TL146: if(d!=0)goto _TL144;else{goto _TL145;}
_TL144: _T12E= d;_T12F= _T12E->hd;{struct Cyc_Absyn_Decl*decl=(struct Cyc_Absyn_Decl*)_T12F;
struct _fat_ptr*name;_T130= decl;{
void*_T2E0=_T130->r;struct Cyc_Absyn_Typedefdecl*_T2E1;struct Cyc_Absyn_Enumdecl*_T2E2;struct Cyc_Absyn_Aggrdecl*_T2E3;struct Cyc_Absyn_Fndecl*_T2E4;struct Cyc_Absyn_Vardecl*_T2E5;_T131= (int*)_T2E0;_T132= *_T131;switch(_T132){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T2E6=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T2E0;_T2E5= _T2E6->f1;}{struct Cyc_Absyn_Vardecl*x=_T2E5;_T133= x;{
# 1566
struct _tuple1*_T2E6=_T133->name;struct _fat_ptr*_T2E7;{struct _tuple1 _T2E8=*_T2E6;_T2E7= _T2E8.f1;}{struct _fat_ptr*v=_T2E7;_T134= defined_symbols;_T135= v;_T136= (void*)_T135;
defined_symbols= Cyc_Set_insert(_T134,_T136);_T137= & Cyc_strptrcmp__fn;_T138= env;_T139= _T138->v12;_T13A= *_T139;_T13B= v;_T13C= (void*)_T13B;_T13D= 
Cyc_List_mem(_T137,_T13A,_T13C);if(!_T13D)goto _TL148;
name= 0;goto _TL149;
# 1571
_TL148: name= v;_TL149: goto _LL9;}}}case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T2E6=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T2E0;_T2E4= _T2E6->f1;}{struct Cyc_Absyn_Fndecl*x=_T2E4;_T13E= x;{
# 1574
struct _tuple1*_T2E6=_T13E->name;struct _fat_ptr*_T2E7;{struct _tuple1 _T2E8=*_T2E6;_T2E7= _T2E8.f1;}{struct _fat_ptr*v=_T2E7;_T13F= defined_symbols;_T140= v;_T141= (void*)_T140;
defined_symbols= Cyc_Set_insert(_T13F,_T141);_T142= & Cyc_strptrcmp__fn;_T143= env;_T144= _T143->v12;_T145= *_T144;_T146= v;_T147= (void*)_T146;_T148= 
Cyc_List_mem(_T142,_T145,_T147);if(!_T148)goto _TL14A;
name= 0;goto _TL14B;
# 1579
_TL14A: name= v;_TL14B: goto _LL9;}}}case 5:{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T2E6=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T2E0;_T2E3= _T2E6->f1;}{struct Cyc_Absyn_Aggrdecl*x=_T2E3;_T149= x;{
# 1582
struct _tuple1*_T2E6=_T149->name;struct _fat_ptr*_T2E7;{struct _tuple1 _T2E8=*_T2E6;_T2E7= _T2E8.f1;}{struct _fat_ptr*v=_T2E7;
name= v;goto _LL9;}}}case 7:{struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*_T2E6=(struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*)_T2E0;_T2E2= _T2E6->f1;}{struct Cyc_Absyn_Enumdecl*x=_T2E2;_T14A= x;{
# 1586
struct _tuple1*_T2E6=_T14A->name;struct _fat_ptr*_T2E7;{struct _tuple1 _T2E8=*_T2E6;_T2E7= _T2E8.f1;}{struct _fat_ptr*v=_T2E7;
name= v;
# 1590
if(name==0)goto _TL14C;_T14B= reachable_set;_T14C= name;_T14D= (void*)_T14C;_T14E= Cyc_Set_member(_T14B,_T14D);if(!_T14E)goto _TL14C;{struct Cyc_List_List*_T2E8=_cycalloc(sizeof(struct Cyc_List_List));
_T2E8->hd= decl;_T2E8->tl= reachable_decls;_T14F= (struct Cyc_List_List*)_T2E8;}reachable_decls= _T14F;goto _TL14D;
_TL14C: _T150= x;_T151= _T150->fields;_T152= (uintptr_t)_T151;if(!_T152)goto _TL14E;_T153= x;_T154= _T153->fields;_T155= _T154->v;{
struct Cyc_List_List*fs=(struct Cyc_List_List*)_T155;_TL153: if(fs!=0)goto _TL151;else{goto _TL152;}
_TL151: _T156= fs;_T157= _T156->hd;{struct Cyc_Absyn_Enumfield*f=(struct Cyc_Absyn_Enumfield*)_T157;_T158= f;{
struct _tuple1*_T2E8=_T158->name;struct _fat_ptr*_T2E9;{struct _tuple1 _T2EA=*_T2E8;_T2E9= _T2EA.f1;}{struct _fat_ptr*v=_T2E9;_T159= reachable_set;_T15A= v;_T15B= (void*)_T15A;_T15C= 
Cyc_Set_member(_T159,_T15B);if(!_T15C)goto _TL154;{struct Cyc_List_List*_T2EA=_cycalloc(sizeof(struct Cyc_List_List));
_T2EA->hd= decl;_T2EA->tl= reachable_decls;_T15D= (struct Cyc_List_List*)_T2EA;}reachable_decls= _T15D;goto _TL152;_TL154:;}}}_T15E= fs;
# 1593
fs= _T15E->tl;goto _TL153;_TL152:;}goto _TL14F;_TL14E: _TL14F: _TL14D:
# 1602
 name= 0;goto _LL9;}}}case 8:{struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*_T2E6=(struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*)_T2E0;_T2E1= _T2E6->f1;}{struct Cyc_Absyn_Typedefdecl*x=_T2E1;_T15F= x;{
# 1605
struct _tuple1*_T2E6=_T15F->name;struct _fat_ptr*_T2E7;{struct _tuple1 _T2E8=*_T2E6;_T2E7= _T2E8.f1;}{struct _fat_ptr*v=_T2E7;
name= v;goto _LL9;}}}case 13: goto _LL17;case 14: _LL17: goto _LL19;case 15: _LL19: goto _LL1B;case 16: _LL1B: goto _LL1D;case 2: _LL1D: goto _LL1F;case 6: _LL1F: goto _LL21;case 3: _LL21: goto _LL23;case 9: _LL23: goto _LL25;case 10: _LL25: goto _LL27;case 11: _LL27: goto _LL29;case 12: _LL29: goto _LL2B;default: _LL2B:
# 1620
 name= 0;goto _LL9;}_LL9:;}
# 1624
if(name==0)goto _TL156;_T160= reachable_set;_T161= name;_T162= (void*)_T161;_T163= Cyc_Set_member(_T160,_T162);if(!_T163)goto _TL156;_T164= name;_T165= *_T164;_T166= Cyc_user_prefix;_T167= 
Cyc_strlen(Cyc_user_prefix);_T168= Cyc_strncmp(_T165,_T166,_T167);if(_T168==0)goto _TL158;{struct Cyc_List_List*_T2E0=_cycalloc(sizeof(struct Cyc_List_List));
_T2E0->hd= decl;_T2E0->tl= reachable_decls;_T169= (struct Cyc_List_List*)_T2E0;}reachable_decls= _T169;goto _TL159;
# 1628
_TL158: Cyc_rename_decl(decl);{struct Cyc_List_List*_T2E0=_cycalloc(sizeof(struct Cyc_List_List));
_T2E0->hd= decl;_T2E0->tl= user_decls;_T16A= (struct Cyc_List_List*)_T2E0;}user_decls= _T16A;_TL159: goto _TL157;_TL156: _TL157:;}_T16B= d;
# 1561
d= _T16B->tl;goto _TL146;_TL145:;}_T16C= Cyc_do_setjmp;
# 1635
if(_T16C)goto _TL15A;else{goto _TL15C;}
_TL15C: _T16D= env;_T16E= _T16D->v1;_T16F= env;_T170= _T16F->v0;_T171= *_T170;_T172= _untag_fat_ptr_check_bound(_T171,sizeof(char),1U);_T173= _check_null(_T172);_T174= (const char*)_T173;({__typeof__(Cyc_fopen(_T174,"w"))_T2E0=Cyc_fopen(_T174,"w");*_T16E= _T2E0;});_T175= env;_T176= _T175->v1;_T177= *_T176;_T178= (uintptr_t)_T177;
if(_T178)goto _TL15D;else{goto _TL15F;}
_TL15F:{int _T2E0=1;_npop_handler(0);_T179= env;_T179->ret= _T2E0;_T17A= env;_T17A->exit= 5;return;}_TL15D: _T17B= env;_T17C= _T17B->v3;_T17D= env;_T17E= _T17D->v1;
*_T17C= *_T17E;goto _TL15B;
# 1641
_TL15A: _T17F= env;_T180= _T17F->v3;*_T180= Cyc_stdout;_TL15B:{struct Cyc_String_pa_PrintArg_struct _T2E0;_T2E0.tag= 0;_T184= env;_T185= _T184->v5;{const char*_T2E1=*_T185;_T186= (void*)_T2E1;_T187= (void*)_T2E1;_T188= _get_zero_arr_size_char(_T187,1U);_T183= _tag_fat(_T186,sizeof(char),_T188);}
_T2E0.f1= _T183;_T182= _T2E0;}{struct Cyc_String_pa_PrintArg_struct _T2E0=_T182;void*_T2E1[1];_T2E1[0]= & _T2E0;_T189= _tag_fat("_%s_",sizeof(char),5U);_T18A= _tag_fat(_T2E1,sizeof(void*),1);_T181= Cyc_aprintf(_T189,_T18A);}{struct _fat_ptr ifdefmacro=_T181;{
int j=0;_TL163: _T18B= j;_T18C= (unsigned)_T18B;_T18D= ifdefmacro;_T18E= _get_fat_size(_T18D,sizeof(char));if(_T18C < _T18E)goto _TL161;else{goto _TL162;}
_TL161: _T18F= ifdefmacro;_T190= _T18F.curr;_T191= (char*)_T190;_T192= _check_null(_T191);_T193= j;_T194= _T192[_T193];_T195= (int)_T194;if(_T195==46)goto _TL166;else{goto _TL167;}_TL167: _T196= ifdefmacro;_T197= _T196.curr;_T198= (char*)_T197;_T199= j;_T19A= _T198[_T199];_T19B= (int)_T19A;if(_T19B==47)goto _TL166;else{goto _TL164;}
_TL166: _T19C= ifdefmacro;_T19D= j;{struct _fat_ptr _T2E0=_fat_ptr_plus(_T19C,sizeof(char),_T19D);_T19E= _T2E0.curr;_T19F= (char*)_T19E;{char _T2E1=*_T19F;char _T2E2='_';_T1A0= _get_fat_size(_T2E0,sizeof(char));if(_T1A0!=1U)goto _TL168;if(_T2E1!=0)goto _TL168;if(_T2E2==0)goto _TL168;_throw_arraybounds();goto _TL169;_TL168: _TL169: _T1A1= _T2E0.curr;_T1A2= (char*)_T1A1;*_T1A2= _T2E2;}}goto _TL165;
_TL164: _T1A3= ifdefmacro;_T1A4= _T1A3.curr;_T1A5= (char*)_T1A4;_T1A6= j;_T1A7= _T1A5[_T1A6];_T1A8= (int)_T1A7;if(_T1A8==95)goto _TL16A;_T1A9= ifdefmacro;_T1AA= _T1A9.curr;_T1AB= (char*)_T1AA;_T1AC= j;_T1AD= _T1AB[_T1AC];_T1AE= (int)_T1AD;if(_T1AE==47)goto _TL16A;_T1AF= ifdefmacro;_T1B0= j;{struct _fat_ptr _T2E0=_fat_ptr_plus(_T1AF,sizeof(char),_T1B0);_T1B1= _T2E0.curr;_T1B2= (char*)_T1B1;{char _T2E1=*_T1B2;_T1B3= ifdefmacro;_T1B4= _T1B3.curr;_T1B5= (char*)_T1B4;_T1B6= j;_T1B7= _T1B5[_T1B6];_T1B8= (int)_T1B7;_T1B9= 
toupper(_T1B8);{char _T2E2=(char)_T1B9;_T1BA= _get_fat_size(_T2E0,sizeof(char));if(_T1BA!=1U)goto _TL16C;if(_T2E1!=0)goto _TL16C;if(_T2E2==0)goto _TL16C;_throw_arraybounds();goto _TL16D;_TL16C: _TL16D: _T1BB= _T2E0.curr;_T1BC= (char*)_T1BB;*_T1BC= _T2E2;}}}goto _TL16B;_TL16A: _TL16B: _TL165:
# 1643
 j= j + 1;goto _TL163;_TL162:;}_T1BD= Cyc_do_setjmp;
# 1649
if(_T1BD)goto _TL16E;else{goto _TL170;}
_TL170: _T1BE= env;_T1BF= _T1BE->v3;_T1C0= *_T1BF;_T1C1= _tag_fat("__noinference__{\n",sizeof(char),18U);_T1C2= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T1C0,_T1C1,_T1C2);goto _TL16F;_TL16E: _TL16F:{struct Cyc_String_pa_PrintArg_struct _T2E0;_T2E0.tag= 0;
# 1654
_T2E0.f1= ifdefmacro;_T1C3= _T2E0;}{struct Cyc_String_pa_PrintArg_struct _T2E0=_T1C3;{struct Cyc_String_pa_PrintArg_struct _T2E1;_T2E1.tag= 0;_T2E1.f1= ifdefmacro;_T1C4= _T2E1;}{struct Cyc_String_pa_PrintArg_struct _T2E1=_T1C4;void*_T2E2[2];_T2E2[0]= & _T2E0;_T2E2[1]= & _T2E1;_T1C5= env;_T1C6= _T1C5->v3;_T1C7= *_T1C6;_T1C8= 
# 1653
_tag_fat("#ifndef %s\n#define %s\n",sizeof(char),23U);_T1C9= _tag_fat(_T2E2,sizeof(void*),2);Cyc_fprintf(_T1C7,_T1C8,_T1C9);}}{
# 1657
struct Cyc_List_List*print_decls=0;
struct Cyc_List_List*names=0;{
struct Cyc_List_List*d=reachable_decls;_TL174: if(d!=0)goto _TL172;else{goto _TL173;}
_TL172: _T1CA= d;_T1CB= _T1CA->hd;{struct Cyc_Absyn_Decl*decl=(struct Cyc_Absyn_Decl*)_T1CB;
intptr_t anon_enum=(intptr_t)0;
struct _fat_ptr*name;_T1CC= decl;{
void*_T2E0=_T1CC->r;struct Cyc_Absyn_Typedefdecl*_T2E1;struct Cyc_Absyn_Enumdecl*_T2E2;struct Cyc_Absyn_Aggrdecl*_T2E3;struct Cyc_Absyn_Fndecl*_T2E4;struct Cyc_Absyn_Vardecl*_T2E5;_T1CD= (int*)_T2E0;_T1CE= *_T1CD;switch(_T1CE){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T2E6=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T2E0;_T2E5= _T2E6->f1;}{struct Cyc_Absyn_Vardecl*x=_T2E5;_T1CF= x;{
# 1665
struct _tuple1*_T2E6=_T1CF->name;struct _fat_ptr*_T2E7;{struct _tuple1 _T2E8=*_T2E6;_T2E7= _T2E8.f1;}{struct _fat_ptr*v=_T2E7;
name= v;goto _LL3E;}}}case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T2E6=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T2E0;_T2E4= _T2E6->f1;}{struct Cyc_Absyn_Fndecl*x=_T2E4;_T1D0= x;_T1D1= _T1D0->is_inline;
# 1669
if(!_T1D1)goto _TL176;
name= 0;goto _LL3E;_TL176: _T1D2= x;{
# 1673
struct _tuple1*_T2E6=_T1D2->name;struct _fat_ptr*_T2E7;{struct _tuple1 _T2E8=*_T2E6;_T2E7= _T2E8.f1;}{struct _fat_ptr*v=_T2E7;
name= v;goto _LL3E;}}}case 5:{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T2E6=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T2E0;_T2E3= _T2E6->f1;}{struct Cyc_Absyn_Aggrdecl*x=_T2E3;_T1D3= x;{
# 1677
struct _tuple1*_T2E6=_T1D3->name;struct _fat_ptr*_T2E7;{struct _tuple1 _T2E8=*_T2E6;_T2E7= _T2E8.f1;}{struct _fat_ptr*v=_T2E7;
name= v;goto _LL3E;}}}case 7:{struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*_T2E6=(struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*)_T2E0;_T2E2= _T2E6->f1;}{struct Cyc_Absyn_Enumdecl*x=_T2E2;_T1D4= x;{
# 1681
struct _tuple1*_T2E6=_T1D4->name;struct _fat_ptr*_T2E7;{struct _tuple1 _T2E8=*_T2E6;_T2E7= _T2E8.f1;}{struct _fat_ptr*v=_T2E7;
name= v;goto _LL3E;}}}case 8:{struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*_T2E6=(struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*)_T2E0;_T2E1= _T2E6->f1;}{struct Cyc_Absyn_Typedefdecl*x=_T2E1;_T1D5= x;{
# 1685
struct _tuple1*_T2E6=_T1D5->name;struct _fat_ptr*_T2E7;{struct _tuple1 _T2E8=*_T2E6;_T2E7= _T2E8.f1;}{struct _fat_ptr*v=_T2E7;
name= v;goto _LL3E;}}}case 4: goto _LL4C;case 13: _LL4C: goto _LL4E;case 14: _LL4E: goto _LL50;case 15: _LL50: goto _LL52;case 16: _LL52: goto _LL54;case 2: _LL54: goto _LL56;case 6: _LL56: goto _LL58;case 3: _LL58: goto _LL5A;case 9: _LL5A: goto _LL5C;case 10: _LL5C: goto _LL5E;case 11: _LL5E: goto _LL60;default: _LL60:
# 1700
 name= 0;goto _LL3E;}_LL3E:;}_T1D6= name;_T1D7= (uintptr_t)_T1D6;
# 1703
if(_T1D7)goto _TL178;else{goto _TL17A;}_TL17A: _T1D8= anon_enum;if(_T1D8)goto _TL178;else{goto _TL17B;}
_TL17B: goto _TL171;_TL178: _T1D9= reachable_set;_T1DA= 
# 1709
Cyc_add_user_prefix(name);_T1DB= (void*)_T1DA;_T1DC= Cyc_Set_member(_T1D9,_T1DB);if(!_T1DC)goto _TL17C;{
struct Cyc_Absyn_Decl*user_decl=Cyc_Absyn_lookup_decl(user_decls,name);
if(user_decl!=0)goto _TL17E;{struct Cyc_Core_Impossible_exn_struct*_T2E0=_cycalloc(sizeof(struct Cyc_Core_Impossible_exn_struct));_T2E0->tag= Cyc_Core_Impossible;
({__typeof__(_tag_fat("Internal Error: bad user-def name",sizeof(char),34U))_T2E1=_tag_fat("Internal Error: bad user-def name",sizeof(char),34U);_T2E0->f1= _T2E1;});_T1DD= (struct Cyc_Core_Impossible_exn_struct*)_T2E0;}_T1DE= (void*)_T1DD;_rethrow(_T1DE);goto _TL17F;
# 1714
_TL17E: _T1DF= user_decl;{void*_T2E0=_T1DF->r;_T1E0= (int*)_T2E0;_T1E1= *_T1E0;switch(_T1E1){case 0: goto _LL74;case 1: _LL74:{struct Cyc_NO_SUPPORT_exn_struct*_T2E1=_cycalloc(sizeof(struct Cyc_NO_SUPPORT_exn_struct));_T2E1->tag= Cyc_NO_SUPPORT;
# 1717
({__typeof__(_tag_fat("user defintions for function or variable decls",sizeof(char),47U))_T2E2=_tag_fat("user defintions for function or variable decls",sizeof(char),47U);_T2E1->f1= _T2E2;});_T1E2= (struct Cyc_NO_SUPPORT_exn_struct*)_T2E1;}_T1E3= (void*)_T1E2;_rethrow(_T1E3);default: goto _LL70;}_LL70:;}_TL17F:{struct Cyc_List_List*_T2E0=_cycalloc(sizeof(struct Cyc_List_List));
# 1724
_T2E0->hd= decl;_T2E0->tl= print_decls;_T1E4= (struct Cyc_List_List*)_T2E0;}print_decls= _T1E4;}goto _TL17D;
# 1726
_TL17C:{struct Cyc_List_List*_T2E0=_cycalloc(sizeof(struct Cyc_List_List));_T2E0->hd= decl;_T2E0->tl= print_decls;_T1E5= (struct Cyc_List_List*)_T2E0;}print_decls= _T1E5;_TL17D:{struct Cyc_List_List*_T2E0=_cycalloc(sizeof(struct Cyc_List_List));
_T2E0->hd= name;_T2E0->tl= names;_T1E6= (struct Cyc_List_List*)_T2E0;}names= _T1E6;}_TL171: _T1E7= d;
# 1659
d= _T1E7->tl;goto _TL174;_TL173:;}{struct _try_env20C _T2E0;_T2E0.exit= 0;_T2E0.v0= & print_decls;_T1E8= _try_body20C;_T1E9= & _T2E0;_T1EA= _cyc_try(_T1E8,_T1E9);if(!_T1EA)goto _TL181;_T1EB= Cyc_Core_get_exn_thrown();{void*_T2E1=(void*)_T1EB;{struct Cyc_NO_SUPPORT_exn_struct*_T2E2=_cycalloc(sizeof(struct Cyc_NO_SUPPORT_exn_struct));_T2E2->tag= Cyc_NO_SUPPORT;
# 1737
({__typeof__(_tag_fat("can't typecheck acquired declarations",sizeof(char),38U))_T2E3=_tag_fat("can't typecheck acquired declarations",sizeof(char),38U);_T2E2->f1= _T2E3;});_T1EC= (struct Cyc_NO_SUPPORT_exn_struct*)_T2E2;}_T1ED= (void*)_T1EC;_rethrow(_T1ED);;}goto _TL182;_TL181: _TL182:;}{struct _tuple0 _T2E0;
# 1741
_T2E0.f0= print_decls;_T2E0.f1= names;_T1EE= _T2E0;}{struct _tuple0 _T2E0=_T1EE;struct Cyc_List_List*_T2E1;struct Cyc_List_List*_T2E2;_T2E2= _T2E0.f0;_T2E1= _T2E0.f1;{struct Cyc_List_List*d=_T2E2;struct Cyc_List_List*n=_T2E1;_TL186: if(d!=0)goto _TL187;else{goto _TL185;}_TL187: if(n!=0)goto _TL184;else{goto _TL185;}
_TL184: _T1EF= d;_T1F0= _T1EF->hd;{struct Cyc_Absyn_Decl*decl=(struct Cyc_Absyn_Decl*)_T1F0;_T1F1= n;_T1F2= _T1F1->hd;{
struct _fat_ptr*name=(struct _fat_ptr*)_T1F2;
intptr_t anon_enum=(intptr_t)0;_T1F3= name;_T1F4= (uintptr_t)_T1F3;
if(_T1F4)goto _TL188;else{goto _TL18A;}
_TL18A: anon_enum= (intptr_t)1;goto _TL189;_TL188: _TL189: _T1F5= & Cyc_Absynpp_cyc_params_r;_T1F6= (struct Cyc_Absynpp_Params*)_T1F5;
# 1749
Cyc_Absynpp_set_params(_T1F6);_T1F7= name;_T1F8= (uintptr_t)_T1F7;
if(!_T1F8)goto _TL18B;{
enum Cyc_name_kind kind;_T1F9= decl;{
void*_T2E3=_T1F9->r;_T1FA= (int*)_T2E3;_T1FB= *_T1FA;switch(_T1FB){case 5: goto _LL81;case 6: _LL81: goto _LL83;case 7: _LL83:
# 1756
 kind= 0U;goto _LL7D;default:
# 1759
 kind= 1U;goto _LL7D;}_LL7D:;}{struct Cyc_String_pa_PrintArg_struct _T2E3;_T2E3.tag= 0;_T1FE= name;
# 1763
_T2E3.f1= *_T1FE;_T1FD= _T2E3;}{struct Cyc_String_pa_PrintArg_struct _T2E3=_T1FD;{struct Cyc_String_pa_PrintArg_struct _T2E4;_T2E4.tag= 0;({__typeof__(Cyc_nk2str(kind))_T2E5=Cyc_nk2str(kind);_T2E4.f1= _T2E5;});_T1FF= _T2E4;}{struct Cyc_String_pa_PrintArg_struct _T2E4=_T1FF;void*_T2E5[2];_T2E5[0]= & _T2E3;_T2E5[1]= & _T2E4;_T200= _tag_fat("_%s_%sdef_",sizeof(char),11U);_T201= _tag_fat(_T2E5,sizeof(void*),2);_T1FC= Cyc_aprintf(_T200,_T201);}}ifdefmacro= _T1FC;{struct Cyc_String_pa_PrintArg_struct _T2E3;_T2E3.tag= 0;
_T2E3.f1= ifdefmacro;_T202= _T2E3;}{struct Cyc_String_pa_PrintArg_struct _T2E3=_T202;void*_T2E4[1];_T2E4[0]= & _T2E3;_T203= env;_T204= _T203->v3;_T205= *_T204;_T206= _tag_fat("#ifndef %s\n",sizeof(char),12U);_T207= _tag_fat(_T2E4,sizeof(void*),1);Cyc_fprintf(_T205,_T206,_T207);}{struct Cyc_String_pa_PrintArg_struct _T2E3;_T2E3.tag= 0;
_T2E3.f1= ifdefmacro;_T208= _T2E3;}{struct Cyc_String_pa_PrintArg_struct _T2E3=_T208;void*_T2E4[1];_T2E4[0]= & _T2E3;_T209= env;_T20A= _T209->v3;_T20B= *_T20A;_T20C= _tag_fat("#define %s\n",sizeof(char),12U);_T20D= _tag_fat(_T2E4,sizeof(void*),1);Cyc_fprintf(_T20B,_T20C,_T20D);}{void*_T2E3[1];_T20F= decl;_T2E3[0]= (void*)_T20F;_T210= _tag_fat(_T2E3,sizeof(void*),1);_T20E= Cyc_List_list(_T210);}_T211= env;_T212= _T211->v3;_T213= *_T212;
# 1767
Cyc_Absynpp_decllist2file(_T20E,_T213);_T214= env;_T215= _T214->v3;_T216= *_T215;_T217= 
_tag_fat("#endif\n",sizeof(char),8U);_T218= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T216,_T217,_T218);}goto _TL18C;
# 1771
_TL18B:{void*_T2E3[1];_T21A= decl;_T2E3[0]= (void*)_T21A;_T21B= _tag_fat(_T2E3,sizeof(void*),1);_T219= Cyc_List_list(_T21B);}_T21C= env;_T21D= _T21C->v3;_T21E= *_T21D;Cyc_Absynpp_decllist2file(_T219,_T21E);_TL18C:;}}_T21F= d;
# 1741
d= _T21F->tl;_T220= n;n= _T220->tl;goto _TL186;_TL185:;}}_T221= env;_T222= _T221->v1;_T223= env;_T224= _T223->v6;_T225= *_T224;
# 1776
({__typeof__(Cyc_fopen(_T225,"r"))_T2E0=Cyc_fopen(_T225,"r");*_T222= _T2E0;});_T226= env;_T227= _T226->v1;_T228= *_T227;_T229= (uintptr_t)_T228;
if(_T229)goto _TL18E;else{goto _TL190;}
_TL190:{struct Cyc_NO_SUPPORT_exn_struct*_T2E0=_cycalloc(sizeof(struct Cyc_NO_SUPPORT_exn_struct));_T2E0->tag= Cyc_NO_SUPPORT;{struct Cyc_String_pa_PrintArg_struct _T2E1;_T2E1.tag= 0;_T22E= env;_T22F= _T22E->v6;{const char*_T2E2=*_T22F;_T230= (void*)_T2E2;_T231= (void*)_T2E2;_T232= _get_zero_arr_size_char(_T231,1U);_T22D= _tag_fat(_T230,sizeof(char),_T232);}_T2E1.f1= _T22D;_T22C= _T2E1;}{struct Cyc_String_pa_PrintArg_struct _T2E1=_T22C;void*_T2E2[1];_T2E2[0]= & _T2E1;_T233= _tag_fat("can't open macrosfile %s",sizeof(char),25U);_T234= _tag_fat(_T2E2,sizeof(void*),1);_T22B= Cyc_aprintf(_T233,_T234);}_T2E0->f1= _T22B;_T22A= (struct Cyc_NO_SUPPORT_exn_struct*)_T2E0;}_T235= (void*)_T22A;_rethrow(_T235);goto _TL18F;_TL18E: _TL18F: _T236= env;_T237= _T236->v8;_T238= env;_T239= _T238->v1;
*_T237= *_T239;_T23A= env;_T23B= _T23A->v8;_T23C= *_T23B;
l= Cyc_Lexing_from_file(_T23C);{
struct _tuple16*entry2;
_TL191: entry2= Cyc_suck_line(l);_T23D= entry2;if(_T23D!=0)goto _TL192;else{goto _TL193;}
_TL192:{struct _tuple16*_T2E0=entry2;struct _fat_ptr*_T2E1;struct _fat_ptr _T2E2;{struct _tuple16 _T2E3=*_T2E0;_T2E2= _T2E3.f0;_T2E1= _T2E3.f1;}{struct _fat_ptr line=_T2E2;struct _fat_ptr*name=_T2E1;_T23E= reachable_set;_T23F= name;_T240= (void*)_T23F;_T241= 
Cyc_Set_member(_T23E,_T240);if(!_T241)goto _TL194;{struct Cyc_String_pa_PrintArg_struct _T2E3;_T2E3.tag= 0;_T243= name;
_T2E3.f1= *_T243;_T242= _T2E3;}{struct Cyc_String_pa_PrintArg_struct _T2E3=_T242;void*_T2E4[1];_T2E4[0]= & _T2E3;_T244= env;_T245= _T244->v3;_T246= *_T245;_T247= _tag_fat("#ifndef %s\n",sizeof(char),12U);_T248= _tag_fat(_T2E4,sizeof(void*),1);Cyc_fprintf(_T246,_T247,_T248);}{struct Cyc_String_pa_PrintArg_struct _T2E3;_T2E3.tag= 0;
_T2E3.f1= line;_T249= _T2E3;}{struct Cyc_String_pa_PrintArg_struct _T2E3=_T249;void*_T2E4[1];_T2E4[0]= & _T2E3;_T24A= env;_T24B= _T24A->v3;_T24C= *_T24B;_T24D= _tag_fat("%s\n",sizeof(char),4U);_T24E= _tag_fat(_T2E4,sizeof(void*),1);Cyc_fprintf(_T24C,_T24D,_T24E);}_T24F= env;_T250= _T24F->v3;_T251= *_T250;_T252= 
_tag_fat("#endif\n",sizeof(char),8U);_T253= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T251,_T252,_T253);goto _TL195;_TL194: _TL195:;}}goto _TL191;_TL193: _T254= env;_T255= _T254->v8;_T256= *_T255;
# 1790
Cyc_fclose(_T256);_T257= env;_T258= _T257->v13;_T259= *_T258;
# 1792
if(_T259==0)goto _TL196;_T25A= env;_T25B= _T25A->v13;{
struct Cyc_List_List*x=*_T25B;_TL19B: if(x!=0)goto _TL199;else{goto _TL19A;}
_TL199: _T25C= x;_T25D= _T25C->hd;{struct _tuple17*_T2E0=(struct _tuple17*)_T25D;struct _fat_ptr _T2E1;struct _fat_ptr _T2E2;{struct _tuple17 _T2E3=*_T2E0;_T2E2= _T2E3.f0;_T2E1= _T2E3.f1;}{struct _fat_ptr symbol=_T2E2;struct _fat_ptr text=_T2E1;_T25E= text;_T25F= _T25E.curr;_T260= (char*)_T25F;
if(_T260==0)goto _TL19C;_T261= symbol;_T262= _T261.curr;_T263= (char*)_T262;
if(_T263!=0)goto _TL19E;_T264= text;_T265= _untag_fat_ptr_check_bound(_T264,sizeof(char),1U);_T266= (const char*)_T265;_T267= env;_T268= _T267->v3;_T269= *_T268;
# 1798
Cyc_fputs(_T266,_T269);goto _TL19F;
_TL19E: _T26A= defined_symbols;{struct _fat_ptr*_T2E3=_cycalloc(sizeof(struct _fat_ptr));*_T2E3= symbol;_T26B= (struct _fat_ptr*)_T2E3;}_T26C= (void*)_T26B;_T26D= Cyc_Set_member(_T26A,_T26C);if(!_T26D)goto _TL1A0;_T26E= text;_T26F= _untag_fat_ptr_check_bound(_T26E,sizeof(char),1U);_T270= (const char*)_T26F;_T271= env;_T272= _T271->v3;_T273= *_T272;
Cyc_fputs(_T270,_T273);goto _TL1A1;
# 1802
_TL1A0:{struct Cyc_String_pa_PrintArg_struct _T2E3;_T2E3.tag= 0;_T2E3.f1= symbol;_T274= _T2E3;}{struct Cyc_String_pa_PrintArg_struct _T2E3=_T274;void*_T2E4[1];_T2E4[0]= & _T2E3;_T275= _tag_fat("%s is not supported on this platform\n",sizeof(char),38U);_T276= _tag_fat(_T2E4,sizeof(void*),1);Cyc_log(_T275,_T276);}{
struct Cyc_Set_Set*x=defined_symbols;_TL1A5: _T277= Cyc_Set_is_empty(x);if(_T277)goto _TL1A4;else{goto _TL1A3;}
_TL1A3: _T278= Cyc_Set_choose(x);{struct _fat_ptr*y=(struct _fat_ptr*)_T278;_T279= x;_T27A= y;_T27B= (void*)_T27A;
x= Cyc_Set_delete(_T279,_T27B);{struct Cyc_String_pa_PrintArg_struct _T2E3;_T2E3.tag= 0;_T27D= y;
_T2E3.f1= *_T27D;_T27C= _T2E3;}{struct Cyc_String_pa_PrintArg_struct _T2E3=_T27C;void*_T2E4[1];_T2E4[0]= & _T2E3;_T27E= _tag_fat("+%s",sizeof(char),4U);_T27F= _tag_fat(_T2E4,sizeof(void*),1);Cyc_log(_T27E,_T27F);}_T280= 
_tag_fat("\n",sizeof(char),2U);_T281= _tag_fat(0U,sizeof(void*),0);Cyc_log(_T280,_T281);}goto _TL1A5;_TL1A4:;}_TL1A1: _TL19F: goto _TL19D;
# 1812
_TL19C:{struct Cyc_String_pa_PrintArg_struct _T2E3;_T2E3.tag= 0;_T2E3.f1= symbol;_T282= _T2E3;}{struct Cyc_String_pa_PrintArg_struct _T2E3=_T282;void*_T2E4[1];_T2E4[0]= & _T2E3;_T283= _tag_fat("Null text for %s, will not be supported on this platform\n",sizeof(char),58U);_T284= _tag_fat(_T2E4,sizeof(void*),1);Cyc_log(_T283,_T284);}_TL19D:;}}_T285= x;
# 1793
x= _T285->tl;goto _TL19B;_TL19A:;}goto _TL197;_TL196: _TL197: _T286= env;_T287= _T286->v3;_T288= *_T287;_T289= 
# 1815
_tag_fat("#endif\n",sizeof(char),8U);_T28A= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T288,_T289,_T28A);_T28B= Cyc_do_setjmp;
if(_T28B)goto _TL1A6;else{goto _TL1A8;}
_TL1A8: _T28C= env;_T28D= _T28C->v3;_T28E= *_T28D;_T28F= _tag_fat("}\n",sizeof(char),3U);_T290= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T28E,_T28F,_T290);goto _TL1A7;_TL1A6: _TL1A7: _T291= Cyc_do_setjmp;
if(!_T291)goto _TL1A9;{int _T2E0=0;_npop_handler(0);_T292= env;_T292->ret= _T2E0;_T293= env;_T293->exit= 6;return;}
# 1821
_TL1A9: _T294= env;_T295= _T294->v3;_T296= *_T295;Cyc_fclose(_T296);_T297= env;_T298= _T297->v14;_T299= *_T298;
# 1824
if(_T299==0)goto _TL1AB;_T29A= env;_T29B= _T29A->v3;
({__typeof__(_check_null(Cyc_cstubs_file))_T2E0=_check_null(Cyc_cstubs_file);*_T29B= _T2E0;});_T29C= env;_T29D= _T29C->v14;{
struct Cyc_List_List*x=*_T29D;_TL1B0: if(x!=0)goto _TL1AE;else{goto _TL1AF;}
_TL1AE: _T29E= x;_T29F= _T29E->hd;{struct _tuple17*_T2E0=(struct _tuple17*)_T29F;struct _fat_ptr _T2E1;struct _fat_ptr _T2E2;{struct _tuple17 _T2E3=*_T2E0;_T2E2= _T2E3.f0;_T2E1= _T2E3.f1;}{struct _fat_ptr symbol=_T2E2;struct _fat_ptr text=_T2E1;_T2A0= text;_T2A1= _T2A0.curr;_T2A2= (char*)_T2A1;
if(_T2A2==0)goto _TL1B1;_T2A3= symbol;_T2A4= _T2A3.curr;_T2A5= (char*)_T2A4;if(_T2A5==0)goto _TL1B3;else{goto _TL1B4;}_TL1B4: _T2A6= defined_symbols;{struct _fat_ptr*_T2E3=_cycalloc(sizeof(struct _fat_ptr));*_T2E3= symbol;_T2A7= (struct _fat_ptr*)_T2E3;}_T2A8= (void*)_T2A7;_T2A9= Cyc_Set_member(_T2A6,_T2A8);if(_T2A9)goto _TL1B3;else{goto _TL1B1;}
_TL1B3: _T2AA= text;_T2AB= _untag_fat_ptr_check_bound(_T2AA,sizeof(char),1U);_T2AC= (const char*)_T2AB;_T2AD= env;_T2AE= _T2AD->v3;_T2AF= *_T2AE;Cyc_fputs(_T2AC,_T2AF);goto _TL1B2;_TL1B1: _TL1B2:;}}_T2B0= x;
# 1826
x= _T2B0->tl;goto _TL1B0;_TL1AF:;}goto _TL1AC;_TL1AB: _TL1AC: _T2B1= env;_T2B2= _T2B1->v3;
# 1834
({__typeof__(_check_null(Cyc_cycstubs_file))_T2E0=_check_null(Cyc_cycstubs_file);*_T2B2= _T2E0;});_T2B3= env;_T2B4= _T2B3->v15;_T2B5= *_T2B4;
if(_T2B5==0)goto _TL1B5;{struct Cyc_String_pa_PrintArg_struct _T2E0;_T2E0.tag= 0;_T2B8= env;_T2B9= _T2B8->v5;{const char*_T2E1=*_T2B9;_T2BA= (void*)_T2E1;_T2BB= (void*)_T2E1;_T2BC= _get_zero_arr_size_char(_T2BB,1U);_T2B7= _tag_fat(_T2BA,sizeof(char),_T2BC);}
# 1839
_T2E0.f1= _T2B7;_T2B6= _T2E0;}{struct Cyc_String_pa_PrintArg_struct _T2E0=_T2B6;void*_T2E1[1];_T2E1[0]= & _T2E0;_T2BD= env;_T2BE= _T2BD->v3;_T2BF= *_T2BE;_T2C0= _tag_fat("#include \"%s\"\n\n",sizeof(char),16U);_T2C1= _tag_fat(_T2E1,sizeof(void*),1);Cyc_fprintf(_T2BF,_T2C0,_T2C1);}_T2C2= env;_T2C3= _T2C2->v3;
({__typeof__(_check_null(Cyc_cycstubs_file))_T2E0=_check_null(Cyc_cycstubs_file);*_T2C3= _T2E0;});_T2C4= env;_T2C5= _T2C4->v15;{
struct Cyc_List_List*x=*_T2C5;_TL1BA: if(x!=0)goto _TL1B8;else{goto _TL1B9;}
_TL1B8: _T2C6= x;_T2C7= _T2C6->hd;{struct _tuple17*_T2E0=(struct _tuple17*)_T2C7;struct _fat_ptr _T2E1;struct _fat_ptr _T2E2;{struct _tuple17 _T2E3=*_T2E0;_T2E2= _T2E3.f0;_T2E1= _T2E3.f1;}{struct _fat_ptr symbol=_T2E2;struct _fat_ptr text=_T2E1;_T2C8= text;_T2C9= _T2C8.curr;_T2CA= (char*)_T2C9;
if(_T2CA==0)goto _TL1BB;_T2CB= symbol;_T2CC= _T2CB.curr;_T2CD= (char*)_T2CC;if(_T2CD==0)goto _TL1BD;else{goto _TL1BE;}_TL1BE: _T2CE= defined_symbols;{struct _fat_ptr*_T2E3=_cycalloc(sizeof(struct _fat_ptr));*_T2E3= symbol;_T2CF= (struct _fat_ptr*)_T2E3;}_T2D0= (void*)_T2CF;_T2D1= Cyc_Set_member(_T2CE,_T2D0);if(_T2D1)goto _TL1BD;else{goto _TL1BB;}
_TL1BD: _T2D2= text;_T2D3= _untag_fat_ptr_check_bound(_T2D2,sizeof(char),1U);_T2D4= (const char*)_T2D3;_T2D5= env;_T2D6= _T2D5->v3;_T2D7= *_T2D6;Cyc_fputs(_T2D4,_T2D7);goto _TL1BC;_TL1BB: _TL1BC:;}}_T2D8= x;
# 1841
x= _T2D8->tl;goto _TL1BA;_TL1B9:;}_T2D9= env;_T2DA= _T2D9->v3;_T2DB= *_T2DA;_T2DC= 
# 1846
_tag_fat("\n",sizeof(char),2U);_T2DD= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T2DB,_T2DC,_T2DD);goto _TL1B6;_TL1B5: _TL1B6: {int _T2E0=0;_npop_handler(0);_T2DE= env;_T2DE->ret= _T2E0;_T2DF= env;_T2DF->exit= 7;return;}}}}}}}}}}}}}_pop_handler();}}
# 1391
int Cyc_process_file(const char*output_prefix,const char*filename,struct Cyc_List_List*start_symbols,struct Cyc_List_List*user_defs,struct Cyc_List_List*omit_symbols,struct Cyc_List_List*hstubs,struct Cyc_List_List*cstubs,struct Cyc_List_List*cycstubs,struct Cyc_List_List*cpp_insert){struct Cyc_Set_Set**_T0;uintptr_t _T1;struct Cyc_Set_Set**_T2;struct Cyc_Set_Set*_T3;struct _fat_ptr*_T4;struct _fat_ptr _T5;void*_T6;void*_T7;unsigned _T8;void*_T9;intptr_t _TA;struct Cyc_String_pa_PrintArg_struct _TB;struct _fat_ptr _TC;void*_TD;void*_TE;unsigned _TF;struct Cyc___cycFILE*_T10;struct _fat_ptr _T11;struct _fat_ptr _T12;struct Cyc_String_pa_PrintArg_struct _T13;struct _fat_ptr _T14;void*_T15;void*_T16;unsigned _T17;struct _fat_ptr _T18;struct _fat_ptr _T19;struct _fat_ptr _T1A;void*_T1B;void*_T1C;unsigned _T1D;struct _fat_ptr _T1E;void*_T1F;void*_T20;unsigned _T21;struct _fat_ptr _T22;void*_T23;void*_T24;unsigned _T25;struct _fat_ptr _T26;struct _fat_ptr _T27;void*_T28;void*_T29;unsigned _T2A;struct _fat_ptr _T2B;struct _fat_ptr _T2C;struct _fat_ptr _T2D;struct _fat_ptr _T2E;unsigned char*_T2F;unsigned char*_T30;struct _fat_ptr _T31;struct _fat_ptr _T32;unsigned _T33;struct _fat_ptr _T34;struct Cyc_String_pa_PrintArg_struct _T35;struct _fat_ptr _T36;struct _fat_ptr _T37;struct _fat_ptr _T38;struct _fat_ptr _T39;struct Cyc_String_pa_PrintArg_struct _T3A;struct _fat_ptr _T3B;struct _fat_ptr _T3C;unsigned char*_T3D;unsigned char*_T3E;struct _fat_ptr _T3F;struct _fat_ptr _T40;unsigned _T41;struct _fat_ptr _T42;struct Cyc_String_pa_PrintArg_struct _T43;struct _fat_ptr _T44;struct _fat_ptr _T45;struct _fat_ptr _T46;struct _fat_ptr _T47;struct Cyc_String_pa_PrintArg_struct _T48;struct _fat_ptr _T49;struct _fat_ptr _T4A;unsigned char*_T4B;unsigned char*_T4C;struct _fat_ptr _T4D;struct _fat_ptr _T4E;unsigned _T4F;struct _fat_ptr _T50;struct Cyc_String_pa_PrintArg_struct _T51;struct _fat_ptr _T52;struct _fat_ptr _T53;struct _fat_ptr _T54;struct _fat_ptr _T55;struct Cyc_String_pa_PrintArg_struct _T56;struct _fat_ptr _T57;struct _fat_ptr _T58;unsigned char*_T59;unsigned char*_T5A;struct _fat_ptr _T5B;void*_T5C;void*_T5D;unsigned _T5E;struct _fat_ptr _T5F;void*_T60;void*_T61;unsigned _T62;void(*_T63)(void*env_void);struct _try_env27D*_T64;int _T65;void*_T66;char**_T67;char*_T68;char*_T69;struct Cyc_String_pa_PrintArg_struct _T6A;struct _fat_ptr _T6B;struct _fat_ptr _T6C;char**_T6D;char*_T6E;char*_T6F;struct _fat_ptr _T70;struct _fat_ptr _T71;char**_T72;char*_T73;char*_T74;struct Cyc_String_pa_PrintArg_struct _T75;struct _fat_ptr _T76;struct _fat_ptr _T77;char**_T78;char*_T79;char*_T7A;struct Cyc_String_pa_PrintArg_struct _T7B;struct _fat_ptr _T7C;struct _fat_ptr _T7D;char**_T7E;char*_T7F;char*_T80;struct _fat_ptr _T81;struct _fat_ptr _T82;char**_T83;char*_T84;char*_T85;struct Cyc_String_pa_PrintArg_struct _T86;struct _fat_ptr _T87;struct _fat_ptr _T88;char**_T89;char*_T8A;char*_T8B;struct Cyc_String_pa_PrintArg_struct _T8C;struct _fat_ptr _T8D;struct _fat_ptr _T8E;struct _fat_ptr _T8F;struct _fat_ptr _T90;int _T91;int _T92;int _T93;int _T94;int _T95;int _T96;int _T97;int _T98;int _T99;int _T9A;int _T9B;int _T9C;int _T9D;int _T9E;struct _fat_ptr _T9F;unsigned char*_TA0;unsigned char*_TA1;const char*_TA2;struct Cyc___cycFILE*_TA3;uintptr_t _TA4;struct Cyc_String_pa_PrintArg_struct _TA5;struct Cyc___cycFILE*_TA6;struct _fat_ptr _TA7;struct _fat_ptr _TA8;struct Cyc_String_pa_PrintArg_struct _TA9;struct _fat_ptr _TAA;void*_TAB;void*_TAC;unsigned _TAD;struct Cyc___cycFILE*_TAE;struct _fat_ptr _TAF;struct _fat_ptr _TB0;struct _fat_ptr _TB1;struct _fat_ptr _TB2;
# 1395
struct Cyc___cycFILE*maybe;
struct Cyc___cycFILE*in_file;
struct Cyc___cycFILE*out_file;
int errorcode=0;_T0= Cyc_headers_to_do;_T1= (uintptr_t)_T0;
# 1400
if(!_T1)goto _TL1BF;_T2= Cyc_headers_to_do;_T3= *_T2;{struct _fat_ptr*_TB3=_cycalloc(sizeof(struct _fat_ptr));{const char*_TB4=filename;_T6= (void*)_TB4;_T7= (void*)_TB4;_T8= _get_zero_arr_size_char(_T7,1U);_T5= _tag_fat(_T6,sizeof(char),_T8);}*_TB3= _T5;_T4= (struct _fat_ptr*)_TB3;}_T9= (void*)_T4;_TA= Cyc_Set_member(_T3,_T9);if(_TA)goto _TL1BF;else{goto _TL1C1;}
_TL1C1: return 0;_TL1BF:{struct Cyc_String_pa_PrintArg_struct _TB3;_TB3.tag= 0;{const char*_TB4=filename;_TD= (void*)_TB4;_TE= (void*)_TB4;_TF= _get_zero_arr_size_char(_TE,1U);_TC= _tag_fat(_TD,sizeof(char),_TF);}
# 1403
_TB3.f1= _TC;_TB= _TB3;}{struct Cyc_String_pa_PrintArg_struct _TB3=_TB;void*_TB4[1];_TB4[0]= & _TB3;_T10= Cyc_stderr;_T11= _tag_fat("********************************* %s...\n",sizeof(char),41U);_T12= _tag_fat(_TB4,sizeof(void*),1);Cyc_fprintf(_T10,_T11,_T12);}{struct Cyc_String_pa_PrintArg_struct _TB3;_TB3.tag= 0;{const char*_TB4=filename;_T15= (void*)_TB4;_T16= (void*)_TB4;_T17= _get_zero_arr_size_char(_T16,1U);_T14= _tag_fat(_T15,sizeof(char),_T17);}
# 1405
_TB3.f1= _T14;_T13= _TB3;}{struct Cyc_String_pa_PrintArg_struct _TB3=_T13;void*_TB4[1];_TB4[0]= & _TB3;_T18= _tag_fat("\n%s:\n",sizeof(char),6U);_T19= _tag_fat(_TB4,sizeof(void*),1);Cyc_log(_T18,_T19);}{const char*_TB3=filename;_T1B= (void*)_TB3;_T1C= (void*)_TB3;_T1D= _get_zero_arr_size_char(_T1C,1U);_T1A= _tag_fat(_T1B,sizeof(char),_T1D);}{
# 1417
struct _fat_ptr basename=Cyc_Filename_basename(_T1A);{const char*_TB3=filename;_T1F= (void*)_TB3;_T20= (void*)_TB3;_T21= _get_zero_arr_size_char(_T20,1U);_T1E= _tag_fat(_T1F,sizeof(char),_T21);}{
struct _fat_ptr raw_dirname=Cyc_Filename_dirname(_T1E);{const char*_TB3=output_prefix;_T23= (void*)_TB3;_T24= (void*)_TB3;_T25= _get_zero_arr_size_char(_T24,1U);_T22= _tag_fat(_T23,sizeof(char),_T25);}_T26= raw_dirname;{
struct _fat_ptr dirname=Cyc_Filename_concat(_T22,_T26);
struct _fat_ptr choppedname=Cyc_Filename_chop_extension(basename);{const char*_TB3=output_prefix;_T28= (void*)_TB3;_T29= (void*)_TB3;_T2A= _get_zero_arr_size_char(_T29,1U);_T27= _tag_fat(_T28,sizeof(char),_T2A);}_T2B= choppedname;_T2C= 
_tag_fat(".iA",sizeof(char),4U);_T2D= Cyc_strconcat(_T2B,_T2C);_T2E= Cyc_Filename_concat(_T27,_T2D);_T2F= _untag_fat_ptr_check_bound(_T2E,sizeof(char),1U);_T30= _check_null(_T2F);{const char*cppinfile=(const char*)_T30;_T32= dirname;_T33= 
# 1423
_get_fat_size(_T32,sizeof(char));if(_T33!=0U)goto _TL1C2;{struct Cyc_String_pa_PrintArg_struct _TB3;_TB3.tag= 0;
_TB3.f1= choppedname;_T35= _TB3;}{struct Cyc_String_pa_PrintArg_struct _TB3=_T35;void*_TB4[1];_TB4[0]= & _TB3;_T36= _tag_fat("%s.iB",sizeof(char),6U);_T37= _tag_fat(_TB4,sizeof(void*),1);_T34= Cyc_aprintf(_T36,_T37);}_T31= _T34;goto _TL1C3;_TL1C2: _T38= dirname;{struct Cyc_String_pa_PrintArg_struct _TB3;_TB3.tag= 0;
_TB3.f1= choppedname;_T3A= _TB3;}{struct Cyc_String_pa_PrintArg_struct _TB3=_T3A;void*_TB4[1];_TB4[0]= & _TB3;_T3B= _tag_fat("%s.iB",sizeof(char),6U);_T3C= _tag_fat(_TB4,sizeof(void*),1);_T39= Cyc_aprintf(_T3B,_T3C);}_T31= Cyc_Filename_concat(_T38,_T39);_TL1C3: _T3D= _untag_fat_ptr_check_bound(_T31,sizeof(char),1U);_T3E= _check_null(_T3D);{
# 1423
const char*macrosfile=(const char*)_T3E;_T40= dirname;_T41= 
# 1427
_get_fat_size(_T40,sizeof(char));if(_T41!=0U)goto _TL1C4;{struct Cyc_String_pa_PrintArg_struct _TB3;_TB3.tag= 0;
_TB3.f1= choppedname;_T43= _TB3;}{struct Cyc_String_pa_PrintArg_struct _TB3=_T43;void*_TB4[1];_TB4[0]= & _TB3;_T44= _tag_fat("%s.iC",sizeof(char),6U);_T45= _tag_fat(_TB4,sizeof(void*),1);_T42= Cyc_aprintf(_T44,_T45);}_T3F= _T42;goto _TL1C5;_TL1C4: _T46= dirname;{struct Cyc_String_pa_PrintArg_struct _TB3;_TB3.tag= 0;
_TB3.f1= choppedname;_T48= _TB3;}{struct Cyc_String_pa_PrintArg_struct _TB3=_T48;void*_TB4[1];_TB4[0]= & _TB3;_T49= _tag_fat("%s.iC",sizeof(char),6U);_T4A= _tag_fat(_TB4,sizeof(void*),1);_T47= Cyc_aprintf(_T49,_T4A);}_T3F= Cyc_Filename_concat(_T46,_T47);_TL1C5: _T4B= _untag_fat_ptr_check_bound(_T3F,sizeof(char),1U);_T4C= _check_null(_T4B);{
# 1427
const char*declsfile=(const char*)_T4C;_T4E= dirname;_T4F= 
# 1432
_get_fat_size(_T4E,sizeof(char));if(_T4F!=0U)goto _TL1C6;{struct Cyc_String_pa_PrintArg_struct _TB3;_TB3.tag= 0;_TB3.f1= choppedname;_T51= _TB3;}{struct Cyc_String_pa_PrintArg_struct _TB3=_T51;void*_TB4[1];_TB4[0]= & _TB3;_T52= _tag_fat("%s.iD",sizeof(char),6U);_T53= _tag_fat(_TB4,sizeof(void*),1);_T50= Cyc_aprintf(_T52,_T53);}_T4D= _T50;goto _TL1C7;_TL1C6: _T54= dirname;{struct Cyc_String_pa_PrintArg_struct _TB3;_TB3.tag= 0;
_TB3.f1= choppedname;_T56= _TB3;}{struct Cyc_String_pa_PrintArg_struct _TB3=_T56;void*_TB4[1];_TB4[0]= & _TB3;_T57= _tag_fat("%s.iD",sizeof(char),6U);_T58= _tag_fat(_TB4,sizeof(void*),1);_T55= Cyc_aprintf(_T57,_T58);}_T4D= Cyc_Filename_concat(_T54,_T55);_TL1C7: _T59= _untag_fat_ptr_check_bound(_T4D,sizeof(char),1U);_T5A= _check_null(_T59);{
# 1431
const char*filtereddeclsfile=(const char*)_T5A;{const char*_TB3=output_prefix;_T5C= (void*)_TB3;_T5D= (void*)_TB3;_T5E= _get_zero_arr_size_char(_T5D,1U);_T5B= _tag_fat(_T5C,sizeof(char),_T5E);}{const char*_TB3=filename;_T60= (void*)_TB3;_T61= (void*)_TB3;_T62= _get_zero_arr_size_char(_T61,1U);_T5F= _tag_fat(_T60,sizeof(char),_T62);}{
# 1435
struct _fat_ptr full_filename=Cyc_Filename_concat(_T5B,_T5F);{struct _try_env27D _TB3;_TB3.exit= 0;_TB3.v0= & full_filename;_TB3.v1= & maybe;_TB3.v2= & cppinfile;_TB3.v3= & out_file;_TB3.v4= & cpp_insert;_TB3.v5= & filename;_TB3.v6= & macrosfile;_TB3.v7= & declsfile;_TB3.v8= & in_file;_TB3.v9= & filtereddeclsfile;_TB3.v10= & user_defs;_TB3.v11= & start_symbols;_TB3.v12= & omit_symbols;_TB3.v13= & hstubs;_TB3.v14= & cstubs;_TB3.v15= & cycstubs;_T63= _try_body27D;_T64= & _TB3;_T65= _cyc_try(_T63,_T64);if(!_T65)goto _TL1C8;_T66= Cyc_Core_get_exn_thrown();{void*_TB4=(void*)_T66;void*_TB5;struct _fat_ptr _TB6;_T67= (char**)_TB4;_T68= *_T67;_T69= Cyc_Core_Impossible;if(_T68!=_T69)goto _TL1CA;{struct Cyc_Core_Impossible_exn_struct*_TB7=(struct Cyc_Core_Impossible_exn_struct*)_TB4;_TB6= _TB7->f1;}{struct _fat_ptr s=_TB6;{struct Cyc_String_pa_PrintArg_struct _TB7;_TB7.tag= 0;
# 1853
_TB7.f1= s;_T6A= _TB7;}{struct Cyc_String_pa_PrintArg_struct _TB7=_T6A;void*_TB8[1];_TB8[0]= & _TB7;_T6B= _tag_fat("Got Core::Impossible(%s)\n",sizeof(char),26U);_T6C= _tag_fat(_TB8,sizeof(void*),1);Cyc_log(_T6B,_T6C);}goto _LL92;}_TL1CA: _T6D= (char**)_TB4;_T6E= *_T6D;_T6F= Cyc_Dict_Absent;if(_T6E!=_T6F)goto _TL1CC;_T70= 
# 1856
_tag_fat("Got Dict::Absent\n",sizeof(char),18U);_T71= _tag_fat(0U,sizeof(void*),0);Cyc_log(_T70,_T71);goto _LL92;_TL1CC: _T72= (char**)_TB4;_T73= *_T72;_T74= Cyc_Core_Failure;if(_T73!=_T74)goto _TL1CE;{struct Cyc_Core_Failure_exn_struct*_TB7=(struct Cyc_Core_Failure_exn_struct*)_TB4;_TB6= _TB7->f1;}{struct _fat_ptr s=_TB6;{struct Cyc_String_pa_PrintArg_struct _TB7;_TB7.tag= 0;
# 1859
_TB7.f1= s;_T75= _TB7;}{struct Cyc_String_pa_PrintArg_struct _TB7=_T75;void*_TB8[1];_TB8[0]= & _TB7;_T76= _tag_fat("Got Core::Failure(%s)\n",sizeof(char),23U);_T77= _tag_fat(_TB8,sizeof(void*),1);Cyc_log(_T76,_T77);}goto _LL92;}_TL1CE: _T78= (char**)_TB4;_T79= *_T78;_T7A= Cyc_Core_Invalid_argument;if(_T79!=_T7A)goto _TL1D0;{struct Cyc_Core_Invalid_argument_exn_struct*_TB7=(struct Cyc_Core_Invalid_argument_exn_struct*)_TB4;_TB6= _TB7->f1;}{struct _fat_ptr s=_TB6;{struct Cyc_String_pa_PrintArg_struct _TB7;_TB7.tag= 0;
# 1862
_TB7.f1= s;_T7B= _TB7;}{struct Cyc_String_pa_PrintArg_struct _TB7=_T7B;void*_TB8[1];_TB8[0]= & _TB7;_T7C= _tag_fat("Got Invalid_argument(%s)\n",sizeof(char),26U);_T7D= _tag_fat(_TB8,sizeof(void*),1);Cyc_log(_T7C,_T7D);}goto _LL92;}_TL1D0: _T7E= (char**)_TB4;_T7F= *_T7E;_T80= Cyc_Core_Not_found;if(_T7F!=_T80)goto _TL1D2;_T81= 
# 1865
_tag_fat("Got Not_found\n",sizeof(char),15U);_T82= _tag_fat(0U,sizeof(void*),0);Cyc_log(_T81,_T82);goto _LL92;_TL1D2: _T83= (char**)_TB4;_T84= *_T83;_T85= Cyc_NO_SUPPORT;if(_T84!=_T85)goto _TL1D4;{struct Cyc_NO_SUPPORT_exn_struct*_TB7=(struct Cyc_NO_SUPPORT_exn_struct*)_TB4;_TB6= _TB7->f1;}{struct _fat_ptr s=_TB6;{struct Cyc_String_pa_PrintArg_struct _TB7;_TB7.tag= 0;
# 1868
_TB7.f1= s;_T86= _TB7;}{struct Cyc_String_pa_PrintArg_struct _TB7=_T86;void*_TB8[1];_TB8[0]= & _TB7;_T87= _tag_fat("No support because %s\n",sizeof(char),23U);_T88= _tag_fat(_TB8,sizeof(void*),1);Cyc_log(_T87,_T88);}goto _LL92;}_TL1D4: _T89= (char**)_TB4;_T8A= *_T89;_T8B= Cyc_Lexing_Error;if(_T8A!=_T8B)goto _TL1D6;{struct Cyc_Lexing_Error_exn_struct*_TB7=(struct Cyc_Lexing_Error_exn_struct*)_TB4;_TB6= _TB7->f1;}{struct _fat_ptr s=_TB6;{struct Cyc_String_pa_PrintArg_struct _TB7;_TB7.tag= 0;
# 1871
_TB7.f1= s;_T8C= _TB7;}{struct Cyc_String_pa_PrintArg_struct _TB7=_T8C;void*_TB8[1];_TB8[0]= & _TB7;_T8D= _tag_fat("Got a lexing error %s\n",sizeof(char),23U);_T8E= _tag_fat(_TB8,sizeof(void*),1);Cyc_log(_T8D,_T8E);}goto _LL92;}_TL1D6: _TB5= _TB4;{void*x=_TB5;_T8F= 
# 1874
_tag_fat("Got unknown exception\n",sizeof(char),23U);_T90= _tag_fat(0U,sizeof(void*),0);Cyc_log(_T8F,_T90);
Cyc_Core_rethrow(x);}_LL92:;}goto _TL1C9;_TL1C8: _T91= _TB3.exit;if(_T91!=1)goto _TL1D8;_T92= _TB3.ret;return _T92;_TL1D8: _T93= _TB3.exit;if(_T93!=2)goto _TL1DA;_T94= _TB3.ret;return _T94;_TL1DA: _T95= _TB3.exit;if(_T95!=3)goto _TL1DC;_T96= _TB3.ret;return _T96;_TL1DC: _T97= _TB3.exit;if(_T97!=4)goto _TL1DE;_T98= _TB3.ret;return _T98;_TL1DE: _T99= _TB3.exit;if(_T99!=5)goto _TL1E0;_T9A= _TB3.ret;return _T9A;_TL1E0: _T9B= _TB3.exit;if(_T9B!=6)goto _TL1E2;_T9C= _TB3.ret;return _T9C;_TL1E2: _T9D= _TB3.exit;if(_T9D!=7)goto _TL1E4;_T9E= _TB3.ret;return _T9E;_TL1E4: _TL1C9:;}_T9F= full_filename;_TA0= _untag_fat_ptr_check_bound(_T9F,sizeof(char),1U);_TA1= _check_null(_TA0);_TA2= (const char*)_TA1;
# 1880
maybe= Cyc_fopen(_TA2,"w");_TA3= maybe;_TA4= (uintptr_t)_TA3;
if(_TA4)goto _TL1E6;else{goto _TL1E8;}
_TL1E8:{struct Cyc_String_pa_PrintArg_struct _TB3;_TB3.tag= 0;_TB3.f1= full_filename;_TA5= _TB3;}{struct Cyc_String_pa_PrintArg_struct _TB3=_TA5;void*_TB4[1];_TB4[0]= & _TB3;_TA6= Cyc_stderr;_TA7= _tag_fat("Error: could not create file %s\n",sizeof(char),33U);_TA8= _tag_fat(_TB4,sizeof(void*),1);Cyc_fprintf(_TA6,_TA7,_TA8);}
return 1;_TL1E6:
# 1885
 out_file= maybe;{struct Cyc_String_pa_PrintArg_struct _TB3;_TB3.tag= 0;{const char*_TB4=filename;_TAB= (void*)_TB4;_TAC= (void*)_TB4;_TAD= _get_zero_arr_size_char(_TAC,1U);_TAA= _tag_fat(_TAB,sizeof(char),_TAD);}
_TB3.f1= _TAA;_TA9= _TB3;}{struct Cyc_String_pa_PrintArg_struct _TB3=_TA9;void*_TB4[1];_TB4[0]= & _TB3;_TAE= out_file;_TAF= _tag_fat("#error -- %s is not supported on this platform\n",sizeof(char),48U);_TB0= _tag_fat(_TB4,sizeof(void*),1);Cyc_fprintf(_TAE,_TAF,_TB0);}
Cyc_fclose(out_file);_TB1= 
# 1890
_tag_fat("Not supported on this platform\n",sizeof(char),32U);_TB2= _tag_fat(0U,sizeof(void*),0);Cyc_log(_TB1,_TB2);
# 1897
return 1;}}}}}}}}}
# 1901
int Cyc_process_specfile(const char*file,const char*dir){intptr_t _T0;struct Cyc_String_pa_PrintArg_struct _T1;struct _fat_ptr _T2;void*_T3;void*_T4;unsigned _T5;struct Cyc___cycFILE*_T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct Cyc___cycFILE*_T9;uintptr_t _TA;struct Cyc_String_pa_PrintArg_struct _TB;struct _fat_ptr _TC;void*_TD;void*_TE;unsigned _TF;struct Cyc___cycFILE*_T10;struct _fat_ptr _T11;struct _fat_ptr _T12;struct _tuple19*_T13;const char*_T14;struct _fat_ptr _T15;unsigned char*_T16;unsigned char*_T17;const char*_T18;struct Cyc_List_List*_T19;struct Cyc_List_List*_T1A;struct Cyc_List_List*_T1B;struct Cyc_List_List*_T1C;struct Cyc_List_List*_T1D;struct Cyc_List_List*_T1E;struct Cyc_List_List*_T1F;int _T20;struct Cyc_String_pa_PrintArg_struct _T21;struct Cyc___cycFILE*_T22;struct _fat_ptr _T23;struct _fat_ptr _T24;_T0= Cyc_verbose;
if(!_T0)goto _TL1E9;{struct Cyc_String_pa_PrintArg_struct _T25;_T25.tag= 0;{const char*_T26=file;_T3= (void*)_T26;_T4= (void*)_T26;_T5= _get_zero_arr_size_char(_T4,1U);_T2= _tag_fat(_T3,sizeof(char),_T5);}
_T25.f1= _T2;_T1= _T25;}{struct Cyc_String_pa_PrintArg_struct _T25=_T1;void*_T26[1];_T26[0]= & _T25;_T6= Cyc_stderr;_T7= _tag_fat("Processing %s\n",sizeof(char),15U);_T8= _tag_fat(_T26,sizeof(void*),1);Cyc_fprintf(_T6,_T7,_T8);}goto _TL1EA;_TL1E9: _TL1EA: {
struct Cyc___cycFILE*maybe=Cyc_fopen(file,"r");_T9= maybe;_TA= (uintptr_t)_T9;
if(_TA)goto _TL1EB;else{goto _TL1ED;}
_TL1ED:{struct Cyc_String_pa_PrintArg_struct _T25;_T25.tag= 0;{const char*_T26=file;_TD= (void*)_T26;_TE= (void*)_T26;_TF= _get_zero_arr_size_char(_TE,1U);_TC= _tag_fat(_TD,sizeof(char),_TF);}_T25.f1= _TC;_TB= _T25;}{struct Cyc_String_pa_PrintArg_struct _T25=_TB;void*_T26[1];_T26[0]= & _T25;_T10= Cyc_stderr;_T11= _tag_fat("Error: could not open %s\n",sizeof(char),26U);_T12= _tag_fat(_T26,sizeof(void*),1);Cyc_fprintf(_T10,_T11,_T12);}
return 1;_TL1EB: {
# 1909
struct Cyc___cycFILE*in_file=maybe;
# 1911
struct Cyc_Lexing_lexbuf*l=Cyc_Lexing_from_file(in_file);
struct _tuple19*entry;
_TL1EE: entry= Cyc_spec(l);_T13= entry;if(_T13!=0)goto _TL1EF;else{goto _TL1F0;}
_TL1EF:{struct _tuple19*_T25=entry;struct Cyc_List_List*_T26;struct Cyc_List_List*_T27;struct Cyc_List_List*_T28;struct Cyc_List_List*_T29;struct Cyc_List_List*_T2A;struct Cyc_List_List*_T2B;struct Cyc_List_List*_T2C;struct _fat_ptr _T2D;{struct _tuple19 _T2E=*_T25;_T2D= _T2E.f0;_T2C= _T2E.f1;_T2B= _T2E.f2;_T2A= _T2E.f3;_T29= _T2E.f4;_T28= _T2E.f5;_T27= _T2E.f6;_T26= _T2E.f7;}{struct _fat_ptr headerfile=_T2D;struct Cyc_List_List*start_symbols=_T2C;struct Cyc_List_List*user_defs=_T2B;struct Cyc_List_List*omit_symbols=_T2A;struct Cyc_List_List*hstubs=_T29;struct Cyc_List_List*cstubs=_T28;struct Cyc_List_List*cycstubs=_T27;struct Cyc_List_List*cpp_insert=_T26;_T14= dir;_T15= headerfile;_T16= _untag_fat_ptr_check_bound(_T15,sizeof(char),1U);_T17= _check_null(_T16);_T18= (const char*)_T17;_T19= start_symbols;_T1A= user_defs;_T1B= omit_symbols;_T1C= hstubs;_T1D= cstubs;_T1E= cycstubs;_T1F= cpp_insert;_T20= 
# 1916
Cyc_process_file(_T14,_T18,_T19,_T1A,_T1B,_T1C,_T1D,_T1E,_T1F);if(!_T20)goto _TL1F1;{struct Cyc_String_pa_PrintArg_struct _T2E;_T2E.tag= 0;
# 1918
_T2E.f1= headerfile;_T21= _T2E;}{struct Cyc_String_pa_PrintArg_struct _T2E=_T21;void*_T2F[1];_T2F[0]= & _T2E;_T22= Cyc_stderr;_T23= _tag_fat("process_file failed for %s\n",sizeof(char),28U);_T24= _tag_fat(_T2F,sizeof(void*),1);Cyc_fprintf(_T22,_T23,_T24);}
return 1;_TL1F1:;}}goto _TL1EE;_TL1F0:
# 1922
 Cyc_fclose(in_file);
# 1924
return 0;}}}
# 1928
int Cyc_process_setjmp(const char*dir){const char*_T0;struct Cyc_List_List*_T1;struct _fat_ptr*_T2;struct _fat_ptr _T3;struct Cyc_List_List*_T4;struct _tuple17*_T5;struct _fat_ptr _T6;int _T7;_T0= dir;{void*_T8[1];{struct _fat_ptr*_T9=_cycalloc(sizeof(struct _fat_ptr));
({__typeof__(_tag_fat("jmp_buf",sizeof(char),8U))_TA=_tag_fat("jmp_buf",sizeof(char),8U);*_T9= _TA;});_T2= (struct _fat_ptr*)_T9;}_T8[0]= (void*)_T2;_T3= _tag_fat(_T8,sizeof(void*),1);_T1= Cyc_List_list(_T3);}{void*_T8[1];{struct _tuple17*_T9=_cycalloc(sizeof(struct _tuple17));
({__typeof__(_tag_fat("setjmp",sizeof(char),7U))_TA=_tag_fat("setjmp",sizeof(char),7U);_T9->f0= _TA;});({__typeof__(_tag_fat("extern int setjmp(jmp_buf);\n",sizeof(char),29U))_TA=_tag_fat("extern int setjmp(jmp_buf);\n",sizeof(char),29U);_T9->f1= _TA;});_T5= (struct _tuple17*)_T9;}_T8[0]= (void*)_T5;_T6= _tag_fat(_T8,sizeof(void*),1);_T4= Cyc_List_list(_T6);}_T7= 
# 1929
Cyc_process_file(_T0,"setjmp.h",_T1,0,0,_T4,0,0,0);if(!_T7)goto _TL1F3;
# 1931
return 1;_TL1F3:
 return 0;}static char _TmpG2[13U]="BUILDLIB.OUT";
# 1936
static struct _fat_ptr Cyc_output_dir={(unsigned char*)_TmpG2,(unsigned char*)_TmpG2,(unsigned char*)_TmpG2 + 13U};
static void Cyc_set_output_dir(struct _fat_ptr s){Cyc_output_dir= s;}
static void Cyc_set_compiler(struct _fat_ptr s){Cyc_cyclone_cc= s;}
static struct _fat_ptr Cyc_log_file_name={(void*)0,(void*)0,(void*)(0 + 0)};
static void Cyc_set_log_file(struct _fat_ptr s){Cyc_log_file_name= s;}
static struct _fat_ptr Cyc_cstubs_file_name={(void*)0,(void*)0,(void*)(0 + 0)};
static void Cyc_set_cstubs_file(struct _fat_ptr s){Cyc_cstubs_file_name= s;}
static struct _fat_ptr Cyc_cycstubs_file_name={(void*)0,(void*)0,(void*)(0 + 0)};
static void Cyc_set_cycstubs_file(struct _fat_ptr s){Cyc_cycstubs_file_name= s;}
static struct Cyc_List_List*Cyc_spec_files=0;
static void Cyc_add_spec_file(struct _fat_ptr s){struct Cyc_List_List*_T0;struct _fat_ptr _T1;unsigned char*_T2;unsigned char*_T3;{struct Cyc_List_List*_T4=_cycalloc(sizeof(struct Cyc_List_List));_T1= s;_T2= _untag_fat_ptr_check_bound(_T1,sizeof(char),1U);_T3= _check_null(_T2);_T4->hd= (const char*)_T3;_T4->tl= Cyc_spec_files;_T0= (struct Cyc_List_List*)_T4;}Cyc_spec_files= _T0;}
static intptr_t Cyc_no_other(struct _fat_ptr s){intptr_t _T0;_T0= (intptr_t)0;return _T0;}
static void Cyc_add_cpparg(struct _fat_ptr s){struct Cyc_List_List*_T0;struct _fat_ptr*_T1;{struct Cyc_List_List*_T2=_cycalloc(sizeof(struct Cyc_List_List));{struct _fat_ptr*_T3=_cycalloc(sizeof(struct _fat_ptr));*_T3= s;_T1= (struct _fat_ptr*)_T3;}_T2->hd= _T1;_T2->tl= Cyc_cppargs;_T0= (struct Cyc_List_List*)_T2;}Cyc_cppargs= _T0;}
static intptr_t Cyc_handle_unknown_flag(struct _fat_ptr s){intptr_t _T0;
Cyc_add_cpparg(s);_T0= (intptr_t)1;
return _T0;}
# 1953
static intptr_t Cyc_badparse=(intptr_t)0;
static void Cyc_unsupported_option(struct _fat_ptr s){struct Cyc_String_pa_PrintArg_struct _T0;struct Cyc___cycFILE*_T1;struct _fat_ptr _T2;struct _fat_ptr _T3;{struct Cyc_String_pa_PrintArg_struct _T4;_T4.tag= 0;
_T4.f1= s;_T0= _T4;}{struct Cyc_String_pa_PrintArg_struct _T4=_T0;void*_T5[1];_T5[0]= & _T4;_T1= Cyc_stderr;_T2= _tag_fat("Unsupported option %s\n",sizeof(char),23U);_T3= _tag_fat(_T5,sizeof(void*),1);Cyc_fprintf(_T1,_T2,_T3);}
Cyc_badparse= (intptr_t)1;}
# 1958
static void Cyc_set_header(struct _fat_ptr s){struct Cyc_Set_Set**_T0;uintptr_t _T1;struct Cyc_Set_Set**_T2;const struct _CycFn*_T3;struct Cyc_Set_Set**_T4;struct Cyc_Set_Set**_T5;struct Cyc_Set_Set*_T6;struct _fat_ptr*_T7;void*_T8;_T0= Cyc_headers_to_do;_T1= (uintptr_t)_T0;
if(_T1)goto _TL1F5;else{goto _TL1F7;}
_TL1F7:{struct Cyc_Set_Set**_T9=_cycalloc(sizeof(struct Cyc_Set_Set*));_T3= & Cyc_strptrcmp__fn;({__typeof__(Cyc_Set_empty(_T3))_TA=Cyc_Set_empty(_T3);*_T9= _TA;});_T2= (struct Cyc_Set_Set**)_T9;}Cyc_headers_to_do= _T2;goto _TL1F6;_TL1F5: _TL1F6: _T4= 
_check_null(Cyc_headers_to_do);_T5= Cyc_headers_to_do;_T6= *_T5;{struct _fat_ptr*_T9=_cycalloc(sizeof(struct _fat_ptr));*_T9= s;_T7= (struct _fat_ptr*)_T9;}_T8= (void*)_T7;({__typeof__(Cyc_Set_insert(_T6,_T8))_T9=Cyc_Set_insert(_T6,_T8);*_T4= _T9;});}struct _tuple21{struct _fat_ptr f0;intptr_t f1;struct _fat_ptr f2;void*f3;struct _fat_ptr f4;};static void Cyc_add_spec_file(struct _fat_ptr);static void Cyc_add_spec_file__entry(const struct _CycFn*self,struct _fat_ptr a0){Cyc_add_spec_file(a0);}static const struct _CycFn Cyc_add_spec_file__fn={(void(*)(void))Cyc_add_spec_file__entry,(void(*)(void))Cyc_add_spec_file};static intptr_t Cyc_handle_unknown_flag(struct _fat_ptr);static void*Cyc_handle_unknown_flag__entry(const struct _CycFn*self,struct _fat_ptr a0){return(void*)((long)Cyc_handle_unknown_flag(a0));}static const struct _CycFn Cyc_handle_unknown_flag__fn={(void(*)(void))Cyc_handle_unknown_flag__entry,(void(*)(void))Cyc_handle_unknown_flag};static void Cyc_set_output_dir(struct _fat_ptr);static void Cyc_set_output_dir__entry(const struct _CycFn*self,struct _fat_ptr a0){Cyc_set_output_dir(a0);}static const struct _CycFn Cyc_set_output_dir__fn={(void(*)(void))Cyc_set_output_dir__entry,(void(*)(void))Cyc_set_output_dir};static void Cyc_set_log_file(struct _fat_ptr);static void Cyc_set_log_file__entry(const struct _CycFn*self,struct _fat_ptr a0){Cyc_set_log_file(a0);}static const struct _CycFn Cyc_set_log_file__fn={(void(*)(void))Cyc_set_log_file__entry,(void(*)(void))Cyc_set_log_file};static void Cyc_set_cstubs_file(struct _fat_ptr);static void Cyc_set_cstubs_file__entry(const struct _CycFn*self,struct _fat_ptr a0){Cyc_set_cstubs_file(a0);}static const struct _CycFn Cyc_set_cstubs_file__fn={(void(*)(void))Cyc_set_cstubs_file__entry,(void(*)(void))Cyc_set_cstubs_file};static void Cyc_set_cycstubs_file(struct _fat_ptr);static void Cyc_set_cycstubs_file__entry(const struct _CycFn*self,struct _fat_ptr a0){Cyc_set_cycstubs_file(a0);}static const struct _CycFn Cyc_set_cycstubs_file__fn={(void(*)(void))Cyc_set_cycstubs_file__entry,(void(*)(void))Cyc_set_cycstubs_file};static void Cyc_set_compiler(struct _fat_ptr);static void Cyc_set_compiler__entry(const struct _CycFn*self,struct _fat_ptr a0){Cyc_set_compiler(a0);}static const struct _CycFn Cyc_set_compiler__fn={(void(*)(void))Cyc_set_compiler__entry,(void(*)(void))Cyc_set_compiler};static void Cyc_set_header(struct _fat_ptr);static void Cyc_set_header__entry(const struct _CycFn*self,struct _fat_ptr a0){Cyc_set_header(a0);}static const struct _CycFn Cyc_set_header__fn={(void(*)(void))Cyc_set_header__entry,(void(*)(void))Cyc_set_header};
# 1967
int Cyc_main(int argc,struct _fat_ptr argv){struct Cyc_Int_pa_PrintArg_struct _T0;struct Cyc___cycFILE*_T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct Cyc_Int_pa_PrintArg_struct _T4;struct Cyc_String_pa_PrintArg_struct _T5;struct _fat_ptr _T6;int _T7;unsigned char*_T8;struct _fat_ptr*_T9;struct Cyc___cycFILE*_TA;struct _fat_ptr _TB;struct _fat_ptr _TC;struct Cyc_List_List*_TD;struct _tuple21*_TE;struct Cyc_Arg_String_spec_Arg_Spec_struct*_TF;struct _tuple21*_T10;struct Cyc_Arg_String_spec_Arg_Spec_struct*_T11;struct _tuple21*_T12;struct Cyc_Arg_String_spec_Arg_Spec_struct*_T13;struct _tuple21*_T14;struct Cyc_Arg_String_spec_Arg_Spec_struct*_T15;struct _tuple21*_T16;struct Cyc_Arg_String_spec_Arg_Spec_struct*_T17;struct _tuple21*_T18;struct Cyc_Arg_Set_spec_Arg_Spec_struct*_T19;struct _tuple21*_T1A;struct Cyc_Arg_String_spec_Arg_Spec_struct*_T1B;struct _tuple21*_T1C;struct Cyc_Arg_Set_spec_Arg_Spec_struct*_T1D;struct _fat_ptr _T1E;struct Cyc_String_pa_PrintArg_struct _T1F;struct Cyc_List_List*_T20;void*_T21;struct _tuple21*_T22;struct _tuple21 _T23;struct Cyc___cycFILE*_T24;struct _fat_ptr _T25;struct _fat_ptr _T26;struct Cyc___cycFILE*_T27;struct _fat_ptr _T28;struct _fat_ptr _T29;struct Cyc_List_List*_T2A;const struct _CycFn*_T2B;const struct _CycFn*_T2C;struct _fat_ptr _T2D;struct _fat_ptr _T2E;unsigned long _T2F;struct _fat_ptr _T30;int _T31;unsigned char*_T32;const char*_T33;char _T34;int _T35;intptr_t _T36;struct _fat_ptr _T37;unsigned char*_T38;const char*_T39;char _T3A;int _T3B;char*_T3C;char*_T3D;unsigned _T3E;unsigned _T3F;struct _fat_ptr _T40;struct _fat_ptr _T41;unsigned _T42;unsigned long _T43;intptr_t _T44;intptr_t _T45;intptr_t _T46;struct Cyc_List_List*_T47;struct _fat_ptr _T48;int _T49;int _T4A;struct Cyc_String_pa_PrintArg_struct _T4B;struct Cyc___cycFILE*_T4C;struct _fat_ptr _T4D;struct _fat_ptr _T4E;intptr_t _T4F;struct Cyc_String_pa_PrintArg_struct _T50;struct Cyc___cycFILE*_T51;struct _fat_ptr _T52;struct _fat_ptr _T53;struct _fat_ptr _T54;unsigned char*_T55;char*_T56;struct _fat_ptr _T57;unsigned char*_T58;const char*_T59;struct _fat_ptr _T5A;struct _fat_ptr _T5B;struct _fat_ptr _T5C;unsigned char*_T5D;const char*_T5E;struct Cyc___cycFILE*_T5F;uintptr_t _T60;struct Cyc___cycFILE*_T61;struct _fat_ptr _T62;struct _fat_ptr _T63;intptr_t _T64;struct _fat_ptr _T65;unsigned char*_T66;char*_T67;struct _fat_ptr _T68;unsigned char*_T69;const char*_T6A;struct _fat_ptr _T6B;struct _fat_ptr _T6C;struct _fat_ptr _T6D;unsigned char*_T6E;const char*_T6F;struct Cyc___cycFILE*_T70;uintptr_t _T71;struct Cyc___cycFILE*_T72;struct _fat_ptr _T73;struct _fat_ptr _T74;struct _fat_ptr _T75;unsigned char*_T76;char*_T77;struct _fat_ptr _T78;unsigned char*_T79;const char*_T7A;struct _fat_ptr _T7B;struct _fat_ptr _T7C;struct _fat_ptr _T7D;unsigned char*_T7E;const char*_T7F;struct Cyc___cycFILE*_T80;uintptr_t _T81;struct Cyc___cycFILE*_T82;struct _fat_ptr _T83;struct _fat_ptr _T84;struct Cyc___cycFILE*_T85;struct _fat_ptr _T86;struct _fat_ptr _T87;struct _fat_ptr _T88;unsigned char*_T89;intptr_t _T8A;int _T8B;struct Cyc_List_List*_T8C;void*_T8D;const char*_T8E;const char*_T8F;int _T90;struct Cyc___cycFILE*_T91;struct _fat_ptr _T92;struct _fat_ptr _T93;struct Cyc_List_List*_T94;intptr_t _T95;{struct Cyc_Int_pa_PrintArg_struct _T96;_T96.tag= 1;
_T96.f1= argc;_T0= _T96;}{struct Cyc_Int_pa_PrintArg_struct _T96=_T0;void*_T97[1];_T97[0]= & _T96;_T1= Cyc_stderr;_T2= _tag_fat("DEBUG: argc = %d\n",sizeof(char),18U);_T3= _tag_fat(_T97,sizeof(void*),1);Cyc_fprintf(_T1,_T2,_T3);}{
int i=0;_TL1FB: if(i < argc)goto _TL1F9;else{goto _TL1FA;}
_TL1F9:{struct Cyc_Int_pa_PrintArg_struct _T96;_T96.tag= 1;_T96.f1= i;_T4= _T96;}{struct Cyc_Int_pa_PrintArg_struct _T96=_T4;{struct Cyc_String_pa_PrintArg_struct _T97;_T97.tag= 0;_T6= argv;_T7= i;_T8= _check_fat_subscript(_T6,sizeof(struct _fat_ptr),_T7);_T9= (struct _fat_ptr*)_T8;_T97.f1= *_T9;_T5= _T97;}{struct Cyc_String_pa_PrintArg_struct _T97=_T5;void*_T98[2];_T98[0]= & _T96;_T98[1]= & _T97;_TA= Cyc_stderr;_TB= _tag_fat("DEBUG: argv[%d] = %s\n",sizeof(char),22U);_TC= _tag_fat(_T98,sizeof(void*),2);Cyc_fprintf(_TA,_TB,_TC);}}
# 1969
i= i + 1;goto _TL1FB;_TL1FA:;}{void*_T96[8];{struct _tuple21*_T97=_cycalloc(sizeof(struct _tuple21));
# 1974
({__typeof__(_tag_fat("-d",sizeof(char),3U))_T98=_tag_fat("-d",sizeof(char),3U);_T97->f0= _T98;});_T97->f1= (intptr_t)0;({__typeof__(_tag_fat(" <file>",sizeof(char),8U))_T98=_tag_fat(" <file>",sizeof(char),8U);_T97->f2= _T98;});{struct Cyc_Arg_String_spec_Arg_Spec_struct*_T98=_cycalloc(sizeof(struct Cyc_Arg_String_spec_Arg_Spec_struct));_T98->tag= 5;_T98->f1= & Cyc_set_output_dir__fn;_TF= (struct Cyc_Arg_String_spec_Arg_Spec_struct*)_T98;}_T97->f3= (void*)_TF;
({__typeof__(_tag_fat("Set the output directory to <file>",sizeof(char),35U))_T98=_tag_fat("Set the output directory to <file>",sizeof(char),35U);_T97->f4= _T98;});_TE= (struct _tuple21*)_T97;}_T96[0]= (void*)_TE;{struct _tuple21*_T97=_cycalloc(sizeof(struct _tuple21));
({__typeof__(_tag_fat("-log",sizeof(char),5U))_T98=_tag_fat("-log",sizeof(char),5U);_T97->f0= _T98;});_T97->f1= (intptr_t)0;({__typeof__(_tag_fat(" <file>",sizeof(char),8U))_T98=_tag_fat(" <file>",sizeof(char),8U);_T97->f2= _T98;});{struct Cyc_Arg_String_spec_Arg_Spec_struct*_T98=_cycalloc(sizeof(struct Cyc_Arg_String_spec_Arg_Spec_struct));_T98->tag= 5;_T98->f1= & Cyc_set_log_file__fn;_T11= (struct Cyc_Arg_String_spec_Arg_Spec_struct*)_T98;}_T97->f3= (void*)_T11;
({__typeof__(_tag_fat("Log to <file>",sizeof(char),14U))_T98=_tag_fat("Log to <file>",sizeof(char),14U);_T97->f4= _T98;});_T10= (struct _tuple21*)_T97;}_T96[1]= (void*)_T10;{struct _tuple21*_T97=_cycalloc(sizeof(struct _tuple21));
({__typeof__(_tag_fat("-cstubs",sizeof(char),8U))_T98=_tag_fat("-cstubs",sizeof(char),8U);_T97->f0= _T98;});_T97->f1= (intptr_t)0;({__typeof__(_tag_fat(" <file>",sizeof(char),8U))_T98=_tag_fat(" <file>",sizeof(char),8U);_T97->f2= _T98;});{struct Cyc_Arg_String_spec_Arg_Spec_struct*_T98=_cycalloc(sizeof(struct Cyc_Arg_String_spec_Arg_Spec_struct));_T98->tag= 5;_T98->f1= & Cyc_set_cstubs_file__fn;_T13= (struct Cyc_Arg_String_spec_Arg_Spec_struct*)_T98;}_T97->f3= (void*)_T13;
({__typeof__(_tag_fat("Write cstubs to <file>",sizeof(char),23U))_T98=_tag_fat("Write cstubs to <file>",sizeof(char),23U);_T97->f4= _T98;});_T12= (struct _tuple21*)_T97;}_T96[2]= (void*)_T12;{struct _tuple21*_T97=_cycalloc(sizeof(struct _tuple21));
({__typeof__(_tag_fat("-cycstubs",sizeof(char),10U))_T98=_tag_fat("-cycstubs",sizeof(char),10U);_T97->f0= _T98;});_T97->f1= (intptr_t)0;({__typeof__(_tag_fat(" <file>",sizeof(char),8U))_T98=_tag_fat(" <file>",sizeof(char),8U);_T97->f2= _T98;});{struct Cyc_Arg_String_spec_Arg_Spec_struct*_T98=_cycalloc(sizeof(struct Cyc_Arg_String_spec_Arg_Spec_struct));_T98->tag= 5;_T98->f1= & Cyc_set_cycstubs_file__fn;_T15= (struct Cyc_Arg_String_spec_Arg_Spec_struct*)_T98;}_T97->f3= (void*)_T15;
({__typeof__(_tag_fat("Write cycstubs to <file>",sizeof(char),25U))_T98=_tag_fat("Write cycstubs to <file>",sizeof(char),25U);_T97->f4= _T98;});_T14= (struct _tuple21*)_T97;}_T96[3]= (void*)_T14;{struct _tuple21*_T97=_cycalloc(sizeof(struct _tuple21));
({__typeof__(_tag_fat("-cc",sizeof(char),4U))_T98=_tag_fat("-cc",sizeof(char),4U);_T97->f0= _T98;});_T97->f1= (intptr_t)0;({__typeof__(_tag_fat(" <compiler>",sizeof(char),12U))_T98=_tag_fat(" <compiler>",sizeof(char),12U);_T97->f2= _T98;});{struct Cyc_Arg_String_spec_Arg_Spec_struct*_T98=_cycalloc(sizeof(struct Cyc_Arg_String_spec_Arg_Spec_struct));_T98->tag= 5;_T98->f1= & Cyc_set_compiler__fn;_T17= (struct Cyc_Arg_String_spec_Arg_Spec_struct*)_T98;}_T97->f3= (void*)_T17;
({__typeof__(_tag_fat("Use this compiler instead of 'gcc'.",sizeof(char),36U))_T98=_tag_fat("Use this compiler instead of 'gcc'.",sizeof(char),36U);_T97->f4= _T98;});_T16= (struct _tuple21*)_T97;}_T96[4]= (void*)_T16;{struct _tuple21*_T97=_cycalloc(sizeof(struct _tuple21));
({__typeof__(_tag_fat("-setjmp",sizeof(char),8U))_T98=_tag_fat("-setjmp",sizeof(char),8U);_T97->f0= _T98;});_T97->f1= (intptr_t)0;({__typeof__(_tag_fat("",sizeof(char),1U))_T98=_tag_fat("",sizeof(char),1U);_T97->f2= _T98;});{struct Cyc_Arg_Set_spec_Arg_Spec_struct*_T98=_cycalloc(sizeof(struct Cyc_Arg_Set_spec_Arg_Spec_struct));_T98->tag= 3;_T98->f1= & Cyc_do_setjmp;_T19= (struct Cyc_Arg_Set_spec_Arg_Spec_struct*)_T98;}_T97->f3= (void*)_T19;
# 1988
({__typeof__(_tag_fat("Produce the jmp_buf and setjmp declarations on the standard output, for use by the Cyclone compiler special file cyc_setjmp.h.  Cannot be used with specfiles.",sizeof(char),159U))_T98=_tag_fat("Produce the jmp_buf and setjmp declarations on the standard output, for use by the Cyclone compiler special file cyc_setjmp.h.  Cannot be used with specfiles.",sizeof(char),159U);_T97->f4= _T98;});_T18= (struct _tuple21*)_T97;}_T96[5]= (void*)_T18;{struct _tuple21*_T97=_cycalloc(sizeof(struct _tuple21));
({__typeof__(_tag_fat("-h",sizeof(char),3U))_T98=_tag_fat("-h",sizeof(char),3U);_T97->f0= _T98;});_T97->f1= (intptr_t)0;({__typeof__(_tag_fat(" <header>",sizeof(char),10U))_T98=_tag_fat(" <header>",sizeof(char),10U);_T97->f2= _T98;});{struct Cyc_Arg_String_spec_Arg_Spec_struct*_T98=_cycalloc(sizeof(struct Cyc_Arg_String_spec_Arg_Spec_struct));_T98->tag= 5;_T98->f1= & Cyc_set_header__fn;_T1B= (struct Cyc_Arg_String_spec_Arg_Spec_struct*)_T98;}_T97->f3= (void*)_T1B;
({__typeof__(_tag_fat("Produce this header, and other -h headers only",sizeof(char),47U))_T98=_tag_fat("Produce this header, and other -h headers only",sizeof(char),47U);_T97->f4= _T98;});_T1A= (struct _tuple21*)_T97;}_T96[6]= (void*)_T1A;{struct _tuple21*_T97=_cycalloc(sizeof(struct _tuple21));
({__typeof__(_tag_fat("-v",sizeof(char),3U))_T98=_tag_fat("-v",sizeof(char),3U);_T97->f0= _T98;});_T97->f1= (intptr_t)0;({__typeof__(_tag_fat("",sizeof(char),1U))_T98=_tag_fat("",sizeof(char),1U);_T97->f2= _T98;});{struct Cyc_Arg_Set_spec_Arg_Spec_struct*_T98=_cycalloc(sizeof(struct Cyc_Arg_Set_spec_Arg_Spec_struct));_T98->tag= 3;_T98->f1= & Cyc_verbose;_T1D= (struct Cyc_Arg_Set_spec_Arg_Spec_struct*)_T98;}_T97->f3= (void*)_T1D;({__typeof__(_tag_fat("Verbose operation",sizeof(char),18U))_T98=_tag_fat("Verbose operation",sizeof(char),18U);_T97->f4= _T98;});_T1C= (struct _tuple21*)_T97;}_T96[7]= (void*)_T1C;_T1E= _tag_fat(_T96,sizeof(void*),8);_TD= Cyc_List_list(_T1E);}{
# 1973
struct Cyc_List_List*options=_TD;
# 1993
if(options==0)goto _TL1FC;{struct Cyc_String_pa_PrintArg_struct _T96;_T96.tag= 0;_T20= options;_T21= _T20->hd;_T22= (struct _tuple21*)_T21;_T23= *_T22;
_T96.f1= _T23.f0;_T1F= _T96;}{struct Cyc_String_pa_PrintArg_struct _T96=_T1F;void*_T97[1];_T97[0]= & _T96;_T24= Cyc_stderr;_T25= _tag_fat("DEBUG: First option flag: %s\n",sizeof(char),30U);_T26= _tag_fat(_T97,sizeof(void*),1);Cyc_fprintf(_T24,_T25,_T26);}goto _TL1FD;
# 1996
_TL1FC: _T27= Cyc_stderr;_T28= _tag_fat("DEBUG: Options list is NULL!\n",sizeof(char),30U);_T29= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T27,_T28,_T29);_TL1FD:
# 2000
 Cyc_Arg_current= 0;_T2A= options;_T2B= & Cyc_add_spec_file__fn;_T2C= & Cyc_handle_unknown_flag__fn;_T2D= 
_tag_fat("Options:",sizeof(char),9U);_T2E= argv;Cyc_Arg_parse(_T2A,_T2B,_T2C,_T2D,_T2E);{
# 2005
intptr_t has_slash=(intptr_t)0;_T2F= 
Cyc_strlen(Cyc_cyclone_cc);{int len=(int)_T2F;{
int i=0;_TL201: if(i < len)goto _TL1FF;else{goto _TL200;}
_TL1FF: _T30= Cyc_cyclone_cc;_T31= i;_T32= _check_fat_subscript(_T30,sizeof(char),_T31);_T33= (const char*)_T32;_T34= *_T33;_T35= (int)_T34;if(_T35!=47)goto _TL202;
has_slash= (intptr_t)1;goto _TL200;_TL202:
# 2007
 i= i + 1;goto _TL201;_TL200:;}_T36= has_slash;
# 2013
if(!_T36)goto _TL204;_T37= Cyc_cyclone_cc;_T38= _T37.curr;_T39= (const char*)_T38;_T3A= _T39[0];_T3B= (int)_T3A;if(_T3B==47)goto _TL204;{unsigned _T96=1024U + 1U;_T3E= _check_times(_T96,sizeof(char));{char*_T97=_cycalloc_atomic(_T3E);{unsigned _T98=_T96 - 1U;unsigned i;i= 0;_TL209: if(i < _T98)goto _TL207;else{goto _TL208;}_TL207: _T3F= i;
_T97[_T3F]= '\000';i= i + 1;goto _TL209;_TL208: _T97[_T98]= 0;}_T3D= (char*)_T97;}_T3C= _T3D;}{struct _fat_ptr buf=_tag_fat(_T3C,sizeof(char),1025U);_T40= buf;_T41= buf;_T42= 
_get_fat_size(_T41,sizeof(char));_T43= (unsigned long)_T42;{struct _fat_ptr cwd=Cyc_getcwd(_T40,_T43);
Cyc_cyclone_cc= Cyc_Filename_concat(cwd,Cyc_cyclone_cc);}}goto _TL205;_TL204: _TL205:;}}_T44= Cyc_badparse;
# 2020
if(_T44)goto _TL20C;else{goto _TL20E;}_TL20E: _T45= Cyc_do_setjmp;if(_T45)goto _TL20D;else{goto _TL20F;}_TL20F: if(Cyc_spec_files==0)goto _TL20C;else{goto _TL20D;}_TL20D: _T46= Cyc_do_setjmp;if(_T46)goto _TL210;else{goto _TL20A;}_TL210: if(Cyc_spec_files!=0)goto _TL20C;else{goto _TL20A;}
_TL20C: _T47= options;_T48= 
# 2023
_tag_fat("Usage: buildlib [options] specfile1 specfile2 ...\nOptions:",sizeof(char),59U);
# 2021
Cyc_Arg_usage(_T47,_T48);
# 2024
return 1;_TL20A: _T49= 
# 2028
Cyc_force_directory_prefixes(Cyc_output_dir);if(_T49)goto _TL213;else{goto _TL214;}_TL214: _T4A= Cyc_force_directory(Cyc_output_dir);if(_T4A)goto _TL213;else{goto _TL211;}
_TL213:{struct Cyc_String_pa_PrintArg_struct _T96;_T96.tag= 0;_T96.f1= Cyc_output_dir;_T4B= _T96;}{struct Cyc_String_pa_PrintArg_struct _T96=_T4B;void*_T97[1];_T97[0]= & _T96;_T4C= Cyc_stderr;_T4D= _tag_fat("Error: could not create directory %s\n",sizeof(char),38U);_T4E= _tag_fat(_T97,sizeof(void*),1);Cyc_fprintf(_T4C,_T4D,_T4E);}
return 1;_TL211: _T4F= Cyc_verbose;
# 2032
if(!_T4F)goto _TL215;{struct Cyc_String_pa_PrintArg_struct _T96;_T96.tag= 0;
_T96.f1= Cyc_output_dir;_T50= _T96;}{struct Cyc_String_pa_PrintArg_struct _T96=_T50;void*_T97[1];_T97[0]= & _T96;_T51= Cyc_stderr;_T52= _tag_fat("Output directory is %s\n",sizeof(char),24U);_T53= _tag_fat(_T97,sizeof(void*),1);Cyc_fprintf(_T51,_T52,_T53);}goto _TL216;_TL215: _TL216: _T54= Cyc_log_file_name;_T55= _T54.curr;_T56= (char*)_T55;
# 2037
if(_T56==0)goto _TL217;_T57= Cyc_log_file_name;_T58= _untag_fat_ptr_check_bound(_T57,sizeof(char),1U);_T59= (const char*)_T58;
Cyc_log_file= Cyc_fopen(_T59,"w");goto _TL218;
# 2040
_TL217: _T5A= Cyc_output_dir;_T5B= _tag_fat("BUILDLIB.LOG",sizeof(char),13U);_T5C= Cyc_Filename_concat(_T5A,_T5B);_T5D= _untag_fat_ptr_check_bound(_T5C,sizeof(char),1U);_T5E= (const char*)_T5D;Cyc_log_file= Cyc_fopen(_T5E,"w");_TL218: _T5F= Cyc_log_file;_T60= (uintptr_t)_T5F;
if(_T60)goto _TL219;else{goto _TL21B;}
_TL21B: _T61= Cyc_stderr;_T62= _tag_fat("Error: could not create log file\n",sizeof(char),34U);_T63= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T61,_T62,_T63);
return 1;_TL219: _T64= Cyc_do_setjmp;
# 2046
if(_T64)goto _TL21C;else{goto _TL21E;}
# 2048
_TL21E: _T65= Cyc_cstubs_file_name;_T66= _T65.curr;_T67= (char*)_T66;if(_T67==0)goto _TL21F;_T68= Cyc_cstubs_file_name;_T69= _untag_fat_ptr_check_bound(_T68,sizeof(char),1U);_T6A= (const char*)_T69;
Cyc_cstubs_file= Cyc_fopen(_T6A,"w");goto _TL220;
# 2051
_TL21F: _T6B= Cyc_output_dir;_T6C= _tag_fat("cstubs.c",sizeof(char),9U);_T6D= Cyc_Filename_concat(_T6B,_T6C);_T6E= _untag_fat_ptr_check_bound(_T6D,sizeof(char),1U);_T6F= (const char*)_T6E;Cyc_cstubs_file= Cyc_fopen(_T6F,"w");_TL220: _T70= Cyc_cstubs_file;_T71= (uintptr_t)_T70;
if(_T71)goto _TL221;else{goto _TL223;}
_TL223: _T72= Cyc_stderr;_T73= _tag_fat("Error: could not create cstubs.c\n",sizeof(char),34U);_T74= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T72,_T73,_T74);
return 1;_TL221: _T75= Cyc_cycstubs_file_name;_T76= _T75.curr;_T77= (char*)_T76;
# 2058
if(_T77==0)goto _TL224;_T78= Cyc_cycstubs_file_name;_T79= _untag_fat_ptr_check_bound(_T78,sizeof(char),1U);_T7A= (const char*)_T79;
Cyc_cycstubs_file= Cyc_fopen(_T7A,"w");goto _TL225;
# 2061
_TL224: _T7B= Cyc_output_dir;_T7C= _tag_fat("cycstubs.cyc",sizeof(char),13U);_T7D= Cyc_Filename_concat(_T7B,_T7C);_T7E= _untag_fat_ptr_check_bound(_T7D,sizeof(char),1U);_T7F= (const char*)_T7E;Cyc_cycstubs_file= Cyc_fopen(_T7F,"w");_TL225: _T80= Cyc_cycstubs_file;_T81= (uintptr_t)_T80;
if(_T81)goto _TL226;else{goto _TL228;}
_TL228: _T82= Cyc_stderr;_T83= _tag_fat("Error: could not create cycstubs.cyc\n",sizeof(char),38U);_T84= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T82,_T83,_T84);
return 1;_TL226: _T85= Cyc_cycstubs_file;_T86= 
# 2068
_tag_fat("#include \"cyclone/library/std/core.h\"\nusing Core;\n\n",sizeof(char),52U);_T87= _tag_fat(0U,sizeof(void*),0);
# 2066
Cyc_fprintf(_T85,_T86,_T87);goto _TL21D;_TL21C: _TL21D: _T88= Cyc_output_dir;_T89= _untag_fat_ptr_check_bound(_T88,sizeof(char),1U);{
# 2071
const char*outdir=(const char*)_T89;_T8A= Cyc_do_setjmp;
if(!_T8A)goto _TL229;_T8B= Cyc_process_setjmp(outdir);if(!_T8B)goto _TL229;
return 1;
# 2076
_TL229: _TL22E: if(Cyc_spec_files!=0)goto _TL22C;else{goto _TL22D;}
_TL22C: _T8C= Cyc_spec_files;_T8D= _T8C->hd;_T8E= (const char*)_T8D;_T8F= outdir;_T90= Cyc_process_specfile(_T8E,_T8F);if(!_T90)goto _TL22F;_T91= Cyc_stderr;_T92= 
_tag_fat("FATAL ERROR -- QUIT!\n",sizeof(char),22U);_T93= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T91,_T92,_T93);
exit(1);goto _TL230;_TL22F: _TL230: _T94= Cyc_spec_files;
# 2076
Cyc_spec_files= _T94->tl;goto _TL22E;_TL22D:
# 2084
 Cyc_fclose(Cyc_log_file);_T95= Cyc_do_setjmp;
if(_T95)goto _TL231;else{goto _TL233;}
_TL233: Cyc_fclose(Cyc_cstubs_file);
Cyc_fclose(Cyc_cycstubs_file);goto _TL232;_TL231: _TL232:
# 2090
 return 0;}}}
