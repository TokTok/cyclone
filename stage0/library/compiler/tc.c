#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};struct _tuple0{void*f0;void*f1;};
# 117 "./cyclone/library/std/core.h"
void*Cyc_Core_fst(struct _tuple0*);
# 179
extern struct _RegionHandle*Cyc_Core_heap_region;struct Cyc_Core_DynamicRegion;struct Cyc___cycFILE;
# 53 "./cyclone/library/std/cycboot.h"
extern struct Cyc___cycFILE*Cyc_stderr;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};
# 100
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 64 "./cyclone/library/std/list.h"
extern int Cyc_List_length(struct Cyc_List_List*);
# 79
extern struct Cyc_List_List*Cyc_List_map(const struct _CycFn*,struct Cyc_List_List*);
# 86
extern struct Cyc_List_List*Cyc_List_map_c(const struct _CycFn*,void*,struct Cyc_List_List*);
# 185
extern struct Cyc_List_List*Cyc_List_append(struct Cyc_List_List*,struct Cyc_List_List*);
# 317
extern intptr_t Cyc_List_mem(const struct _CycFn*,struct Cyc_List_List*,void*);
# 389
extern struct Cyc_List_List*Cyc_List_filter_c(const struct _CycFn*,void*,struct Cyc_List_List*);
# 40 "./cyclone/library/std/string.h"
extern unsigned long Cyc_strlen(struct _fat_ptr);
# 51
extern int Cyc_strcmp(struct _fat_ptr,struct _fat_ptr);
extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);struct Cyc_AssnDef_ExistAssnFn;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple1{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};
# 148 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{intptr_t print_const: 1;intptr_t q_volatile: 1;intptr_t q_restrict: 1;intptr_t real_const: 1;uintptr_t loc;};
# 170
enum Cyc_Absyn_Size_of{Cyc_Absyn_Char_sz =0U,Cyc_Absyn_Short_sz =1U,Cyc_Absyn_Int_sz =2U,Cyc_Absyn_Long_sz =3U,Cyc_Absyn_LongLong_sz =4U,Cyc_Absyn_Int128_sz =5U,Cyc_Absyn_IntPtr_sz =6U};
# 181
enum Cyc_Absyn_Sign{Cyc_Absyn_Signed =0U,Cyc_Absyn_Unsigned =1U,Cyc_Absyn_None =2U};
# 187
enum Cyc_Absyn_AggrKind{Cyc_Absyn_StructA =0U,Cyc_Absyn_UnionA =1U};
# 211 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_AliasHint{Cyc_Absyn_UniqueHint =0U,Cyc_Absyn_RefcntHint =1U,Cyc_Absyn_RestrictedHint =2U,Cyc_Absyn_NoHint =3U};
# 218
enum Cyc_Absyn_KindQual{Cyc_Absyn_AnyKind =0U,Cyc_Absyn_MemKind =1U,Cyc_Absyn_BoxKind =2U,Cyc_Absyn_EffKind =3U,Cyc_Absyn_IntKind =4U,Cyc_Absyn_BoolKind =5U,Cyc_Absyn_PtrBndKind =6U,Cyc_Absyn_AqualKind =7U};struct Cyc_Absyn_Kind{enum Cyc_Absyn_KindQual kind;enum Cyc_Absyn_AliasHint aliashint;};struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct{int tag;struct Cyc_Absyn_Kind*f1;};struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct{int tag;struct Cyc_Core_Opt*f1;};struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct{int tag;struct Cyc_Core_Opt*f1;struct Cyc_Absyn_Kind*f2;};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;intptr_t inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;intptr_t c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_ArrayInfo{void*elt_type;struct Cyc_Absyn_Tqual tq;struct Cyc_Absyn_Exp*num_elts;void*zero_term;uintptr_t zt_loc;};struct Cyc_Absyn_IntCon_Absyn_TyCon_struct{int tag;enum Cyc_Absyn_Sign f1;enum Cyc_Absyn_Size_of f2;};struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct{int tag;void*f1;};struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct{int tag;void*f1;void*f2;};struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct{int tag;void*f1;void*f2;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_ArrayType_Absyn_Type_struct{int tag;struct Cyc_Absyn_ArrayInfo f1;};struct Cyc_Absyn_ValueofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_No_throw_att_Absyn_Attribute_struct{int tag;};struct _union_Cnst_Null_c{int tag;int val;};struct _tuple4{enum Cyc_Absyn_Sign f0;char f1;};struct _union_Cnst_Char_c{int tag;struct _tuple4 val;};struct _union_Cnst_Wchar_c{int tag;struct _fat_ptr val;};struct _tuple5{enum Cyc_Absyn_Sign f0;short f1;};struct _union_Cnst_Short_c{int tag;struct _tuple5 val;};struct _tuple6{enum Cyc_Absyn_Sign f0;int f1;};struct _union_Cnst_Int_c{int tag;struct _tuple6 val;};struct _tuple7{enum Cyc_Absyn_Sign f0;long long f1;};struct _union_Cnst_Long_c{int tag;struct _tuple7 val;};struct _union_Cnst_LongLong_c{int tag;struct _tuple7 val;};struct _union_Cnst_Int128_c{int tag;struct _tuple7 val;};struct _tuple8{struct _fat_ptr f0;int f1;};struct _union_Cnst_Float_c{int tag;struct _tuple8 val;};struct _union_Cnst_String_c{int tag;struct _fat_ptr val;};struct _union_Cnst_Wstring_c{int tag;struct _fat_ptr val;};union Cyc_Absyn_Cnst{struct _union_Cnst_Null_c Null_c;struct _union_Cnst_Char_c Char_c;struct _union_Cnst_Wchar_c Wchar_c;struct _union_Cnst_Short_c Short_c;struct _union_Cnst_Int_c Int_c;struct _union_Cnst_Long_c Long_c;struct _union_Cnst_LongLong_c LongLong_c;struct _union_Cnst_Int128_c Int128_c;struct _union_Cnst_Float_c Float_c;struct _union_Cnst_String_c String_c;struct _union_Cnst_Wstring_c Wstring_c;};struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct{int tag;union Cyc_Absyn_Cnst f1;};struct _tuple9{struct _fat_ptr*f0;struct Cyc_Absyn_Tqual f1;void*f2;};struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;intptr_t f4;};struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;void*f2;intptr_t f3;};struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Core_Opt*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Exp{void*topt;void*r;uintptr_t loc;void*annot;};struct Cyc_Absyn_Stmt{void*r;uintptr_t loc;void*annot;};struct Cyc_Absyn_Global_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Funname_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple1*name;uintptr_t varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;intptr_t escapes;intptr_t is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;intptr_t is_inline;struct _tuple1*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;intptr_t escapes;};struct Cyc_Absyn_Aggrfield{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*width;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*requires_clause;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;intptr_t tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple1*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;intptr_t expected_mem_kind;};struct Cyc_Absyn_Datatypefield{struct _tuple1*name;struct Cyc_List_List*typs;uintptr_t loc;enum Cyc_Absyn_Scope sc;};struct Cyc_Absyn_Datatypedecl{enum Cyc_Absyn_Scope sc;struct _tuple1*name;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*fields;intptr_t is_extensible;};struct Cyc_Absyn_Enumfield{struct _tuple1*name;struct Cyc_Absyn_Exp*tag;uintptr_t loc;};struct Cyc_Absyn_Enumdecl{enum Cyc_Absyn_Scope sc;struct _tuple1*name;struct Cyc_Core_Opt*fields;};struct Cyc_Absyn_Typedefdecl{struct _tuple1*name;struct Cyc_Absyn_Tqual tq;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*kind;void*defn;struct Cyc_List_List*atts;intptr_t extern_c;};struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Aggrdecl*f1;};struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;};struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;};struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Typedefdecl*f1;};struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct{int tag;struct _fat_ptr*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct{int tag;struct _tuple1*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct{int tag;struct Cyc_List_List*f1;};struct _tuple11{uintptr_t f0;struct Cyc_List_List*f1;};struct Cyc_Absyn_ExternCinclude_d_Absyn_Raw_decl_struct{int tag;struct Cyc_List_List*f1;struct Cyc_List_List*f2;struct Cyc_List_List*f3;struct _tuple11*f4;};struct Cyc_Absyn_Decl{void*r;uintptr_t loc;};
# 1051
int Cyc_Absyn_qvar_cmp(struct _tuple1*,struct _tuple1*);
# 1062
union Cyc_Absyn_Nmspace Cyc_Absyn_Abs_n(struct Cyc_List_List*,intptr_t);
# 1065
struct Cyc_Absyn_Tqual Cyc_Absyn_const_tqual(uintptr_t);
struct Cyc_Absyn_Tqual Cyc_Absyn_empty_tqual(uintptr_t);
# 1072
void*Cyc_Absyn_compress(void*);
# 1085
void*Cyc_Absyn_new_evar(struct Cyc_Core_Opt*,struct Cyc_Core_Opt*);
# 1101
extern void*Cyc_Absyn_al_qual_type;
# 1105
extern void*Cyc_Absyn_false_type;
# 1128
void*Cyc_Absyn_string_type(void*,void*);
void*Cyc_Absyn_const_string_type(void*,void*);
# 1155
void*Cyc_Absyn_fatptr_type(void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*);
# 1163
void*Cyc_Absyn_array_type(void*,struct Cyc_Absyn_Tqual,struct Cyc_Absyn_Exp*,void*,uintptr_t);
# 1195
struct Cyc_Absyn_Exp*Cyc_Absyn_uint_exp(unsigned,uintptr_t);
# 1258
struct _tuple1*Cyc_Absyn_uniqueaqual_qvar (void);struct Cyc_Absynpp_Params{intptr_t expand_typedefs;intptr_t qvar_to_Cids;intptr_t add_cyc_prefix;intptr_t decls_first;intptr_t rewrite_temp_tvars;intptr_t print_all_tvars;intptr_t print_all_kinds;intptr_t print_all_effects;intptr_t print_using_stmts;intptr_t print_externC_stmts;intptr_t print_full_evars;intptr_t print_zeroterm;intptr_t generate_line_directives;intptr_t use_curr_namespace;struct Cyc_List_List*curr_namespace;intptr_t gen_clean_cyclone;};
# 54 "cyclone/library/compiler/absynpp.h"
void Cyc_Absynpp_set_params(struct Cyc_Absynpp_Params*);
# 56
extern struct Cyc_Absynpp_Params Cyc_Absynpp_tc_params_r;
# 63
struct _fat_ptr Cyc_Absynpp_typ2string(void*);
# 71
struct _fat_ptr Cyc_Absynpp_qvar2string(struct _tuple1*);struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};extern char Cyc_Dict_Absent[7U];struct Cyc_Dict_Absent_exn_struct{char*tag;};
# 87 "./cyclone/library/std/dict.h"
extern struct Cyc_Dict_Dict Cyc_Dict_insert(struct Cyc_Dict_Dict,void*,void*);
# 108
extern void*Cyc_Dict_lookup(struct Cyc_Dict_Dict,void*);
# 120
extern void**Cyc_Dict_lookup_opt(struct Cyc_Dict_Dict,void*);
# 257
extern struct Cyc_Dict_Dict Cyc_Dict_delete(struct Cyc_Dict_Dict,void*);struct Cyc_Hashtable_Table;struct Cyc_Set_Set;struct Cyc_AssnDef_False_AssnDef_Assn_struct{int tag;};
# 242 "cyclone/library/compiler/assndef.h"
extern struct _fat_ptr Cyc_AssnDef_assn2string(void*);
# 244
extern struct Cyc_AssnDef_False_AssnDef_Assn_struct Cyc_AssnDef_false_assn;
# 248
extern void*Cyc_AssnDef_not(void*);struct Cyc_AssnDef_AssnFn{struct Cyc_List_List*actuals;void*assn;};struct Cyc_AssnDef_ExistAssnFn{struct Cyc_AssnDef_AssnFn*af;struct Cyc_Set_Set*existvars;};struct Cyc_AssnDef_AssnMap{void*assn;struct Cyc_Dict_Dict map;};
# 46 "cyclone/library/compiler/attributes.h"
extern struct Cyc_Absyn_No_throw_att_Absyn_Attribute_struct Cyc_Atts_No_throw_att_val;
# 76
struct Cyc_List_List*Cyc_Atts_transfer_fn_type_atts(void*,struct Cyc_List_List*);
# 84
void Cyc_Atts_check_fndecl_atts(uintptr_t,struct Cyc_List_List*,intptr_t);
void Cyc_Atts_check_variable_atts(uintptr_t,struct Cyc_Absyn_Vardecl*,struct Cyc_List_List*);
void Cyc_Atts_check_field_atts(uintptr_t,struct _fat_ptr*,struct Cyc_List_List*);
# 88
void Cyc_Atts_fnTypeAttsOK(uintptr_t,void*);
# 93
int Cyc_Atts_attribute_cmp(void*,void*);struct Cyc___cycFILE;
# 98 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct Cyc___cycFILE*Cyc_stderr;
# 161
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);extern char Cyc_Tcenv_Env_error[10U];struct Cyc_Tcenv_Genv{struct Cyc_Dict_Dict aggrdecls;struct Cyc_Dict_Dict datatypedecls;struct Cyc_Dict_Dict enumdecls;struct Cyc_Dict_Dict typedefs;struct Cyc_Dict_Dict ordinaries;};struct Cyc_Tcenv_Fenv;struct Cyc_Tcenv_Tenv{struct Cyc_List_List*ns;struct Cyc_Tcenv_Genv*ae;struct Cyc_Tcenv_Fenv*le;intptr_t allow_valueof: 1;intptr_t in_extern_c_include: 1;intptr_t in_tempest: 1;intptr_t tempest_generalize: 1;intptr_t in_extern_c_inc_repeat: 1;};
# 69 "cyclone/library/compiler/tcenv.h"
struct Cyc_Tcenv_Fenv*Cyc_Tcenv_new_fenv(uintptr_t,struct Cyc_Absyn_Fndecl*);
# 78
struct Cyc_Absyn_Datatypedecl***Cyc_Tcenv_lookup_xdatatypedecl(struct _RegionHandle*,struct Cyc_Tcenv_Tenv*,uintptr_t,struct _tuple1*);
# 82
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_allow_valueof(struct Cyc_Tcenv_Tenv*);
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_enter_extern_c_include(struct Cyc_Tcenv_Tenv*);
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_enter_tempest(struct Cyc_Tcenv_Tenv*);
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_clear_tempest(struct Cyc_Tcenv_Tenv*);
# 141
struct Cyc_List_List*Cyc_Tcenv_curr_aquals_bounds(struct Cyc_Tcenv_Tenv*);
# 152
void Cyc_Tcenv_check_delayed_effects(struct Cyc_Tcenv_Tenv*);
void Cyc_Tcenv_check_delayed_constraints(struct Cyc_Tcenv_Tenv*);
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_copy_tenv_dicts(struct Cyc_Tcenv_Tenv*);struct Cyc_Xarray_Xarray{struct _fat_ptr elmts;int num_elmts;};struct Cyc_Toc_TocState{struct Cyc_List_List**tuple_types;struct Cyc_List_List**anon_aggr_types;struct Cyc_Dict_Dict*aggrs_so_far;struct Cyc_List_List**abs_struct_types;struct Cyc_Set_Set**datatypes_so_far;struct Cyc_Dict_Dict*xdatatypes_so_far;struct Cyc_Dict_Dict*qvar_tags;struct Cyc_Xarray_Xarray*temp_labels;};struct Cyc_Toc_TocStateWrap{struct Cyc_Core_DynamicRegion*dyn;struct Cyc_Toc_TocState*state;};struct Cyc_Toc_TocContext{struct Cyc_List_List*result_decls;struct Cyc_Hashtable_Table**pop_tables;struct Cyc_Hashtable_Table**fn_pop_table;int tuple_type_counter;int temp_var_counter;int fresh_label_counter;struct Cyc_Toc_TocStateWrap*toc_state;struct Cyc_List_List*tagged_union_cache;void*void_star_type_cache;void*fat_ptr_type_cache;void*rgn_type_cache;void*aqualt_type_cache;struct Cyc_Absyn_Exp*aliasable_qual_exp_cache;struct Cyc_Absyn_Exp*get_exn_thrown_exp_cache;struct _fat_ptr globals;struct Cyc_List_List*fn_values;intptr_t c_fn_ptrs;void*fn_value_type_cache;};
# 139 "cyclone/library/compiler/toc.h"
struct Cyc_Toc_TocContext*Cyc_Toc_Toc_Ctx_create (void);
void Cyc_Toc_Toc_Ctx_destroy(struct Cyc_Toc_TocContext*);struct Cyc_Tc_TcContext{intptr_t debug;struct _fat_ptr tc_msg;};
# 36 "cyclone/library/compiler/cifc.h"
void Cyc_Cifc_user_overrides(struct Cyc_Tc_TcContext*,struct Cyc_Toc_TocContext*,uintptr_t,struct Cyc_Tcenv_Tenv*,struct Cyc_List_List**,struct Cyc_List_List*);struct _tuple14{unsigned f0;intptr_t f1;};
# 29 "cyclone/library/compiler/evexp.h"
extern struct _tuple14 Cyc_Evexp_eval_const_uint_exp(struct Cyc_Absyn_Exp*);
# 55 "cyclone/library/compiler/flags.h"
extern intptr_t Cyc_Flags_tc_aggressive_warn;
# 31 "cyclone/library/compiler/kinds.h"
extern struct Cyc_Absyn_Kind Cyc_Kinds_ak;
extern struct Cyc_Absyn_Kind Cyc_Kinds_bk;
extern struct Cyc_Absyn_Kind Cyc_Kinds_mk;
extern struct Cyc_Absyn_Kind Cyc_Kinds_ek;
extern struct Cyc_Absyn_Kind Cyc_Kinds_ik;
# 85 "cyclone/library/compiler/kinds.h"
void*Cyc_Kinds_kind_to_bound(struct Cyc_Absyn_Kind*);
# 97
void*Cyc_Kinds_compress_kb(void*);
# 7 "cyclone/library/compiler/pratt_prover.h"
intptr_t Cyc_PrattProver_constraint_prove(void*,void*);
# 54 "cyclone/library/compiler/tcdecl.h"
struct Cyc_Absyn_Aggrdecl*Cyc_Tcdecl_merge_aggrdecl(struct Cyc_Absyn_Aggrdecl*,struct Cyc_Absyn_Aggrdecl*,uintptr_t,struct _fat_ptr*);
# 56
struct Cyc_Absyn_Datatypedecl*Cyc_Tcdecl_merge_datatypedecl(struct Cyc_Absyn_Datatypedecl*,struct Cyc_Absyn_Datatypedecl*,uintptr_t,struct _fat_ptr*);
struct Cyc_Absyn_Enumdecl*Cyc_Tcdecl_merge_enumdecl(struct Cyc_Absyn_Enumdecl*,struct Cyc_Absyn_Enumdecl*,uintptr_t,struct _fat_ptr*);
# 59
struct Cyc_Absyn_Typedefdecl*Cyc_Tcdecl_merge_typedefdecl(struct Cyc_Absyn_Typedefdecl*,struct Cyc_Absyn_Typedefdecl*,uintptr_t,struct _fat_ptr*);
# 61
void*Cyc_Tcdecl_merge_binding(void*,void*,uintptr_t,struct _fat_ptr*);
# 68
struct Cyc_List_List*Cyc_Tcdecl_sort_xdatatype_fields(struct Cyc_List_List*,intptr_t*,struct _fat_ptr*,uintptr_t,struct _fat_ptr*);
# 27 "cyclone/library/compiler/tcexp.h"
void*Cyc_Tcexp_tcExp(struct Cyc_Tc_TcContext*,struct Cyc_Tcenv_Tenv*,void**,struct Cyc_Absyn_Exp*);
void*Cyc_Tcexp_tcExpInitializer(struct Cyc_Tc_TcContext*,struct Cyc_Tcenv_Tenv*,void**,struct Cyc_Absyn_Exp*);
# 30 "cyclone/library/compiler/tcstmt.h"
void Cyc_Tcstmt_tcStmt(struct Cyc_Tc_TcContext*,struct Cyc_Tcenv_Tenv*,struct Cyc_Absyn_Stmt*,intptr_t);
# 32
intptr_t Cyc_Tcstmt_ensure_no_throw_stmt(struct Cyc_Absyn_Stmt*);
# 35 "cyclone/library/compiler/tctyp.h"
void Cyc_Tctyp_check_valid_toplevel_type(struct Cyc_Tc_TcContext*,uintptr_t,struct Cyc_Tcenv_Tenv*,void*);
void Cyc_Tctyp_check_fndecl_valid_type(struct Cyc_Tc_TcContext*,uintptr_t,struct Cyc_Tcenv_Tenv*,struct Cyc_Absyn_Fndecl*);
# 48
void Cyc_Tctyp_check_type(struct Cyc_Tc_TcContext*,uintptr_t,struct Cyc_Tcenv_Tenv*,struct Cyc_List_List*,struct Cyc_Absyn_Kind*,intptr_t,intptr_t,void*);
# 51
void Cyc_Tctyp_check_type_with_bounds(struct Cyc_Tc_TcContext*,uintptr_t,struct Cyc_Tcenv_Tenv*,struct Cyc_List_List*,struct Cyc_List_List**,struct Cyc_Absyn_Kind*,intptr_t,intptr_t,void*);
# 39 "cyclone/library/compiler/tcutil.h"
intptr_t Cyc_Tcutil_is_function_type(void*);
# 42
intptr_t Cyc_Tcutil_is_array_type(void*);
# 55
intptr_t Cyc_Tcutil_is_bits_only_type(void*);
# 86
intptr_t Cyc_Tcutil_is_integral(struct Cyc_Absyn_Exp*);
# 107
intptr_t Cyc_Tcutil_coerce_assign(struct Cyc_List_List*,struct Cyc_Absyn_Exp*,void*);
# 156
void*Cyc_Tcutil_fndecl2type(struct Cyc_Absyn_Fndecl*);
# 165
void Cyc_Tcutil_check_bitfield(uintptr_t,void*,struct Cyc_Absyn_Exp*,struct _fat_ptr*);
# 168
void Cyc_Tcutil_check_unique_tvars(uintptr_t,struct Cyc_List_List*);
# 199
intptr_t Cyc_Tcutil_is_noalias_pointer_or_aggr(struct Cyc_List_List*,void*);
# 214
void Cyc_Tcutil_add_tvar_identities(struct Cyc_List_List*);
# 220
intptr_t Cyc_Tcutil_is_const_exp(struct Cyc_Absyn_Exp*);
# 226
intptr_t Cyc_Tcutil_extract_const_from_typedef(uintptr_t,intptr_t,void*);
# 243
intptr_t Cyc_Tcutil_zeroable_type(void*);
# 250
void*Cyc_Tcutil_any_bool(struct Cyc_List_List*);struct _tuple15{struct Cyc_Absyn_Tvar*f0;intptr_t f1;};
# 267
struct _tuple15*Cyc_Tcutil_tvar_bool_pair(intptr_t,struct Cyc_Absyn_Tvar*);
# 277
intptr_t Cyc_Tcutil_is_main(struct _tuple1*);
# 27 "cyclone/library/compiler/unify.h"
void Cyc_Unify_explain_failure (void);
# 29
intptr_t Cyc_Unify_unify(void*,void*);
# 40 "cyclone/library/compiler/vcgen.h"
extern struct Cyc_AssnDef_AssnMap Cyc_Vcgen_clause2assn(struct Cyc_Absyn_Exp*);
# 46 "cyclone/library/compiler/warn.h"
void Cyc_Warn_err(uintptr_t,struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Warn_Qvar_Warn_Warg_struct{int tag;struct _tuple1*f1;};struct Cyc_Warn_Typ_Warn_Warg_struct{int tag;void*f1;};struct Cyc_Warn_Tvar_Warn_Warg_struct{int tag;struct Cyc_Absyn_Tvar*f1;};struct Cyc_Warn_Kind_Warn_Warg_struct{int tag;struct Cyc_Absyn_Kind*f1;};struct Cyc_Warn_Vardecl_Warn_Warg_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};
# 79
void Cyc_Warn_err2(uintptr_t,struct _fat_ptr);
void Cyc_Warn_warn2(uintptr_t,struct _fat_ptr);
# 48 "cyclone/library/compiler/tc.cyc"
struct Cyc_Tc_TcContext*Cyc_Tc_tc_init (void){void*_T0;struct Cyc_Tc_TcContext*_T1;struct Cyc_Tc_TcContext*_T2;struct Cyc_Tc_TcContext*_T3;_T0= _cycalloc(sizeof(struct Cyc_Tc_TcContext));{
struct Cyc_Tc_TcContext*ctx=(struct Cyc_Tc_TcContext*)_T0;_T1= ctx;
_T1->debug= (intptr_t)0;_T2= ctx;
({__typeof__(_tag_fat("",sizeof(char),1U))_T4=_tag_fat("",sizeof(char),1U);_T2->tc_msg= _T4;});_T3= ctx;
return _T3;}}struct _tuple16{uintptr_t f0;struct _tuple1*f1;intptr_t f2;};
# 55
static intptr_t Cyc_Tc_export_member(struct _tuple1*x,struct Cyc_List_List*exports){struct Cyc_List_List*_T0;void*_T1;struct _tuple1*_T2;struct _tuple16*_T3;struct _tuple16 _T4;struct _tuple1*_T5;int _T6;struct _tuple16*_T7;intptr_t _T8;struct Cyc_List_List*_T9;intptr_t _TA;
_TL3: if(exports!=0)goto _TL1;else{goto _TL2;}
_TL1: _T0= exports;_T1= _T0->hd;{struct _tuple16*p=(struct _tuple16*)_T1;_T2= x;_T3= p;_T4= *_T3;_T5= _T4.f1;_T6= 
Cyc_Absyn_qvar_cmp(_T2,_T5);if(_T6==0)goto _TL4;goto _TL0;_TL4: _T7= p;
# 62
(*_T7).f2= (intptr_t)1;_T8= (intptr_t)1;
return _T8;}_TL0: _T9= exports;
# 56
exports= _T9->tl;goto _TL3;_TL2: _TA= (intptr_t)0;
# 65
return _TA;}struct _try_env40{int exit;void**v0;struct Cyc_Tc_TcContext**v1;struct Cyc_Tcenv_Tenv**v2;struct Cyc_Absyn_Exp**v3;struct Cyc_Absyn_Vardecl**v4;uintptr_t*v5;};static void _try_body40(void*env_void){void*_T0;struct _try_env40*_T1;void**_T2;struct _try_env40*_T3;struct Cyc_Tc_TcContext**_T4;struct Cyc_Tc_TcContext*_T5;struct _try_env40*_T6;struct Cyc_Tcenv_Tenv**_T7;struct Cyc_Tcenv_Tenv*_T8;void**_T9;struct _try_env40*_TA;struct Cyc_Absyn_Exp**_TB;struct Cyc_Absyn_Exp*_TC;struct _try_env40*_TD;struct Cyc_Tcenv_Tenv**_TE;struct Cyc_Tcenv_Tenv*_TF;struct Cyc_List_List*_T10;struct _try_env40*_T11;struct Cyc_Absyn_Exp**_T12;struct Cyc_Absyn_Exp*_T13;void*_T14;intptr_t _T15;struct _try_env40*_T16;struct Cyc_Absyn_Vardecl**_T17;struct Cyc_Absyn_Vardecl*_T18;struct _tuple1*_T19;unsigned long _T1A;const char*_T1B;struct _fat_ptr _T1C;unsigned long _T1D;unsigned long _T1E;unsigned long _T1F;unsigned long _T20;const char*_T21;struct _fat_ptr _T22;unsigned long _T23;unsigned long _T24;unsigned long _T25;unsigned long _T26;struct Cyc_String_pa_PrintArg_struct _T27;struct Cyc_String_pa_PrintArg_struct _T28;const char*_T29;struct Cyc_String_pa_PrintArg_struct _T2A;struct Cyc_String_pa_PrintArg_struct _T2B;const char*_T2C;struct Cyc_String_pa_PrintArg_struct _T2D;struct _try_env40*_T2E;uintptr_t*_T2F;uintptr_t _T30;struct _fat_ptr _T31;struct _fat_ptr _T32;struct Cyc_String_pa_PrintArg_struct _T33;struct Cyc_String_pa_PrintArg_struct _T34;const char*_T35;struct Cyc_String_pa_PrintArg_struct _T36;struct Cyc_String_pa_PrintArg_struct _T37;const char*_T38;struct Cyc_String_pa_PrintArg_struct _T39;struct _try_env40*_T3A;uintptr_t*_T3B;uintptr_t _T3C;struct _fat_ptr _T3D;struct _fat_ptr _T3E;struct _try_env40*_T3F;struct Cyc_Absyn_Exp**_T40;struct Cyc_Absyn_Exp*_T41;intptr_t _T42;struct Cyc_Warn_String_Warn_Warg_struct _T43;struct _try_env40*_T44;uintptr_t*_T45;uintptr_t _T46;struct _fat_ptr _T47;_T0= env_void;{struct _try_env40*env=(struct _try_env40*)_T0;_T1= env;_T2= _T1->v0;{
# 134
void*t1=*_T2;_T3= env;_T4= _T3->v1;_T5= *_T4;_T6= env;_T7= _T6->v2;_T8= *_T7;_T9= & t1;_TA= env;_TB= _TA->v3;_TC= *_TB;{
void*t2=Cyc_Tcexp_tcExpInitializer(_T5,_T8,_T9,_TC);_TD= env;_TE= _TD->v2;_TF= *_TE;_T10= 
Cyc_Tcenv_curr_aquals_bounds(_TF);_T11= env;_T12= _T11->v3;_T13= *_T12;_T14= t1;_T15= Cyc_Tcutil_coerce_assign(_T10,_T13,_T14);if(_T15)goto _TL6;else{goto _TL8;}
_TL8: _T16= env;_T17= _T16->v4;_T18= *_T17;_T19= _T18->name;{struct _fat_ptr s0=Cyc_Absynpp_qvar2string(_T19);
const char*s1=" declared with type ";
struct _fat_ptr s2=Cyc_Absynpp_typ2string(t1);
const char*s3=" but initialized with type ";
struct _fat_ptr s4=Cyc_Absynpp_typ2string(t2);_T1A= 
Cyc_strlen(s0);_T1B= s1;_T1C= _tag_fat(_T1B,sizeof(char),21U);_T1D= Cyc_strlen(_T1C);_T1E= _T1A + _T1D;_T1F= Cyc_strlen(s2);_T20= _T1E + _T1F;_T21= s3;_T22= _tag_fat(_T21,sizeof(char),28U);_T23= Cyc_strlen(_T22);_T24= _T20 + _T23;_T25= Cyc_strlen(s4);_T26= _T24 + _T25;if(_T26 <= 70UL)goto _TL9;{struct Cyc_String_pa_PrintArg_struct _T48;_T48.tag= 0;
_T48.f1= s0;_T27= _T48;}{struct Cyc_String_pa_PrintArg_struct _T48=_T27;{struct Cyc_String_pa_PrintArg_struct _T49;_T49.tag= 0;_T29= s1;({__typeof__(_tag_fat(_T29,sizeof(char),21U))_T4A=_tag_fat(_T29,sizeof(char),21U);_T49.f1= _T4A;});_T28= _T49;}{struct Cyc_String_pa_PrintArg_struct _T49=_T28;{struct Cyc_String_pa_PrintArg_struct _T4A;_T4A.tag= 0;_T4A.f1= s2;_T2A= _T4A;}{struct Cyc_String_pa_PrintArg_struct _T4A=_T2A;{struct Cyc_String_pa_PrintArg_struct _T4B;_T4B.tag= 0;_T2C= s3;({__typeof__(_tag_fat(_T2C,sizeof(char),28U))_T4C=_tag_fat(_T2C,sizeof(char),28U);_T4B.f1= _T4C;});_T2B= _T4B;}{struct Cyc_String_pa_PrintArg_struct _T4B=_T2B;{struct Cyc_String_pa_PrintArg_struct _T4C;_T4C.tag= 0;_T4C.f1= s4;_T2D= _T4C;}{struct Cyc_String_pa_PrintArg_struct _T4C=_T2D;void*_T4D[5];_T4D[0]= & _T48;_T4D[1]= & _T49;_T4D[2]= & _T4A;_T4D[3]= & _T4B;_T4D[4]= & _T4C;_T2E= env;_T2F= _T2E->v5;_T30= *_T2F;_T31= _tag_fat("%s%s\n\t%s\n%s\n\t%s",sizeof(char),16U);_T32= _tag_fat(_T4D,sizeof(void*),5);Cyc_Warn_err(_T30,_T31,_T32);}}}}}goto _TLA;
# 145
_TL9:{struct Cyc_String_pa_PrintArg_struct _T48;_T48.tag= 0;_T48.f1= s0;_T33= _T48;}{struct Cyc_String_pa_PrintArg_struct _T48=_T33;{struct Cyc_String_pa_PrintArg_struct _T49;_T49.tag= 0;_T35= s1;({__typeof__(_tag_fat(_T35,sizeof(char),21U))_T4A=_tag_fat(_T35,sizeof(char),21U);_T49.f1= _T4A;});_T34= _T49;}{struct Cyc_String_pa_PrintArg_struct _T49=_T34;{struct Cyc_String_pa_PrintArg_struct _T4A;_T4A.tag= 0;_T4A.f1= s2;_T36= _T4A;}{struct Cyc_String_pa_PrintArg_struct _T4A=_T36;{struct Cyc_String_pa_PrintArg_struct _T4B;_T4B.tag= 0;_T38= s3;({__typeof__(_tag_fat(_T38,sizeof(char),28U))_T4C=_tag_fat(_T38,sizeof(char),28U);_T4B.f1= _T4C;});_T37= _T4B;}{struct Cyc_String_pa_PrintArg_struct _T4B=_T37;{struct Cyc_String_pa_PrintArg_struct _T4C;_T4C.tag= 0;_T4C.f1= s4;_T39= _T4C;}{struct Cyc_String_pa_PrintArg_struct _T4C=_T39;void*_T4D[5];_T4D[0]= & _T48;_T4D[1]= & _T49;_T4D[2]= & _T4A;_T4D[3]= & _T4B;_T4D[4]= & _T4C;_T3A= env;_T3B= _T3A->v5;_T3C= *_T3B;_T3D= _tag_fat("%s%s%s%s%s",sizeof(char),11U);_T3E= _tag_fat(_T4D,sizeof(void*),5);Cyc_Warn_err(_T3C,_T3D,_T3E);}}}}}_TLA:
 Cyc_Unify_explain_failure();}goto _TL7;_TL6: _TL7: _T3F= env;_T40= _T3F->v3;_T41= *_T40;_T42= 
# 149
Cyc_Tcutil_is_const_exp(_T41);if(_T42)goto _TLB;else{goto _TLD;}
_TLD:{struct Cyc_Warn_String_Warn_Warg_struct _T48;_T48.tag= 0;({__typeof__(_tag_fat("initializer is not a constant expression",sizeof(char),41U))_T49=_tag_fat("initializer is not a constant expression",sizeof(char),41U);_T48.f1= _T49;});_T43= _T48;}{struct Cyc_Warn_String_Warn_Warg_struct _T48=_T43;void*_T49[1];_T49[0]= & _T48;_T44= env;_T45= _T44->v5;_T46= *_T45;_T47= _tag_fat(_T49,sizeof(void*),1);Cyc_Warn_err2(_T46,_T47);}goto _TLC;_TLB: _TLC:;}}_pop_handler();}}struct _tuple17{void*f0;intptr_t f1;};struct _try_env44{int exit;struct Cyc_Tcenv_Tenv**v0;struct _tuple1**v1;struct Cyc_Absyn_Vardecl**v2;uintptr_t*v3;struct Cyc_Tc_TcContext**v4;struct Cyc_List_List***v5;};static void _try_body44(void*env_void){void*_T0;struct _try_env44*_T1;struct Cyc_Tcenv_Tenv**_T2;struct Cyc_Tcenv_Tenv*_T3;struct Cyc_Tcenv_Genv*_T4;struct Cyc_Dict_Dict _T5;struct _try_env44*_T6;struct _tuple1**_T7;struct _tuple1*_T8;void*_T9;void*_TA;struct _tuple17*_TB;struct _tuple17 _TC;struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_TD;struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_TE;struct _try_env44*_TF;struct Cyc_Absyn_Vardecl**_T10;void*_T11;struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_T12;void*_T13;struct _try_env44*_T14;uintptr_t*_T15;uintptr_t _T16;struct _try_env44*_T17;struct Cyc_Tc_TcContext**_T18;struct Cyc_Tc_TcContext*_T19;struct _fat_ptr*_T1A;struct _fat_ptr*_T1B;struct _try_env44*_T1C;struct _try_env44*_T1D;struct Cyc_List_List***_T1E;struct Cyc_List_List**_T1F;struct _try_env44*_T20;struct Cyc_Absyn_Vardecl**_T21;struct Cyc_Absyn_Vardecl*_T22;struct _tuple1*_T23;struct _try_env44*_T24;struct Cyc_List_List***_T25;struct Cyc_List_List**_T26;struct Cyc_List_List*_T27;intptr_t _T28;struct _tuple17*_T29;struct _tuple17 _T2A;intptr_t _T2B;struct _try_env44*_T2C;struct Cyc_Tcenv_Tenv**_T2D;struct Cyc_Tcenv_Tenv*_T2E;struct Cyc_Tcenv_Genv*_T2F;struct _try_env44*_T30;struct Cyc_Tcenv_Tenv**_T31;struct Cyc_Tcenv_Tenv*_T32;struct Cyc_Tcenv_Genv*_T33;struct Cyc_Dict_Dict _T34;struct _try_env44*_T35;struct _tuple1**_T36;struct _tuple1*_T37;void*_T38;struct _tuple17*_T39;struct _tuple17*_T3A;struct _tuple17 _T3B;void*_T3C;struct _try_env44*_T3D;_T0= env_void;{struct _try_env44*env=(struct _try_env44*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= _T3->ae;_T5= _T4->ordinaries;_T6= env;_T7= _T6->v1;_T8= *_T7;_T9= (void*)_T8;_TA= Cyc_Dict_lookup(_T5,_T9);{
# 162
struct _tuple17*ans=(struct _tuple17*)_TA;_TB= ans;_TC= *_TB;{
void*b0=_TC.f0;
struct Cyc_Absyn_Global_b_Absyn_Binding_struct*b1;b1= _cycalloc(sizeof(struct Cyc_Absyn_Global_b_Absyn_Binding_struct));_TD= b1;_TD->tag= 1;_TE= b1;_TF= env;_T10= _TF->v2;_TE->f1= *_T10;_T11= b0;_T12= b1;_T13= (void*)_T12;_T14= env;_T15= _T14->v3;_T16= *_T15;_T17= env;_T18= _T17->v4;_T19= *_T18;_T1A= & _T19->tc_msg;_T1B= (struct _fat_ptr*)_T1A;{
void*b=Cyc_Tcdecl_merge_binding(_T11,_T13,_T16,_T1B);
if(b!=0)goto _TLE;_npop_handler(0);_T1C= env;_T1C->exit= 1;return;_TLE: _T1D= env;_T1E= _T1D->v5;_T1F= *_T1E;
# 169
if(_T1F==0)goto _TL12;else{goto _TL13;}_TL13: _T20= env;_T21= _T20->v2;_T22= *_T21;_T23= _T22->name;_T24= env;_T25= _T24->v5;_T26= *_T25;_T27= *_T26;_T28= Cyc_Tc_export_member(_T23,_T27);if(_T28)goto _TL12;else{goto _TL10;}
_TL12: if(b!=b0)goto _TL16;else{goto _TL17;}_TL17: _T29= ans;_T2A= *_T29;_T2B= _T2A.f1;if(_T2B)goto _TL16;else{goto _TL14;}
# 172
_TL16: _T2C= env;_T2D= _T2C->v0;_T2E= *_T2D;_T2F= _T2E->ae;_T30= env;_T31= _T30->v0;_T32= *_T31;_T33= _T32->ae;_T34= _T33->ordinaries;_T35= env;_T36= _T35->v1;_T37= *_T36;_T38= (void*)_T37;{struct _tuple17*_T3E=_cycalloc(sizeof(struct _tuple17));_T3E->f0= b;_T3A= ans;_T3B= *_T3A;_T3E->f1= _T3B.f1;_T39= (struct _tuple17*)_T3E;}_T3C= (void*)_T39;({__typeof__(Cyc_Dict_insert(_T34,_T38,_T3C))_T3E=Cyc_Dict_insert(_T34,_T38,_T3C);_T2F->ordinaries= _T3E;});goto _TL15;_TL14: _TL15: goto _TL11;_TL10: _TL11: _npop_handler(0);_T3D= env;_T3D->exit= 2;return;}}}_pop_handler();}}
# 68
static void Cyc_Tc_tcVardecl(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,uintptr_t loc,struct Cyc_Absyn_Vardecl*vd,intptr_t check_var_init,intptr_t in_cinclude,struct Cyc_List_List**exports){struct Cyc_Absyn_Vardecl*_T0;struct Cyc_Absyn_Vardecl*_T1;intptr_t*_T2;struct Cyc_Tc_TcContext*_T3;intptr_t _T4;struct Cyc_String_pa_PrintArg_struct _T5;struct _tuple1*_T6;struct _tuple1 _T7;struct _fat_ptr*_T8;struct Cyc_String_pa_PrintArg_struct _T9;struct Cyc_Absyn_Vardecl*_TA;void*_TB;struct Cyc___cycFILE*_TC;struct _fat_ptr _TD;struct _fat_ptr _TE;int*_TF;int _T10;struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T11;struct Cyc_Absyn_ArrayInfo _T12;struct Cyc_Absyn_Exp*_T13;struct Cyc_Absyn_ArrayInfo _T14;struct Cyc_Absyn_ArrayInfo _T15;struct Cyc_Absyn_ArrayInfo _T16;struct Cyc_Absyn_ArrayInfo _T17;struct Cyc_Absyn_Exp*_T18;int*_T19;unsigned _T1A;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T1B;union Cyc_Absyn_Cnst _T1C;struct _union_Cnst_Wstring_c _T1D;unsigned _T1E;union Cyc_Absyn_Cnst _T1F;struct _union_Cnst_String_c _T20;struct Cyc_Absyn_Vardecl*_T21;void*_T22;struct Cyc_Absyn_Tqual _T23;struct _fat_ptr _T24;unsigned _T25;uintptr_t _T26;struct Cyc_Absyn_Exp*_T27;void*_T28;uintptr_t _T29;union Cyc_Absyn_Cnst _T2A;struct _union_Cnst_Wstring_c _T2B;struct Cyc_Absyn_Vardecl*_T2C;void*_T2D;struct Cyc_Absyn_Tqual _T2E;uintptr_t _T2F;struct Cyc_Absyn_Exp*_T30;void*_T31;uintptr_t _T32;struct Cyc_Absyn_Vardecl*_T33;struct Cyc_Absyn_Vardecl*_T34;void*_T35;struct Cyc_Absyn_Tqual _T36;int _T37;unsigned _T38;uintptr_t _T39;struct Cyc_Absyn_Exp*_T3A;void*_T3B;uintptr_t _T3C;struct Cyc_Absyn_Vardecl*_T3D;uintptr_t _T3E;struct Cyc_Absyn_Vardecl*_T3F;struct Cyc_Absyn_Tqual _T40;intptr_t _T41;void*_T42;struct Cyc_Absyn_Vardecl*_T43;intptr_t _T44;int _T45;intptr_t _T46;intptr_t*_T47;enum Cyc_Absyn_Scope _T48;int _T49;enum Cyc_Absyn_Scope _T4A;int _T4B;intptr_t _T4C;struct Cyc_Warn_String_Warn_Warg_struct _T4D;uintptr_t _T4E;struct _fat_ptr _T4F;intptr_t _T50;intptr_t _T51;intptr_t _T52;intptr_t _T53;intptr_t _T54;struct Cyc_Warn_String_Warn_Warg_struct _T55;struct Cyc_Warn_Vardecl_Warn_Warg_struct _T56;struct Cyc_Warn_String_Warn_Warg_struct _T57;struct Cyc_Warn_Typ_Warn_Warg_struct _T58;uintptr_t _T59;struct _fat_ptr _T5A;void(*_T5B)(void*env_void);struct _try_env40*_T5C;int _T5D;void*_T5E;char**_T5F;char*_T60;char*_T61;struct Cyc_Warn_String_Warn_Warg_struct _T62;uintptr_t _T63;struct _fat_ptr _T64;uintptr_t _T65;struct Cyc_List_List*_T66;intptr_t _T67;void(*_T68)(void*env_void);struct _try_env44*_T69;int _T6A;void*_T6B;char**_T6C;char*_T6D;char*_T6E;int _T6F;int _T70;struct Cyc_Absyn_Vardecl*_T71;struct _tuple1*_T72;struct Cyc_List_List**_T73;struct Cyc_List_List*_T74;intptr_t _T75;struct Cyc_Tcenv_Tenv*_T76;struct Cyc_Tcenv_Genv*_T77;struct Cyc_Tcenv_Tenv*_T78;struct Cyc_Tcenv_Genv*_T79;struct Cyc_Dict_Dict _T7A;struct _tuple1*_T7B;void*_T7C;struct _tuple17*_T7D;struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_T7E;void*_T7F;void*_T80;struct Cyc_List_List*_T81;struct Cyc_Absyn_Exp*_T82;void*_T83;struct _tuple1*_T84;enum Cyc_Absyn_Scope _T85;_T0= vd;{struct Cyc_Absyn_Vardecl _T86=*_T0;_T85= _T86.sc;_T84= _T86.name;_T83= _T86.type;_T82= _T86.initializer;_T81= _T86.attributes;_T1= vd;_T2= & _T1->is_proto;_T80= (intptr_t*)_T2;}{enum Cyc_Absyn_Scope sc=_T85;struct _tuple1*q=_T84;void*t=_T83;struct Cyc_Absyn_Exp*initializer=_T82;struct Cyc_List_List*atts=_T81;intptr_t*is_proto=(intptr_t*)_T80;_T3= 
# 71
_check_null(ctx);_T4= _T3->debug;if(!_T4)goto _TL18;{struct Cyc_String_pa_PrintArg_struct _T86;_T86.tag= 0;_T6= q;_T7= *_T6;_T8= _T7.f1;
_T86.f1= *_T8;_T5= _T86;}{struct Cyc_String_pa_PrintArg_struct _T86=_T5;{struct Cyc_String_pa_PrintArg_struct _T87;_T87.tag= 0;_TA= vd;_TB= _TA->type;
({__typeof__(Cyc_Absynpp_typ2string(_TB))_T88=Cyc_Absynpp_typ2string(_TB);_T87.f1= _T88;});_T9= _T87;}{struct Cyc_String_pa_PrintArg_struct _T87=_T9;void*_T88[2];_T88[0]= & _T86;_T88[1]= & _T87;_TC= Cyc_stderr;_TD= 
# 72
_tag_fat("type-checking vardecl_t %s, type %s\n",sizeof(char),37U);_TE= _tag_fat(_T88,sizeof(void*),2);Cyc_fprintf(_TC,_TD,_TE);}}goto _TL19;_TL18: _TL19:{
# 77
void*_T86=Cyc_Absyn_compress(t);uintptr_t _T87;void*_T88;struct Cyc_Absyn_Tqual _T89;void*_T8A;_TF= (int*)_T86;_T10= *_TF;if(_T10!=5)goto _TL1A;_T11= (struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T86;_T12= _T11->f1;_T13= _T12.num_elts;if(_T13!=0)goto _TL1C;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T8B=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T86;_T14= _T8B->f1;_T8A= _T14.elt_type;_T15= _T8B->f1;_T89= _T15.tq;_T16= _T8B->f1;_T88= _T16.zero_term;_T17= _T8B->f1;_T87= _T17.zt_loc;}if(initializer==0)goto _TL1E;{void*telt=_T8A;struct Cyc_Absyn_Tqual tq=_T89;void*zt=_T88;uintptr_t ztl=_T87;_T18= initializer;{
# 79
void*_T8B=_T18->r;struct Cyc_List_List*_T8C;struct Cyc_Absyn_Exp*_T8D;struct _fat_ptr _T8E;_T19= (int*)_T8B;_T1A= *_T19;switch(_T1A){case 0: _T1B= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T8B;_T1C= _T1B->f1;_T1D= _T1C.Wstring_c;_T1E= _T1D.tag;switch(_T1E){case 10:{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T8F=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T8B;_T1F= _T8F->f1;_T20= _T1F.String_c;_T8E= _T20.val;}{struct _fat_ptr s=_T8E;_T21= vd;_T22= telt;_T23= tq;_T24= s;_T25= 
# 81
_get_fat_size(_T24,sizeof(char));_T26= (uintptr_t)0U;_T27= Cyc_Absyn_uint_exp(_T25,_T26);_T28= zt;_T29= ztl;({__typeof__(Cyc_Absyn_array_type(_T22,_T23,_T27,_T28,_T29))_T8F=Cyc_Absyn_array_type(_T22,_T23,_T27,_T28,_T29);_T21->type= _T8F;});t= _T21->type;goto _LL8;}case 11:{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T8F=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T8B;_T2A= _T8F->f1;_T2B= _T2A.Wstring_c;_T8E= _T2B.val;}{struct _fat_ptr s=_T8E;_T2C= vd;_T2D= telt;_T2E= tq;_T2F= (uintptr_t)0U;_T30= 
# 84
Cyc_Absyn_uint_exp(1U,_T2F);_T31= zt;_T32= ztl;({__typeof__(Cyc_Absyn_array_type(_T2D,_T2E,_T30,_T31,_T32))_T8F=Cyc_Absyn_array_type(_T2D,_T2E,_T30,_T31,_T32);_T2C->type= _T8F;});t= _T2C->type;goto _LL8;}default: goto _LL15;};case 26:{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_T8F=(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T8B;_T8D= _T8F->f2;}{struct Cyc_Absyn_Exp*e=_T8D;_T8D= e;goto _LL10;}case 27:{struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_T8F=(struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_T8B;_T8D= _T8F->f1;}_LL10: {struct Cyc_Absyn_Exp*e=_T8D;_T33= vd;
# 89
({__typeof__(Cyc_Absyn_array_type(telt,tq,e,zt,ztl))_T8F=Cyc_Absyn_array_type(telt,tq,e,zt,ztl);_T33->type= _T8F;});t= _T33->type;goto _LL8;}case 35:{struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*_T8F=(struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*)_T8B;_T8C= _T8F->f2;}{struct Cyc_List_List*es=_T8C;_T8C= es;goto _LL14;}case 25:{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T8F=(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_T8B;_T8C= _T8F->f1;}_LL14: {struct Cyc_List_List*es=_T8C;_T34= vd;_T35= telt;_T36= tq;_T37= 
# 94
Cyc_List_length(es);_T38= (unsigned)_T37;_T39= (uintptr_t)0U;_T3A= Cyc_Absyn_uint_exp(_T38,_T39);_T3B= zt;_T3C= ztl;({__typeof__(Cyc_Absyn_array_type(_T35,_T36,_T3A,_T3B,_T3C))_T8F=Cyc_Absyn_array_type(_T35,_T36,_T3A,_T3B,_T3C);_T34->type= _T8F;});t= _T34->type;goto _LL8;}default: _LL15: goto _LL8;}_LL8:;}goto _LL3;}_TL1E: goto _LL6;_TL1C: goto _LL6;_TL1A: _LL6: goto _LL3;_LL3:;}
# 104
Cyc_Tctyp_check_valid_toplevel_type(ctx,loc,te,t);_T3D= vd;_T3E= loc;_T3F= vd;_T40= _T3F->tq;_T41= _T40.print_const;_T42= t;
# 106
({__typeof__(Cyc_Tcutil_extract_const_from_typedef(_T3E,_T41,_T42))_T86=Cyc_Tcutil_extract_const_from_typedef(_T3E,_T41,_T42);_T3D->tq.real_const= _T86;});_T43= vd;_T44= 
# 109
Cyc_Tcutil_is_array_type(t);_T45= !_T44;_T43->escapes= (intptr_t)_T45;_T46= 
# 111
Cyc_Tcutil_is_function_type(t);if(!_T46)goto _TL22;_T47= is_proto;
*_T47= (intptr_t)0;
# 114
atts= Cyc_Atts_transfer_fn_type_atts(t,atts);
Cyc_Atts_fnTypeAttsOK(loc,t);goto _TL23;_TL22: _TL23: _T48= sc;_T49= (int)_T48;
# 118
if(_T49==3)goto _TL26;else{goto _TL27;}_TL27: _T4A= sc;_T4B= (int)_T4A;if(_T4B==4)goto _TL26;else{goto _TL24;}
_TL26: if(initializer==0)goto _TL28;_T4C= in_cinclude;if(_T4C)goto _TL28;else{goto _TL2A;}
_TL2A:{struct Cyc_Warn_String_Warn_Warg_struct _T86;_T86.tag= 0;({__typeof__(_tag_fat("extern declaration should not have initializer",sizeof(char),47U))_T87=_tag_fat("extern declaration should not have initializer",sizeof(char),47U);_T86.f1= _T87;});_T4D= _T86;}{struct Cyc_Warn_String_Warn_Warg_struct _T86=_T4D;void*_T87[1];_T87[0]= & _T86;_T4E= loc;_T4F= _tag_fat(_T87,sizeof(void*),1);Cyc_Warn_err2(_T4E,_T4F);}goto _TL29;_TL28: _TL29: goto _TL25;
_TL24: _T50= Cyc_Tcutil_is_function_type(t);if(_T50)goto _TL2B;else{goto _TL2D;}
# 125
_TL2D: Cyc_Atts_check_variable_atts(loc,vd,atts);
if(initializer==0)goto _TL30;else{goto _TL31;}_TL31: _T51= in_cinclude;if(_T51)goto _TL30;else{goto _TL2E;}
_TL30: _T52= check_var_init;if(!_T52)goto _TL32;_T53= in_cinclude;if(_T53)goto _TL32;else{goto _TL34;}_TL34: _T54= Cyc_Tcutil_zeroable_type(t);if(_T54)goto _TL32;else{goto _TL35;}
_TL35:{struct Cyc_Warn_String_Warn_Warg_struct _T86;_T86.tag= 0;({__typeof__(_tag_fat("initializer required for variable ",sizeof(char),35U))_T87=_tag_fat("initializer required for variable ",sizeof(char),35U);_T86.f1= _T87;});_T55= _T86;}{struct Cyc_Warn_String_Warn_Warg_struct _T86=_T55;{struct Cyc_Warn_Vardecl_Warn_Warg_struct _T87;_T87.tag= 11;_T87.f1= vd;_T56= _T87;}{struct Cyc_Warn_Vardecl_Warn_Warg_struct _T87=_T56;{struct Cyc_Warn_String_Warn_Warg_struct _T88;_T88.tag= 0;({__typeof__(_tag_fat(" of type ",sizeof(char),10U))_T89=_tag_fat(" of type ",sizeof(char),10U);_T88.f1= _T89;});_T57= _T88;}{struct Cyc_Warn_String_Warn_Warg_struct _T88=_T57;{struct Cyc_Warn_Typ_Warn_Warg_struct _T89;_T89.tag= 2;_T89.f1= t;_T58= _T89;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T89=_T58;void*_T8A[4];_T8A[0]= & _T86;_T8A[1]= & _T87;_T8A[2]= & _T88;_T8A[3]= & _T89;_T59= loc;_T5A= _tag_fat(_T8A,sizeof(void*),4);Cyc_Warn_err2(_T59,_T5A);}}}}goto _TL33;_TL32: _TL33: goto _TL2F;
# 133
_TL2E:{struct _try_env40 _T86;_T86.exit= 0;_T86.v0= & t;_T86.v1= & ctx;_T86.v2= & te;_T86.v3= & initializer;_T86.v4= & vd;_T86.v5= & loc;_T5B= _try_body40;_T5C= & _T86;_T5D= _cyc_try(_T5B,_T5C);if(!_T5D)goto _TL36;_T5E= Cyc_Core_get_exn_thrown();{void*_T87=(void*)_T5E;void*_T88;_T5F= (char**)_T87;_T60= *_T5F;_T61= Cyc_Tcenv_Env_error;if(_T60!=_T61)goto _TL38;{struct Cyc_Warn_String_Warn_Warg_struct _T89;_T89.tag= 0;
# 153
({__typeof__(_tag_fat("initializer is not a constant expression",sizeof(char),41U))_T8A=_tag_fat("initializer is not a constant expression",sizeof(char),41U);_T89.f1= _T8A;});_T62= _T89;}{struct Cyc_Warn_String_Warn_Warg_struct _T89=_T62;void*_T8A[1];_T8A[0]= & _T89;_T63= loc;_T64= _tag_fat(_T8A,sizeof(void*),1);Cyc_Warn_err2(_T63,_T64);}goto _LL17;_TL38: _T88= _T87;{void*exn=_T88;_rethrow(exn);}_LL17:;}goto _TL37;_TL36: _TL37:;}_TL2F: goto _TL2C;
# 158
_TL2B: _T65= loc;_T66= atts;_T67= (intptr_t)0;Cyc_Atts_check_fndecl_atts(_T65,_T66,_T67);_TL2C: _TL25:{struct _try_env44 _T86;_T86.exit= 0;_T86.v0= & te;_T86.v1= & q;_T86.v2= & vd;_T86.v3= & loc;_T86.v4= & ctx;_T86.v5= & exports;_T68= _try_body44;_T69= & _T86;_T6A= _cyc_try(_T68,_T69);if(!_T6A)goto _TL3A;_T6B= Cyc_Core_get_exn_thrown();{void*_T87=(void*)_T6B;void*_T88;_T6C= (char**)_T87;_T6D= *_T6C;_T6E= Cyc_Dict_Absent;if(_T6D!=_T6E)goto _TL3C;goto _LL1C;_TL3C: _T88= _T87;{void*exn=_T88;_rethrow(exn);}_LL1C:;}goto _TL3B;_TL3A: _T6F= _T86.exit;if(_T6F!=1)goto _TL3E;return;_TL3E: _T70= _T86.exit;if(_T70!=2)goto _TL40;return;_TL40: _TL3B:;}
# 178
if(exports==0)goto _TL44;else{goto _TL45;}_TL45: _T71= vd;_T72= _T71->name;_T73= exports;_T74= *_T73;_T75= Cyc_Tc_export_member(_T72,_T74);if(_T75)goto _TL44;else{goto _TL42;}
_TL44: _T76= te;_T77= _T76->ae;_T78= te;_T79= _T78->ae;_T7A= _T79->ordinaries;_T7B= q;_T7C= (void*)_T7B;{struct _tuple17*_T86=_cycalloc(sizeof(struct _tuple17));{struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_T87=_cycalloc(sizeof(struct Cyc_Absyn_Global_b_Absyn_Binding_struct));_T87->tag= 1;_T87->f1= vd;_T7E= (struct Cyc_Absyn_Global_b_Absyn_Binding_struct*)_T87;}_T86->f0= (void*)_T7E;_T86->f1= (intptr_t)0;_T7D= (struct _tuple17*)_T86;}_T7F= (void*)_T7D;({__typeof__(Cyc_Dict_insert(_T7A,_T7C,_T7F))_T86=Cyc_Dict_insert(_T7A,_T7C,_T7F);_T77->ordinaries= _T86;});goto _TL43;_TL42: _TL43:;}}struct _try_env4E{int exit;struct Cyc_Tcenv_Tenv**v0;struct _tuple1**v1;struct Cyc_Absyn_Fndecl**v2;uintptr_t*v3;struct Cyc_Tc_TcContext**v4;struct Cyc_List_List***v5;};static void _try_body4E(void*env_void){void*_T0;struct _try_env4E*_T1;struct Cyc_Tcenv_Tenv**_T2;struct Cyc_Tcenv_Tenv*_T3;struct Cyc_Tcenv_Genv*_T4;struct Cyc_Dict_Dict _T5;struct _try_env4E*_T6;struct _tuple1**_T7;struct _tuple1*_T8;void*_T9;void*_TA;struct _tuple17*_TB;struct _tuple17 _TC;struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*_TD;struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*_TE;struct _try_env4E*_TF;struct Cyc_Absyn_Fndecl**_T10;void*_T11;struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*_T12;void*_T13;struct _try_env4E*_T14;uintptr_t*_T15;uintptr_t _T16;struct _try_env4E*_T17;struct Cyc_Tc_TcContext**_T18;struct Cyc_Tc_TcContext*_T19;struct _fat_ptr*_T1A;struct _fat_ptr*_T1B;struct _try_env4E*_T1C;struct Cyc_List_List***_T1D;struct Cyc_List_List**_T1E;struct _try_env4E*_T1F;struct _tuple1**_T20;struct _tuple1*_T21;struct _try_env4E*_T22;struct Cyc_List_List***_T23;struct Cyc_List_List**_T24;struct Cyc_List_List*_T25;intptr_t _T26;struct _tuple17*_T27;struct _tuple17 _T28;intptr_t _T29;struct _try_env4E*_T2A;struct Cyc_Tcenv_Tenv**_T2B;struct Cyc_Tcenv_Tenv*_T2C;struct Cyc_Tcenv_Genv*_T2D;struct _try_env4E*_T2E;struct Cyc_Tcenv_Tenv**_T2F;struct Cyc_Tcenv_Tenv*_T30;struct Cyc_Tcenv_Genv*_T31;struct Cyc_Dict_Dict _T32;struct _try_env4E*_T33;struct _tuple1**_T34;struct _tuple1*_T35;void*_T36;struct _tuple17*_T37;struct _tuple17*_T38;struct _tuple17 _T39;void*_T3A;_T0= env_void;{struct _try_env4E*env=(struct _try_env4E*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= _T3->ae;_T5= _T4->ordinaries;_T6= env;_T7= _T6->v1;_T8= *_T7;_T9= (void*)_T8;_TA= Cyc_Dict_lookup(_T5,_T9);{
# 205
struct _tuple17*ans=(struct _tuple17*)_TA;_TB= ans;_TC= *_TB;{
void*b0=_TC.f0;
struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*b1;b1= _cycalloc(sizeof(struct Cyc_Absyn_Funname_b_Absyn_Binding_struct));_TD= b1;_TD->tag= 2;_TE= b1;_TF= env;_T10= _TF->v2;_TE->f1= *_T10;_T11= b0;_T12= b1;_T13= (void*)_T12;_T14= env;_T15= _T14->v3;_T16= *_T15;_T17= env;_T18= _T17->v4;_T19= *_T18;_T1A= & _T19->tc_msg;_T1B= (struct _fat_ptr*)_T1A;{
void*b=Cyc_Tcdecl_merge_binding(_T11,_T13,_T16,_T1B);
if(b==0)goto _TL46;_T1C= env;_T1D= _T1C->v5;_T1E= *_T1D;
# 211
if(_T1E==0)goto _TL4A;else{goto _TL4B;}_TL4B: _T1F= env;_T20= _T1F->v1;_T21= *_T20;_T22= env;_T23= _T22->v5;_T24= *_T23;_T25= *_T24;_T26= Cyc_Tc_export_member(_T21,_T25);if(_T26)goto _TL4A;else{goto _TL48;}
_TL4A: if(b==b0)goto _TL4F;else{goto _TL4E;}_TL4F: _T27= ans;_T28= *_T27;_T29= _T28.f1;if(_T29)goto _TL4C;else{goto _TL4E;}
_TL4E: _T2A= env;_T2B= _T2A->v0;_T2C= *_T2B;_T2D= _T2C->ae;_T2E= env;_T2F= _T2E->v0;_T30= *_T2F;_T31= _T30->ae;_T32= _T31->ordinaries;_T33= env;_T34= _T33->v1;_T35= *_T34;_T36= (void*)_T35;{struct _tuple17*_T3B=_cycalloc(sizeof(struct _tuple17));_T3B->f0= b;_T38= ans;_T39= *_T38;_T3B->f1= _T39.f1;_T37= (struct _tuple17*)_T3B;}_T3A= (void*)_T37;({__typeof__(Cyc_Dict_insert(_T32,_T36,_T3A))_T3B=Cyc_Dict_insert(_T32,_T36,_T3A);_T2D->ordinaries= _T3B;});goto _TL4D;_TL4C: _TL4D: goto _TL49;_TL48: _TL49: goto _TL47;_TL46: _TL47:;}}}_pop_handler();}}extern int Cyc_Atts_attribute_cmp(void*,void*);int  __attribute__((weak )) Cyc_Atts_attribute_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Atts_attribute_cmp(a0,a1);}const struct _CycFn Cyc_Atts_attribute_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Atts_attribute_cmp__entry,(void(*)(void))Cyc_Atts_attribute_cmp};
# 182
static void Cyc_Tc_tcFndecl(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,uintptr_t loc,struct Cyc_Absyn_Fndecl*fd,struct Cyc_List_List**exports){struct Cyc_Absyn_Fndecl*_T0;struct Cyc_Tc_TcContext*_T1;intptr_t _T2;struct Cyc_String_pa_PrintArg_struct _T3;struct _tuple1*_T4;struct _tuple1 _T5;struct _fat_ptr*_T6;struct Cyc___cycFILE*_T7;struct _fat_ptr _T8;struct _fat_ptr _T9;struct Cyc_Absyn_Fndecl*_TA;enum Cyc_Absyn_Scope _TB;int _TC;struct Cyc_Tcenv_Tenv*_TD;intptr_t _TE;struct Cyc_Warn_String_Warn_Warg_struct _TF;uintptr_t _T10;struct _fat_ptr _T11;uintptr_t _T12;struct Cyc_Absyn_Fndecl*_T13;struct Cyc_Absyn_FnInfo _T14;struct Cyc_List_List*_T15;intptr_t _T16;struct Cyc_Tcenv_Tenv*_T17;intptr_t _T18;struct Cyc_Absyn_Fndecl*_T19;const struct _CycFn*_T1A;struct Cyc_Absyn_Fndecl*_T1B;struct Cyc_Absyn_FnInfo _T1C;struct Cyc_List_List*_T1D;struct Cyc_Absyn_No_throw_att_Absyn_Attribute_struct*_T1E;struct Cyc_Absyn_No_throw_att_Absyn_Attribute_struct*_T1F;void*_T20;struct Cyc_Absyn_Fndecl*_T21;void*_T22;struct Cyc_Absyn_Fndecl*_T23;struct Cyc_Absyn_FnInfo _T24;struct Cyc_List_List*_T25;void(*_T26)(void*env_void);struct _try_env4E*_T27;int _T28;void*_T29;char**_T2A;char*_T2B;char*_T2C;struct Cyc_Absyn_Fndecl*_T2D;struct _tuple1*_T2E;struct Cyc_List_List**_T2F;struct Cyc_List_List*_T30;intptr_t _T31;struct Cyc_Tcenv_Tenv*_T32;struct Cyc_Tcenv_Genv*_T33;struct Cyc_Tcenv_Tenv*_T34;struct Cyc_Tcenv_Genv*_T35;struct Cyc_Dict_Dict _T36;struct _tuple1*_T37;void*_T38;struct _tuple17*_T39;struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*_T3A;void*_T3B;struct Cyc_Tcenv_Tenv*_T3C;intptr_t _T3D;struct Cyc_Tcenv_Tenv*_T3E;struct Cyc_Tcenv_Tenv*_T3F;struct Cyc_Tcenv_Tenv*_T40;struct Cyc_Tcenv_Tenv*_T41;struct Cyc_Tc_TcContext*_T42;struct Cyc_Tcenv_Tenv*_T43;struct Cyc_Absyn_Fndecl*_T44;struct Cyc_Absyn_Stmt*_T45;intptr_t _T46;struct Cyc_Tcenv_Tenv*_T47;intptr_t _T48;struct Cyc_Tcenv_Tenv*_T49;struct Cyc_Tcenv_Tenv*_T4A;intptr_t _T4B;struct Cyc_Absyn_Fndecl*_T4C;struct Cyc_Absyn_Stmt*_T4D;intptr_t _T4E;struct Cyc_Warn_String_Warn_Warg_struct _T4F;struct Cyc_Warn_Qvar_Warn_Warg_struct _T50;struct Cyc_Absyn_Fndecl*_T51;struct Cyc_Warn_String_Warn_Warg_struct _T52;uintptr_t _T53;struct _fat_ptr _T54;intptr_t _T55;struct Cyc_Absyn_Fndecl*_T56;struct Cyc_Absyn_FnInfo _T57;struct Cyc_Absyn_Exp*_T58;struct Cyc_Warn_String_Warn_Warg_struct _T59;uintptr_t _T5A;struct _fat_ptr _T5B;struct Cyc_Absyn_Fndecl*_T5C;struct Cyc_Absyn_FnInfo _T5D;struct Cyc_Absyn_Exp*_T5E;struct Cyc_Warn_String_Warn_Warg_struct _T5F;uintptr_t _T60;struct _fat_ptr _T61;struct Cyc_Absyn_Fndecl*_T62;struct Cyc_Absyn_FnInfo _T63;void*_T64;int*_T65;int _T66;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T67;void*_T68;int*_T69;unsigned _T6A;struct Cyc_Warn_String_Warn_Warg_struct _T6B;uintptr_t _T6C;struct _fat_ptr _T6D;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T6E;void*_T6F;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T70;enum Cyc_Absyn_Size_of _T71;int _T72;struct Cyc_Warn_String_Warn_Warg_struct _T73;struct Cyc_Warn_Typ_Warn_Warg_struct _T74;struct Cyc_Absyn_Fndecl*_T75;struct Cyc_Absyn_FnInfo _T76;struct Cyc_Warn_String_Warn_Warg_struct _T77;uintptr_t _T78;struct _fat_ptr _T79;struct Cyc_Absyn_Fndecl*_T7A;struct Cyc_Absyn_FnInfo _T7B;intptr_t _T7C;struct Cyc_Absyn_Fndecl*_T7D;struct Cyc_Absyn_FnInfo _T7E;struct Cyc_Absyn_VarargInfo*_T7F;struct Cyc_Warn_String_Warn_Warg_struct _T80;uintptr_t _T81;struct _fat_ptr _T82;struct Cyc_Absyn_Fndecl*_T83;struct Cyc_Absyn_FnInfo _T84;struct Cyc_List_List*_T85;void*_T86;int*_T87;int _T88;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T89;void*_T8A;int*_T8B;int _T8C;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T8D;void*_T8E;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T8F;enum Cyc_Absyn_Size_of _T90;int _T91;struct Cyc_Warn_String_Warn_Warg_struct _T92;struct Cyc_Warn_Typ_Warn_Warg_struct _T93;struct Cyc_Warn_String_Warn_Warg_struct _T94;uintptr_t _T95;struct _fat_ptr _T96;struct Cyc_List_List*_T97;struct Cyc_List_List*_T98;void*_T99;struct Cyc_List_List*_T9A;struct Cyc_Warn_String_Warn_Warg_struct _T9B;uintptr_t _T9C;struct _fat_ptr _T9D;struct Cyc_Core_Opt*_T9E;struct Cyc_Absyn_Fndecl*_T9F;struct Cyc_Absyn_FnInfo _TA0;void*_TA1;struct Cyc_Core_Opt*_TA2;struct Cyc_Absyn_Kind*_TA3;struct Cyc_Core_Opt*_TA4;void*_TA5;void*_TA6;void*_TA7;struct Cyc_Core_Opt*_TA8;struct Cyc_Absyn_Kind*_TA9;struct Cyc_Core_Opt*_TAA;void*_TAB;void*_TAC;uintptr_t _TAD;struct Cyc_Absyn_Tqual _TAE;struct Cyc_Core_Opt*_TAF;void*_TB0;struct Cyc_List_List*_TB1;void*_TB2;void*_TB3;void*_TB4;intptr_t _TB5;void*_TB6;struct Cyc_Core_Opt*_TB7;struct Cyc_Absyn_Kind*_TB8;struct Cyc_Core_Opt*_TB9;void*_TBA;void*_TBB;void*_TBC;struct Cyc_Core_Opt*_TBD;struct Cyc_Absyn_Kind*_TBE;struct Cyc_Core_Opt*_TBF;void*_TC0;void*_TC1;uintptr_t _TC2;struct Cyc_Absyn_Tqual _TC3;struct Cyc_Core_Opt*_TC4;void*_TC5;struct Cyc_List_List*_TC6;void*_TC7;void*_TC8;void*_TC9;intptr_t _TCA;void*_TCB;struct Cyc_Core_Opt*_TCC;struct Cyc_Absyn_Kind*_TCD;struct Cyc_Core_Opt*_TCE;void*_TCF;void*_TD0;void*_TD1;struct Cyc_Core_Opt*_TD2;struct Cyc_Absyn_Kind*_TD3;struct Cyc_Core_Opt*_TD4;void*_TD5;void*_TD6;uintptr_t _TD7;struct Cyc_Absyn_Tqual _TD8;struct Cyc_Core_Opt*_TD9;void*_TDA;struct Cyc_List_List*_TDB;void*_TDC;void*_TDD;void*_TDE;intptr_t _TDF;void*_TE0;struct Cyc_Core_Opt*_TE1;struct Cyc_Absyn_Kind*_TE2;struct Cyc_Core_Opt*_TE3;void*_TE4;void*_TE5;void*_TE6;struct Cyc_Core_Opt*_TE7;struct Cyc_Absyn_Kind*_TE8;struct Cyc_Core_Opt*_TE9;void*_TEA;void*_TEB;uintptr_t _TEC;struct Cyc_Absyn_Tqual _TED;struct Cyc_Core_Opt*_TEE;void*_TEF;struct Cyc_List_List*_TF0;void*_TF1;void*_TF2;void*_TF3;intptr_t _TF4;struct Cyc_Warn_String_Warn_Warg_struct _TF5;struct Cyc_Warn_Typ_Warn_Warg_struct _TF6;struct Cyc_Warn_String_Warn_Warg_struct _TF7;uintptr_t _TF8;struct _fat_ptr _TF9;_T0= fd;{
struct _tuple1*q=_T0->name;_T1= 
_check_null(ctx);_T2= _T1->debug;if(!_T2)goto _TL50;{struct Cyc_String_pa_PrintArg_struct _TFA;_TFA.tag= 0;_T4= q;_T5= *_T4;_T6= _T5.f1;
_TFA.f1= *_T6;_T3= _TFA;}{struct Cyc_String_pa_PrintArg_struct _TFA=_T3;void*_TFB[1];_TFB[0]= & _TFA;_T7= Cyc_stderr;_T8= _tag_fat("type-checking fndecl %s\n",sizeof(char),25U);_T9= _tag_fat(_TFB,sizeof(void*),1);Cyc_fprintf(_T7,_T8,_T9);}goto _TL51;_TL50: _TL51: _TA= fd;_TB= _TA->sc;_TC= (int)_TB;
# 187
if(_TC!=4)goto _TL52;_TD= te;_TE= _TD->in_extern_c_include;if(_TE)goto _TL52;else{goto _TL54;}
_TL54:{struct Cyc_Warn_String_Warn_Warg_struct _TFA;_TFA.tag= 0;({__typeof__(_tag_fat("extern \"C\" functions cannot be implemented in Cyclone",sizeof(char),54U))_TFB=_tag_fat("extern \"C\" functions cannot be implemented in Cyclone",sizeof(char),54U);_TFA.f1= _TFB;});_TF= _TFA;}{struct Cyc_Warn_String_Warn_Warg_struct _TFA=_TF;void*_TFB[1];_TFB[0]= & _TFA;_T10= loc;_T11= _tag_fat(_TFB,sizeof(void*),1);Cyc_Warn_err2(_T10,_T11);}goto _TL53;_TL52: _TL53: _T12= loc;_T13= fd;_T14= _T13->i;_T15= _T14.attributes;_T16= (intptr_t)1;
# 191
Cyc_Atts_check_fndecl_atts(_T12,_T15,_T16);_T17= te;_T18= _T17->in_extern_c_inc_repeat;
# 194
if(!_T18)goto _TL55;_T19= fd;
_T19->cached_type= 0;goto _TL56;_TL55: _TL56:
 Cyc_Tctyp_check_fndecl_valid_type(ctx,loc,te,fd);{
void*t=Cyc_Tcutil_fndecl2type(fd);_T1A= & Cyc_Atts_attribute_cmp__fn;_T1B= fd;_T1C= _T1B->i;_T1D= _T1C.attributes;_T1E= & Cyc_Atts_No_throw_att_val;_T1F= (struct Cyc_Absyn_No_throw_att_Absyn_Attribute_struct*)_T1E;_T20= (void*)_T1F;{
# 199
intptr_t nothrow=Cyc_List_mem(_T1A,_T1D,_T20);_T21= fd;_T22= t;_T23= fd;_T24= _T23->i;_T25= _T24.attributes;
({__typeof__(Cyc_Atts_transfer_fn_type_atts(_T22,_T25))_TFA=Cyc_Atts_transfer_fn_type_atts(_T22,_T25);_T21->i.attributes= _TFA;});
Cyc_Atts_fnTypeAttsOK(loc,t);{struct _try_env4E _TFA;_TFA.exit= 0;_TFA.v0= & te;_TFA.v1= & q;_TFA.v2= & fd;_TFA.v3= & loc;_TFA.v4= & ctx;_TFA.v5= & exports;_T26= _try_body4E;_T27= & _TFA;_T28= _cyc_try(_T26,_T27);if(!_T28)goto _TL57;_T29= Cyc_Core_get_exn_thrown();{void*_TFB=(void*)_T29;void*_TFC;_T2A= (char**)_TFB;_T2B= *_T2A;_T2C= Cyc_Dict_Absent;if(_T2B!=_T2C)goto _TL59;
# 216
if(exports==0)goto _TL5D;else{goto _TL5E;}_TL5E: _T2D= fd;_T2E= _T2D->name;_T2F= exports;_T30= *_T2F;_T31= Cyc_Tc_export_member(_T2E,_T30);if(_T31)goto _TL5D;else{goto _TL5B;}
_TL5D: _T32= te;_T33= _T32->ae;_T34= te;_T35= _T34->ae;_T36= _T35->ordinaries;_T37= q;_T38= (void*)_T37;{struct _tuple17*_TFD=_cycalloc(sizeof(struct _tuple17));{struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*_TFE=_cycalloc(sizeof(struct Cyc_Absyn_Funname_b_Absyn_Binding_struct));_TFE->tag= 2;_TFE->f1= fd;_T3A= (struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*)_TFE;}_TFD->f0= (void*)_T3A;_TFD->f1= (intptr_t)0;_T39= (struct _tuple17*)_TFD;}_T3B= (void*)_T39;({__typeof__(Cyc_Dict_insert(_T36,_T38,_T3B))_TFD=Cyc_Dict_insert(_T36,_T38,_T3B);_T33->ordinaries= _TFD;});goto _TL5C;_TL5B: _TL5C: goto _LL0;_TL59: _TFC= _TFB;{void*exn=_TFC;_rethrow(exn);}_LL0:;}goto _TL58;_TL57: _TL58:;}_T3C= te;_T3D= _T3C->in_extern_c_include;
# 222
if(!_T3D)goto _TL5F;
return;_TL5F: {
# 228
struct Cyc_Tcenv_Fenv*fenv=Cyc_Tcenv_new_fenv(loc,fd);
struct Cyc_Tcenv_Tenv*_TFA;_TFA= _cycalloc(sizeof(struct Cyc_Tcenv_Tenv));_T3E= te;
_TFA->ns= _T3E->ns;_T3F= te;_TFA->ae= _T3F->ae;_TFA->le= fenv;_TFA->allow_valueof= (intptr_t)0;_TFA->in_extern_c_include= (intptr_t)0;_T40= te;_TFA->in_tempest= _T40->in_tempest;_T41= te;_TFA->tempest_generalize= _T41->tempest_generalize;_TFA->in_extern_c_inc_repeat= (intptr_t)0;{
# 229
struct Cyc_Tcenv_Tenv*te=_TFA;_T42= ctx;_T43= te;_T44= fd;_T45= _T44->body;_T46= (intptr_t)0;
# 232
Cyc_Tcstmt_tcStmt(_T42,_T43,_T45,_T46);
# 235
Cyc_Tcenv_check_delayed_effects(te);
Cyc_Tcenv_check_delayed_constraints(te);_T47= te;_T48= _T47->in_tempest;
# 238
if(!_T48)goto _TL61;_T49= te;
_T49->tempest_generalize= (intptr_t)1;
Cyc_Tctyp_check_fndecl_valid_type(ctx,loc,te,fd);_T4A= te;
_T4A->tempest_generalize= (intptr_t)0;goto _TL62;_TL61: _TL62: _T4B= nothrow;
# 243
if(!_T4B)goto _TL63;_T4C= fd;_T4D= _T4C->body;_T4E= Cyc_Tcstmt_ensure_no_throw_stmt(_T4D);if(_T4E)goto _TL63;else{goto _TL65;}
_TL65:{struct Cyc_Warn_String_Warn_Warg_struct _TFB;_TFB.tag= 0;({__typeof__(_tag_fat("Function ",sizeof(char),10U))_TFC=_tag_fat("Function ",sizeof(char),10U);_TFB.f1= _TFC;});_T4F= _TFB;}{struct Cyc_Warn_String_Warn_Warg_struct _TFB=_T4F;{struct Cyc_Warn_Qvar_Warn_Warg_struct _TFC;_TFC.tag= 1;_T51= fd;_TFC.f1= _T51->name;_T50= _TFC;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _TFC=_T50;{struct Cyc_Warn_String_Warn_Warg_struct _TFD;_TFD.tag= 0;({__typeof__(_tag_fat(" has attribute no_throw but may throw an exception",sizeof(char),51U))_TFE=_tag_fat(" has attribute no_throw but may throw an exception",sizeof(char),51U);_TFD.f1= _TFE;});_T52= _TFD;}{struct Cyc_Warn_String_Warn_Warg_struct _TFD=_T52;void*_TFE[3];_TFE[0]= & _TFB;_TFE[1]= & _TFC;_TFE[2]= & _TFD;_T53= loc;_T54= _tag_fat(_TFE,sizeof(void*),3);Cyc_Warn_err2(_T53,_T54);}}}goto _TL64;_TL63: _TL64: _T55= 
# 246
Cyc_Tcutil_is_main(q);if(!_T55)goto _TL66;_T56= fd;_T57= _T56->i;_T58= _T57.checks_clause;
# 248
if(_T58==0)goto _TL68;{struct Cyc_Warn_String_Warn_Warg_struct _TFB;_TFB.tag= 0;
({__typeof__(_tag_fat("main declared with a @check clause",sizeof(char),35U))_TFC=_tag_fat("main declared with a @check clause",sizeof(char),35U);_TFB.f1= _TFC;});_T59= _TFB;}{struct Cyc_Warn_String_Warn_Warg_struct _TFB=_T59;void*_TFC[1];_TFC[0]= & _TFB;_T5A= loc;_T5B= _tag_fat(_TFC,sizeof(void*),1);Cyc_Warn_err2(_T5A,_T5B);}goto _TL69;_TL68: _TL69: _T5C= fd;_T5D= _T5C->i;_T5E= _T5D.requires_clause;
if(_T5E==0)goto _TL6A;{struct Cyc_Warn_String_Warn_Warg_struct _TFB;_TFB.tag= 0;
({__typeof__(_tag_fat("main declared with a @requires clause",sizeof(char),38U))_TFC=_tag_fat("main declared with a @requires clause",sizeof(char),38U);_TFB.f1= _TFC;});_T5F= _TFB;}{struct Cyc_Warn_String_Warn_Warg_struct _TFB=_T5F;void*_TFC[1];_TFC[0]= & _TFB;_T60= loc;_T61= _tag_fat(_TFC,sizeof(void*),1);Cyc_Warn_err2(_T60,_T61);}goto _TL6B;_TL6A: _TL6B: _T62= fd;_T63= _T62->i;_T64= _T63.ret_type;{
# 253
void*_TFB=Cyc_Absyn_compress(_T64);_T65= (int*)_TFB;_T66= *_T65;if(_T66!=0)goto _TL6C;_T67= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TFB;_T68= _T67->f1;_T69= (int*)_T68;_T6A= *_T69;switch(_T6A){case 0:{struct Cyc_Warn_String_Warn_Warg_struct _TFC;_TFC.tag= 0;
# 255
({__typeof__(_tag_fat("main declared with return type void",sizeof(char),36U))_TFD=_tag_fat("main declared with return type void",sizeof(char),36U);_TFC.f1= _TFD;});_T6B= _TFC;}{struct Cyc_Warn_String_Warn_Warg_struct _TFC=_T6B;void*_TFD[1];_TFD[0]= & _TFC;_T6C= loc;_T6D= _tag_fat(_TFD,sizeof(void*),1);Cyc_Warn_warn2(_T6C,_T6D);}goto _LL5;case 1: _T6E= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TFB;_T6F= _T6E->f1;_T70= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T6F;_T71= _T70->f2;_T72= (int)_T71;switch(_T72){case Cyc_Absyn_Int_sz: goto _LLB;case Cyc_Absyn_Long_sz: _LLB: goto _LL5;default: goto _LLC;};default: goto _LLC;}goto _TL6D;_TL6C: _LLC:{struct Cyc_Warn_String_Warn_Warg_struct _TFC;_TFC.tag= 0;
# 261
({__typeof__(_tag_fat("main declared with return type ",sizeof(char),32U))_TFD=_tag_fat("main declared with return type ",sizeof(char),32U);_TFC.f1= _TFD;});_T73= _TFC;}{struct Cyc_Warn_String_Warn_Warg_struct _TFC=_T73;{struct Cyc_Warn_Typ_Warn_Warg_struct _TFD;_TFD.tag= 2;_T75= fd;_T76= _T75->i;_TFD.f1= _T76.ret_type;_T74= _TFD;}{struct Cyc_Warn_Typ_Warn_Warg_struct _TFD=_T74;{struct Cyc_Warn_String_Warn_Warg_struct _TFE;_TFE.tag= 0;
({__typeof__(_tag_fat(" instead of int or void",sizeof(char),24U))_TFF=_tag_fat(" instead of int or void",sizeof(char),24U);_TFE.f1= _TFF;});_T77= _TFE;}{struct Cyc_Warn_String_Warn_Warg_struct _TFE=_T77;void*_TFF[3];_TFF[0]= & _TFC;_TFF[1]= & _TFD;_TFF[2]= & _TFE;_T78= loc;_T79= _tag_fat(_TFF,sizeof(void*),3);Cyc_Warn_err2(_T78,_T79);}}}_TL6D: _LL5:;}_T7A= fd;_T7B= _T7A->i;_T7C= _T7B.c_varargs;
# 264
if(_T7C)goto _TL72;else{goto _TL73;}_TL73: _T7D= fd;_T7E= _T7D->i;_T7F= _T7E.cyc_varargs;if(_T7F!=0)goto _TL72;else{goto _TL70;}
_TL72:{struct Cyc_Warn_String_Warn_Warg_struct _TFB;_TFB.tag= 0;({__typeof__(_tag_fat("main declared with varargs",sizeof(char),27U))_TFC=_tag_fat("main declared with varargs",sizeof(char),27U);_TFB.f1= _TFC;});_T80= _TFB;}{struct Cyc_Warn_String_Warn_Warg_struct _TFB=_T80;void*_TFC[1];_TFC[0]= & _TFB;_T81= loc;_T82= _tag_fat(_TFC,sizeof(void*),1);Cyc_Warn_err2(_T81,_T82);}goto _TL71;_TL70: _TL71: _T83= fd;_T84= _T83->i;{
struct Cyc_List_List*args=_T84.args;
if(args==0)goto _TL74;_T85= args;_T86= _T85->hd;{
struct _tuple9*_TFB=(struct _tuple9*)_T86;void*_TFC;{struct _tuple9 _TFD=*_TFB;_TFC= _TFD.f2;}{void*t1=_TFC;{
void*_TFD=Cyc_Absyn_compress(t1);_T87= (int*)_TFD;_T88= *_T87;if(_T88!=0)goto _TL76;_T89= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TFD;_T8A= _T89->f1;_T8B= (int*)_T8A;_T8C= *_T8B;if(_T8C!=1)goto _TL78;_T8D= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TFD;_T8E= _T8D->f1;_T8F= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T8E;_T90= _T8F->f2;_T91= (int)_T90;switch(_T91){case Cyc_Absyn_Int_sz: goto _LL15;case Cyc_Absyn_Long_sz: _LL15: goto _LL11;default: goto _LL16;}goto _TL79;_TL78: goto _LL16;_TL79: goto _TL77;_TL76: _LL16:{struct Cyc_Warn_String_Warn_Warg_struct _TFE;_TFE.tag= 0;
# 274
({__typeof__(_tag_fat("main declared with first argument of type ",sizeof(char),43U))_TFF=_tag_fat("main declared with first argument of type ",sizeof(char),43U);_TFE.f1= _TFF;});_T92= _TFE;}{struct Cyc_Warn_String_Warn_Warg_struct _TFE=_T92;{struct Cyc_Warn_Typ_Warn_Warg_struct _TFF;_TFF.tag= 2;_TFF.f1= t1;_T93= _TFF;}{struct Cyc_Warn_Typ_Warn_Warg_struct _TFF=_T93;{struct Cyc_Warn_String_Warn_Warg_struct _T100;_T100.tag= 0;({__typeof__(_tag_fat(" instead of int",sizeof(char),16U))_T101=_tag_fat(" instead of int",sizeof(char),16U);_T100.f1= _T101;});_T94= _T100;}{struct Cyc_Warn_String_Warn_Warg_struct _T100=_T94;void*_T101[3];_T101[0]= & _TFE;_T101[1]= & _TFF;_T101[2]= & _T100;_T95= loc;_T96= _tag_fat(_T101,sizeof(void*),3);Cyc_Warn_err2(_T95,_T96);}}}_TL77: _LL11:;}_T97= args;
# 276
args= _T97->tl;
if(args==0)goto _TL7B;_T98= args;_T99= _T98->hd;{
struct _tuple9*_TFD=(struct _tuple9*)_T99;void*_TFE;{struct _tuple9 _TFF=*_TFD;_TFE= _TFF.f2;}{void*t2=_TFE;_T9A= args;
args= _T9A->tl;
if(args==0)goto _TL7D;{struct Cyc_Warn_String_Warn_Warg_struct _TFF;_TFF.tag= 0;
({__typeof__(_tag_fat("main declared with too many arguments",sizeof(char),38U))_T100=_tag_fat("main declared with too many arguments",sizeof(char),38U);_TFF.f1= _T100;});_T9B= _TFF;}{struct Cyc_Warn_String_Warn_Warg_struct _TFF=_T9B;void*_T100[1];_T100[0]= & _TFF;_T9C= loc;_T9D= _tag_fat(_T100,sizeof(void*),1);Cyc_Warn_err2(_T9C,_T9D);}goto _TL7E;_TL7D: _TL7E: {
struct Cyc_Core_Opt*tvs;tvs= _cycalloc(sizeof(struct Cyc_Core_Opt));_T9E= tvs;_T9F= fd;_TA0= _T9F->i;_T9E->v= _TA0.tvars;_TA1= t2;{struct Cyc_Core_Opt*_TFF=_cycalloc(sizeof(struct Cyc_Core_Opt));_TA3= & Cyc_Kinds_ek;
# 284
_TFF->v= (struct Cyc_Absyn_Kind*)_TA3;_TA2= (struct Cyc_Core_Opt*)_TFF;}_TA4= tvs;_TA5= Cyc_Absyn_new_evar(_TA2,_TA4);_TA6= Cyc_Absyn_al_qual_type;_TA7= Cyc_Absyn_string_type(_TA5,_TA6);{struct Cyc_Core_Opt*_TFF=_cycalloc(sizeof(struct Cyc_Core_Opt));_TA9= & Cyc_Kinds_ek;
_TFF->v= (struct Cyc_Absyn_Kind*)_TA9;_TA8= (struct Cyc_Core_Opt*)_TFF;}_TAA= tvs;_TAB= Cyc_Absyn_new_evar(_TA8,_TAA);_TAC= Cyc_Absyn_al_qual_type;_TAD= (uintptr_t)0U;_TAE= Cyc_Absyn_empty_tqual(_TAD);_TAF= tvs;_TB0= _TAF->v;_TB1= (struct Cyc_List_List*)_TB0;_TB2= 
Cyc_Tcutil_any_bool(_TB1);_TB3= Cyc_Absyn_false_type;_TB4= 
# 284
Cyc_Absyn_fatptr_type(_TA7,_TAB,_TAC,_TAE,_TB2,_TB3);_TB5= 
# 283
Cyc_Unify_unify(_TA1,_TB4);if(_TB5)goto _TL7F;else{goto _TL81;}_TL81: _TB6= t2;{struct Cyc_Core_Opt*_TFF=_cycalloc(sizeof(struct Cyc_Core_Opt));_TB8= & Cyc_Kinds_ek;
# 288
_TFF->v= (struct Cyc_Absyn_Kind*)_TB8;_TB7= (struct Cyc_Core_Opt*)_TFF;}_TB9= tvs;_TBA= Cyc_Absyn_new_evar(_TB7,_TB9);_TBB= Cyc_Absyn_al_qual_type;_TBC= Cyc_Absyn_const_string_type(_TBA,_TBB);{struct Cyc_Core_Opt*_TFF=_cycalloc(sizeof(struct Cyc_Core_Opt));_TBE= & Cyc_Kinds_ek;
_TFF->v= (struct Cyc_Absyn_Kind*)_TBE;_TBD= (struct Cyc_Core_Opt*)_TFF;}_TBF= tvs;_TC0= Cyc_Absyn_new_evar(_TBD,_TBF);_TC1= Cyc_Absyn_al_qual_type;_TC2= (uintptr_t)0U;_TC3= Cyc_Absyn_empty_tqual(_TC2);_TC4= tvs;_TC5= _TC4->v;_TC6= (struct Cyc_List_List*)_TC5;_TC7= 
Cyc_Tcutil_any_bool(_TC6);_TC8= Cyc_Absyn_false_type;_TC9= 
# 288
Cyc_Absyn_fatptr_type(_TBC,_TC0,_TC1,_TC3,_TC7,_TC8);_TCA= 
# 287
Cyc_Unify_unify(_TB6,_TC9);
# 283
if(_TCA)goto _TL7F;else{goto _TL82;}_TL82: _TCB= t2;{struct Cyc_Core_Opt*_TFF=_cycalloc(sizeof(struct Cyc_Core_Opt));_TCD= & Cyc_Kinds_ek;
# 292
_TFF->v= (struct Cyc_Absyn_Kind*)_TCD;_TCC= (struct Cyc_Core_Opt*)_TFF;}_TCE= tvs;_TCF= Cyc_Absyn_new_evar(_TCC,_TCE);_TD0= Cyc_Absyn_al_qual_type;_TD1= Cyc_Absyn_string_type(_TCF,_TD0);{struct Cyc_Core_Opt*_TFF=_cycalloc(sizeof(struct Cyc_Core_Opt));_TD3= & Cyc_Kinds_ek;
_TFF->v= (struct Cyc_Absyn_Kind*)_TD3;_TD2= (struct Cyc_Core_Opt*)_TFF;}_TD4= tvs;_TD5= Cyc_Absyn_new_evar(_TD2,_TD4);_TD6= Cyc_Absyn_al_qual_type;_TD7= (uintptr_t)0U;_TD8= Cyc_Absyn_const_tqual(_TD7);_TD9= tvs;_TDA= _TD9->v;_TDB= (struct Cyc_List_List*)_TDA;_TDC= 
Cyc_Tcutil_any_bool(_TDB);_TDD= Cyc_Absyn_false_type;_TDE= 
# 292
Cyc_Absyn_fatptr_type(_TD1,_TD5,_TD6,_TD8,_TDC,_TDD);_TDF= 
# 291
Cyc_Unify_unify(_TCB,_TDE);
# 283
if(_TDF)goto _TL7F;else{goto _TL83;}_TL83: _TE0= t2;{struct Cyc_Core_Opt*_TFF=_cycalloc(sizeof(struct Cyc_Core_Opt));_TE2= & Cyc_Kinds_ek;
# 296
_TFF->v= (struct Cyc_Absyn_Kind*)_TE2;_TE1= (struct Cyc_Core_Opt*)_TFF;}_TE3= tvs;_TE4= Cyc_Absyn_new_evar(_TE1,_TE3);_TE5= Cyc_Absyn_al_qual_type;_TE6= Cyc_Absyn_const_string_type(_TE4,_TE5);{struct Cyc_Core_Opt*_TFF=_cycalloc(sizeof(struct Cyc_Core_Opt));_TE8= & Cyc_Kinds_ek;
_TFF->v= (struct Cyc_Absyn_Kind*)_TE8;_TE7= (struct Cyc_Core_Opt*)_TFF;}_TE9= tvs;_TEA= Cyc_Absyn_new_evar(_TE7,_TE9);_TEB= Cyc_Absyn_al_qual_type;_TEC= (uintptr_t)0U;_TED= Cyc_Absyn_const_tqual(_TEC);_TEE= tvs;_TEF= _TEE->v;_TF0= (struct Cyc_List_List*)_TEF;_TF1= 
Cyc_Tcutil_any_bool(_TF0);_TF2= Cyc_Absyn_false_type;_TF3= 
# 296
Cyc_Absyn_fatptr_type(_TE6,_TEA,_TEB,_TED,_TF1,_TF2);_TF4= 
# 295
Cyc_Unify_unify(_TE0,_TF3);
# 283
if(_TF4)goto _TL7F;else{goto _TL84;}
# 299
_TL84:{struct Cyc_Warn_String_Warn_Warg_struct _TFF;_TFF.tag= 0;({__typeof__(_tag_fat("second argument of main has type ",sizeof(char),34U))_T100=_tag_fat("second argument of main has type ",sizeof(char),34U);_TFF.f1= _T100;});_TF5= _TFF;}{struct Cyc_Warn_String_Warn_Warg_struct _TFF=_TF5;{struct Cyc_Warn_Typ_Warn_Warg_struct _T100;_T100.tag= 2;_T100.f1= t2;_TF6= _T100;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T100=_TF6;{struct Cyc_Warn_String_Warn_Warg_struct _T101;_T101.tag= 0;({__typeof__(_tag_fat(" instead of char??",sizeof(char),19U))_T102=_tag_fat(" instead of char??",sizeof(char),19U);_T101.f1= _T102;});_TF7= _T101;}{struct Cyc_Warn_String_Warn_Warg_struct _T101=_TF7;void*_T102[3];_T102[0]= & _TFF;_T102[1]= & _T100;_T102[2]= & _T101;_TF8= loc;_TF9= _tag_fat(_T102,sizeof(void*),3);Cyc_Warn_err2(_TF8,_TF9);}}}goto _TL80;_TL7F: _TL80:;}}}goto _TL7C;_TL7B: _TL7C:;}}goto _TL75;_TL74: _TL75:;}goto _TL67;_TL66: _TL67:;}}}}}}
# 307
static void Cyc_Tc_tcOneTypedef(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,uintptr_t loc,struct Cyc_Absyn_Typedefdecl*td){uintptr_t _T0;struct Cyc_Absyn_Typedefdecl*_T1;struct Cyc_List_List*_T2;struct Cyc_Absyn_Typedefdecl*_T3;struct Cyc_List_List*_T4;struct Cyc_Absyn_Typedefdecl*_T5;void*_T6;struct Cyc_Tc_TcContext*_T7;uintptr_t _T8;struct Cyc_Tcenv_Tenv*_T9;struct Cyc_Absyn_Typedefdecl*_TA;struct Cyc_List_List*_TB;struct Cyc_Absyn_Kind*_TC;struct Cyc_Absyn_Kind*_TD;intptr_t _TE;intptr_t _TF;struct Cyc_Absyn_Typedefdecl*_T10;void*_T11;struct Cyc_Absyn_Typedefdecl*_T12;uintptr_t _T13;struct Cyc_Absyn_Typedefdecl*_T14;struct Cyc_Absyn_Tqual _T15;intptr_t _T16;struct Cyc_Absyn_Typedefdecl*_T17;void*_T18;void*_T19;struct Cyc_Absyn_Typedefdecl*_T1A;struct Cyc_List_List*_T1B;void*_T1C;struct Cyc_Absyn_Tvar*_T1D;void*_T1E;int*_T1F;unsigned _T20;struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T21;struct Cyc_Core_Opt**_T22;struct Cyc_Absyn_Typedefdecl*_T23;void*_T24;struct Cyc_Warn_String_Warn_Warg_struct _T25;struct Cyc_Warn_Tvar_Warn_Warg_struct _T26;struct Cyc_List_List*_T27;void*_T28;struct Cyc_Warn_String_Warn_Warg_struct _T29;uintptr_t _T2A;struct _fat_ptr _T2B;struct Cyc_Core_Opt**_T2C;struct Cyc_Core_Opt*_T2D;struct Cyc_Absyn_Kind*_T2E;struct Cyc_Absyn_Kind*_T2F;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T30;struct Cyc_Core_Opt**_T31;struct Cyc_Core_Opt**_T32;struct Cyc_Core_Opt*_T33;struct Cyc_List_List*_T34;_T0= loc;_T1= td;_T2= _T1->tvs;
Cyc_Tcutil_check_unique_tvars(_T0,_T2);_T3= td;_T4= _T3->tvs;
Cyc_Tcutil_add_tvar_identities(_T4);_T5= td;_T6= _T5->defn;
if(_T6==0)goto _TL85;_T7= ctx;_T8= loc;_T9= te;_TA= td;_TB= _TA->tvs;_TC= & Cyc_Kinds_ak;_TD= (struct Cyc_Absyn_Kind*)_TC;_TE= (intptr_t)0;_TF= (intptr_t)1;_T10= td;_T11= _T10->defn;
Cyc_Tctyp_check_type(_T7,_T8,_T9,_TB,_TD,_TE,_TF,_T11);_T12= td;_T13= loc;_T14= td;_T15= _T14->tq;_T16= _T15.print_const;_T17= td;_T18= _T17->defn;_T19= 
_check_null(_T18);({__typeof__(Cyc_Tcutil_extract_const_from_typedef(_T13,_T16,_T19))_T35=Cyc_Tcutil_extract_const_from_typedef(_T13,_T16,_T19);_T12->tq.real_const= _T35;});goto _TL86;_TL85: _TL86: _T1A= td;{
# 316
struct Cyc_List_List*tvs=_T1A->tvs;_TL8A: if(tvs!=0)goto _TL88;else{goto _TL89;}
_TL88: _T1B= tvs;_T1C= _T1B->hd;_T1D= (struct Cyc_Absyn_Tvar*)_T1C;_T1E= _T1D->kind;{void*_T35=Cyc_Kinds_compress_kb(_T1E);struct Cyc_Absyn_Kind*_T36;void*_T37;_T1F= (int*)_T35;_T20= *_T1F;switch(_T20){case 1:{struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T38=(struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T35;_T21= (struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T35;_T22= & _T21->f1;_T37= (struct Cyc_Core_Opt**)_T22;}{struct Cyc_Core_Opt**f=_T37;_T23= td;_T24= _T23->defn;
# 319
if(_T24==0)goto _TL8C;{struct Cyc_Warn_String_Warn_Warg_struct _T38;_T38.tag= 0;
({__typeof__(_tag_fat("type variable ",sizeof(char),15U))_T39=_tag_fat("type variable ",sizeof(char),15U);_T38.f1= _T39;});_T25= _T38;}{struct Cyc_Warn_String_Warn_Warg_struct _T38=_T25;{struct Cyc_Warn_Tvar_Warn_Warg_struct _T39;_T39.tag= 7;_T27= tvs;_T28= _T27->hd;_T39.f1= (struct Cyc_Absyn_Tvar*)_T28;_T26= _T39;}{struct Cyc_Warn_Tvar_Warn_Warg_struct _T39=_T26;{struct Cyc_Warn_String_Warn_Warg_struct _T3A;_T3A.tag= 0;({__typeof__(_tag_fat(" is not used in typedef",sizeof(char),24U))_T3B=_tag_fat(" is not used in typedef",sizeof(char),24U);_T3A.f1= _T3B;});_T29= _T3A;}{struct Cyc_Warn_String_Warn_Warg_struct _T3A=_T29;void*_T3B[3];_T3B[0]= & _T38;_T3B[1]= & _T39;_T3B[2]= & _T3A;_T2A= loc;_T2B= _tag_fat(_T3B,sizeof(void*),3);Cyc_Warn_warn2(_T2A,_T2B);}}}goto _TL8D;_TL8C: _TL8D: _T2C= f;{struct Cyc_Core_Opt*_T38=_cycalloc(sizeof(struct Cyc_Core_Opt));_T2E= & Cyc_Kinds_bk;_T2F= (struct Cyc_Absyn_Kind*)_T2E;
({__typeof__(Cyc_Kinds_kind_to_bound(_T2F))_T39=Cyc_Kinds_kind_to_bound(_T2F);_T38->v= _T39;});_T2D= (struct Cyc_Core_Opt*)_T38;}*_T2C= _T2D;goto _LL0;}case 2:{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T38=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T35;_T30= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T35;_T31= & _T30->f1;_T37= (struct Cyc_Core_Opt**)_T31;_T36= _T38->f2;}{struct Cyc_Core_Opt**f=(struct Cyc_Core_Opt**)_T37;struct Cyc_Absyn_Kind*k=_T36;_T32= f;{struct Cyc_Core_Opt*_T38=_cycalloc(sizeof(struct Cyc_Core_Opt));
# 324
({__typeof__(Cyc_Kinds_kind_to_bound(k))_T39=Cyc_Kinds_kind_to_bound(k);_T38->v= _T39;});_T33= (struct Cyc_Core_Opt*)_T38;}*_T32= _T33;goto _LL0;}default: goto _TL87;}_LL0:;}_TL87: _T34= tvs;
# 316
tvs= _T34->tl;goto _TL8A;_TL89:;}}
# 377
static void Cyc_Tc_tcTypedefdecl(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,uintptr_t loc,struct Cyc_Absyn_Typedefdecl*td){struct Cyc_Absyn_Typedefdecl*_T0;struct Cyc_Tc_TcContext*_T1;intptr_t _T2;struct Cyc_String_pa_PrintArg_struct _T3;struct _tuple1*_T4;struct _tuple1 _T5;struct _fat_ptr*_T6;struct Cyc___cycFILE*_T7;struct _fat_ptr _T8;struct _fat_ptr _T9;struct Cyc_Tcenv_Tenv*_TA;struct Cyc_Tcenv_Genv*_TB;struct Cyc_Dict_Dict _TC;struct _tuple1*_TD;void*_TE;void**_TF;struct Cyc_Tcenv_Tenv*_T10;struct Cyc_Tcenv_Genv*_T11;struct Cyc_Tcenv_Tenv*_T12;struct Cyc_Tcenv_Genv*_T13;struct Cyc_Dict_Dict _T14;struct _tuple1*_T15;void*_T16;struct Cyc_Absyn_Typedefdecl*_T17;void*_T18;struct Cyc_Tcenv_Tenv*_T19;struct Cyc_Tcenv_Genv*_T1A;struct Cyc_Tcenv_Tenv*_T1B;struct Cyc_Tcenv_Genv*_T1C;struct Cyc_Dict_Dict _T1D;struct _tuple1*_T1E;void*_T1F;struct Cyc_Absyn_Typedefdecl*_T20;struct Cyc_Absyn_Typedefdecl**_T21;struct Cyc_Absyn_Typedefdecl*_T22;uintptr_t _T23;struct _fat_ptr*_T24;struct _fat_ptr*_T25;struct Cyc_Absyn_Typedefdecl*_T26;uintptr_t _T27;struct Cyc_Tcenv_Tenv*_T28;struct Cyc_Tcenv_Genv*_T29;struct Cyc_Tcenv_Tenv*_T2A;struct Cyc_Tcenv_Genv*_T2B;struct Cyc_Dict_Dict _T2C;struct _tuple1*_T2D;void*_T2E;struct Cyc_Absyn_Typedefdecl*_T2F;void*_T30;_T0= td;{
struct _tuple1*q=_T0->name;_T1= 
_check_null(ctx);_T2= _T1->debug;if(!_T2)goto _TL8E;{struct Cyc_String_pa_PrintArg_struct _T31;_T31.tag= 0;_T4= q;_T5= *_T4;_T6= _T5.f1;
_T31.f1= *_T6;_T3= _T31;}{struct Cyc_String_pa_PrintArg_struct _T31=_T3;void*_T32[1];_T32[0]= & _T31;_T7= Cyc_stderr;_T8= _tag_fat("type-checking typedefdecl %s",sizeof(char),29U);_T9= _tag_fat(_T32,sizeof(void*),1);Cyc_fprintf(_T7,_T8,_T9);}goto _TL8F;_TL8E: _TL8F: _TA= te;_TB= _TA->ae;_TC= _TB->typedefs;_TD= q;_TE= (void*)_TD;_TF= Cyc_Dict_lookup_opt(_TC,_TE);{
# 384
struct Cyc_Absyn_Typedefdecl**_T31=(struct Cyc_Absyn_Typedefdecl**)_TF;struct Cyc_Absyn_Typedefdecl**_T32;if(_T31!=0)goto _TL90;
# 387
Cyc_Tc_tcOneTypedef(ctx,te,loc,td);_T10= te;_T11= _T10->ae;_T12= te;_T13= _T12->ae;_T14= _T13->typedefs;_T15= q;_T16= (void*)_T15;_T17= td;_T18= (void*)_T17;
# 389
({__typeof__(Cyc_Dict_insert(_T14,_T16,_T18))_T33=Cyc_Dict_insert(_T14,_T16,_T18);_T11->typedefs= _T33;});goto _LL0;_TL90: _T32= _T31;{struct Cyc_Absyn_Typedefdecl**tdold=_T32;_T19= te;_T1A= _T19->ae;_T1B= te;_T1C= _T1B->ae;_T1D= _T1C->typedefs;_T1E= q;_T1F= (void*)_T1E;
# 392
({__typeof__(Cyc_Dict_delete(_T1D,_T1F))_T33=Cyc_Dict_delete(_T1D,_T1F);_T1A->typedefs= _T33;});
Cyc_Tc_tcOneTypedef(ctx,te,loc,td);{
struct _fat_ptr msg=_tag_fat("Typedef redeclaration",sizeof(char),22U);_T20= td;_T21= tdold;_T22= *_T21;_T23= loc;_T24= & msg;_T25= (struct _fat_ptr*)_T24;{
struct Cyc_Absyn_Typedefdecl*td2=Cyc_Tcdecl_merge_typedefdecl(_T20,_T22,_T23,_T25);_T26= td2;_T27= (uintptr_t)_T26;
if(!_T27)goto _TL92;_T28= te;_T29= _T28->ae;_T2A= te;_T2B= _T2A->ae;_T2C= _T2B->typedefs;_T2D= q;_T2E= (void*)_T2D;_T2F= td2;_T30= (void*)_T2F;
({__typeof__(Cyc_Dict_insert(_T2C,_T2E,_T30))_T33=Cyc_Dict_insert(_T2C,_T2E,_T30);_T29->typedefs= _T33;});goto _TL93;_TL92: _TL93: goto _LL0;}}}_LL0:;}}}extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);int  __attribute__((weak )) Cyc_strptrcmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_strptrcmp((struct _fat_ptr*)a0,(struct _fat_ptr*)a1);}const struct _CycFn Cyc_strptrcmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_strptrcmp__entry,(void(*)(void))Cyc_strptrcmp};extern void*Cyc_Core_fst(struct _tuple0*);void* __attribute__((weak )) Cyc_Core_fst__entry(const struct _CycFn*self,void*a0){return Cyc_Core_fst((struct _tuple0*)a0);}const struct _CycFn Cyc_Core_fst__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Core_fst__entry,(void(*)(void))Cyc_Core_fst};
# 403
static void Cyc_Tc_tcAggrImpl(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,uintptr_t loc,enum Cyc_Absyn_AggrKind str_or_union,struct Cyc_List_List*flagged_tvs,struct Cyc_List_List*effc,struct Cyc_List_List**qb,struct Cyc_List_List*fields){const struct _CycFn*_T0;struct Cyc_List_List*_T1;struct Cyc_List_List*_T2;int*_T3;unsigned _T4;void*_T5;void*_T6;void*_T7;void*_T8;struct Cyc_Tc_TcContext*_T9;uintptr_t _TA;struct Cyc_Tcenv_Tenv*_TB;struct Cyc_List_List*_TC;struct Cyc_Absyn_Kind*_TD;struct Cyc_Absyn_Kind*_TE;intptr_t _TF;intptr_t _T10;void*_T11;struct Cyc_Tc_TcContext*_T12;uintptr_t _T13;struct Cyc_Tcenv_Tenv*_T14;struct Cyc_List_List*_T15;struct Cyc_Absyn_Kind*_T16;struct Cyc_Absyn_Kind*_T17;intptr_t _T18;intptr_t _T19;void*_T1A;void*_T1B;struct Cyc_Tc_TcContext*_T1C;uintptr_t _T1D;struct Cyc_Tcenv_Tenv*_T1E;struct Cyc_List_List*_T1F;struct Cyc_Absyn_Kind*_T20;struct Cyc_Absyn_Kind*_T21;intptr_t _T22;intptr_t _T23;void*_T24;struct Cyc_List_List*_T25;struct Cyc_List_List*_T26;void*_T27;const struct _CycFn*_T28;struct Cyc_List_List*_T29;struct _fat_ptr*_T2A;void*_T2B;intptr_t _T2C;struct Cyc_Warn_String_Warn_Warg_struct _T2D;struct Cyc_Warn_String_Warn_Warg_struct _T2E;struct _fat_ptr*_T2F;uintptr_t _T30;struct _fat_ptr _T31;struct _fat_ptr*_T32;struct _fat_ptr _T33;struct _fat_ptr _T34;int _T35;struct Cyc_List_List*_T36;struct _RegionHandle*_T37;struct Cyc_Absyn_Kind*_T38;enum Cyc_Absyn_AggrKind _T39;int _T3A;struct Cyc_List_List*_T3B;struct Cyc_List_List*_T3C;enum Cyc_Absyn_AggrKind _T3D;int _T3E;struct Cyc_Absyn_Kind*_T3F;struct Cyc_Tc_TcContext*_T40;uintptr_t _T41;struct Cyc_Tcenv_Tenv*_T42;struct Cyc_List_List*_T43;struct Cyc_List_List**_T44;struct Cyc_Absyn_Kind*_T45;intptr_t _T46;intptr_t _T47;void*_T48;struct Cyc_List_List*_T49;void*_T4A;struct Cyc_Absyn_Aggrfield*_T4B;uintptr_t _T4C;struct Cyc_List_List*_T4D;void*_T4E;struct Cyc_Absyn_Aggrfield*_T4F;struct Cyc_Absyn_Tqual _T50;intptr_t _T51;void*_T52;struct Cyc_Absyn_Exp*_T53;uintptr_t _T54;enum Cyc_Absyn_AggrKind _T55;int _T56;struct Cyc_Warn_String_Warn_Warg_struct _T57;uintptr_t _T58;struct _fat_ptr _T59;intptr_t _T5A;struct Cyc_Warn_String_Warn_Warg_struct _T5B;struct Cyc_Warn_Typ_Warn_Warg_struct _T5C;struct Cyc_Absyn_Exp*_T5D;void*_T5E;struct Cyc_Warn_String_Warn_Warg_struct _T5F;struct Cyc_Absyn_Exp*_T60;uintptr_t _T61;struct _fat_ptr _T62;struct Cyc_Tc_TcContext*_T63;struct Cyc_Absyn_Exp*_T64;uintptr_t _T65;struct Cyc_Tcenv_Tenv*_T66;struct Cyc_List_List*_T67;struct Cyc_List_List**_T68;struct Cyc_Absyn_Kind*_T69;struct Cyc_Absyn_Kind*_T6A;intptr_t _T6B;intptr_t _T6C;struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T6D;void*_T6E;struct Cyc_AssnDef_AssnMap _T6F;void*_T70;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T71;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T72;void*_T73;intptr_t _T74;struct Cyc_Warn_String_Warn_Warg_struct _T75;struct Cyc_Absyn_Exp*_T76;uintptr_t _T77;struct _fat_ptr _T78;void*_T79;struct Cyc_List_List*_T7A;void*_T7B;void*_T7C;intptr_t _T7D;struct Cyc_Warn_String_Warn_Warg_struct _T7E;struct Cyc_Warn_String_Warn_Warg_struct _T7F;struct Cyc_Warn_String_Warn_Warg_struct _T80;struct Cyc_Warn_String_Warn_Warg_struct _T81;struct Cyc_List_List*_T82;void*_T83;struct Cyc_Absyn_Exp*_T84;uintptr_t _T85;struct _fat_ptr _T86;struct Cyc_List_List*_T87;struct Cyc_List_List*_T88;struct _RegionHandle*_T89;struct Cyc_Warn_String_Warn_Warg_struct _T8A;uintptr_t _T8B;struct _fat_ptr _T8C;struct Cyc_List_List*_T8D;struct _RegionHandle _T8E=_new_region(0U,"uprev_rgn");struct _RegionHandle*uprev_rgn=& _T8E;_push_region(uprev_rgn);_T0= & Cyc_Core_fst__fn;_T1= flagged_tvs;{
# 409
struct Cyc_List_List*tvs=Cyc_List_map(_T0,_T1);
_TL97: if(effc!=0)goto _TL95;else{goto _TL96;}
_TL95: _T2= effc;{void*_T8F=_T2->hd;void*_T90;void*_T91;_T3= (int*)_T8F;_T4= *_T3;switch(_T4){case 1:{struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_T92=(struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*)_T8F;_T5= _T92->f1;_T91= (void*)_T5;_T6= _T92->f2;_T90= (void*)_T6;}{void*e1=_T91;void*e2=_T90;_T91= e1;_T90= e2;goto _LL4;}case 2:{struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*_T92=(struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*)_T8F;_T7= _T92->f1;_T91= (void*)_T7;_T8= _T92->f2;_T90= (void*)_T8;}_LL4: {void*e1=_T91;void*e2=_T90;_T9= ctx;_TA= loc;_TB= te;_TC= tvs;_TD= & Cyc_Kinds_ek;_TE= (struct Cyc_Absyn_Kind*)_TD;_TF= (intptr_t)0;_T10= (intptr_t)0;_T11= e1;
# 415
Cyc_Tctyp_check_type(_T9,_TA,_TB,_TC,_TE,_TF,_T10,_T11);_T12= ctx;_T13= loc;_T14= te;_T15= tvs;_T16= & Cyc_Kinds_ek;_T17= (struct Cyc_Absyn_Kind*)_T16;_T18= (intptr_t)0;_T19= (intptr_t)0;_T1A= e2;
Cyc_Tctyp_check_type(_T12,_T13,_T14,_T15,_T17,_T18,_T19,_T1A);goto _LL0;}default:{struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*_T92=(struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*)_T8F;_T1B= _T92->f1;_T91= (void*)_T1B;}{void*e1=_T91;_T1C= ctx;_T1D= loc;_T1E= te;_T1F= tvs;_T20= & Cyc_Kinds_ek;_T21= (struct Cyc_Absyn_Kind*)_T20;_T22= (intptr_t)0;_T23= (intptr_t)0;_T24= e1;
# 419
Cyc_Tctyp_check_type(_T1C,_T1D,_T1E,_T1F,_T21,_T22,_T23,_T24);goto _LL0;}}_LL0:;}_T25= effc;
# 410
effc= _T25->tl;goto _TL97;_TL96: {
# 424
struct Cyc_List_List*prev_fields=0;
struct Cyc_List_List*prev_requires=0;
struct Cyc_List_List*fs=fields;_TL9C: if(fs!=0)goto _TL9A;else{goto _TL9B;}
_TL9A: _T26= fs;_T27= _T26->hd;{struct Cyc_Absyn_Aggrfield*_T8F=(struct Cyc_Absyn_Aggrfield*)_T27;struct Cyc_Absyn_Exp*_T90;struct Cyc_List_List*_T91;struct Cyc_Absyn_Exp*_T92;void*_T93;struct Cyc_Absyn_Tqual _T94;struct _fat_ptr*_T95;{struct Cyc_Absyn_Aggrfield _T96=*_T8F;_T95= _T96.name;_T94= _T96.tq;_T93= _T96.type;_T92= _T96.width;_T91= _T96.attributes;_T90= _T96.requires_clause;}{struct _fat_ptr*fn=_T95;struct Cyc_Absyn_Tqual tq=_T94;void*t=_T93;struct Cyc_Absyn_Exp*width=_T92;struct Cyc_List_List*atts=_T91;struct Cyc_Absyn_Exp*requires_clause=_T90;_T28= & Cyc_strptrcmp__fn;_T29= prev_fields;_T2A= fn;_T2B= (void*)_T2A;_T2C= 
# 429
Cyc_List_mem(_T28,_T29,_T2B);if(!_T2C)goto _TL9D;{struct Cyc_Warn_String_Warn_Warg_struct _T96;_T96.tag= 0;
({__typeof__(_tag_fat("duplicate member ",sizeof(char),18U))_T97=_tag_fat("duplicate member ",sizeof(char),18U);_T96.f1= _T97;});_T2D= _T96;}{struct Cyc_Warn_String_Warn_Warg_struct _T96=_T2D;{struct Cyc_Warn_String_Warn_Warg_struct _T97;_T97.tag= 0;_T2F= fn;_T97.f1= *_T2F;_T2E= _T97;}{struct Cyc_Warn_String_Warn_Warg_struct _T97=_T2E;void*_T98[2];_T98[0]= & _T96;_T98[1]= & _T97;_T30= loc;_T31= _tag_fat(_T98,sizeof(void*),2);Cyc_Warn_err2(_T30,_T31);}}goto _TL9E;_TL9D: _TL9E: _T32= fn;_T33= *_T32;_T34= 
# 433
_tag_fat("",sizeof(char),1U);_T35= Cyc_strcmp(_T33,_T34);if(_T35==0)goto _TL9F;_T37= uprev_rgn;{struct Cyc_List_List*_T96=_region_malloc(_T37,0U,sizeof(struct Cyc_List_List));
_T96->hd= fn;_T96->tl= prev_fields;_T36= (struct Cyc_List_List*)_T96;}prev_fields= _T36;goto _TLA0;_TL9F: _TLA0: _T38= & Cyc_Kinds_mk;{
# 436
struct Cyc_Absyn_Kind*field_kind=(struct Cyc_Absyn_Kind*)_T38;_T39= str_or_union;_T3A= (int)_T39;
# 440
if(_T3A==1)goto _TLA3;else{goto _TLA4;}_TLA4: _T3B= fs;_T3C= _T3B->tl;if(_T3C==0)goto _TLA5;else{goto _TLA1;}_TLA5: _T3D= str_or_union;_T3E= (int)_T3D;if(_T3E==0)goto _TLA3;else{goto _TLA1;}
_TLA3: _T3F= & Cyc_Kinds_ak;field_kind= (struct Cyc_Absyn_Kind*)_T3F;goto _TLA2;_TLA1: _TLA2: _T40= ctx;_T41= loc;_T42= te;_T43= flagged_tvs;_T44= qb;_T45= field_kind;_T46= (intptr_t)0;_T47= (intptr_t)0;_T48= t;
Cyc_Tctyp_check_type_with_bounds(_T40,_T41,_T42,_T43,_T44,_T45,_T46,_T47,_T48);_T49= fs;_T4A= _T49->hd;_T4B= (struct Cyc_Absyn_Aggrfield*)_T4A;_T4C= loc;_T4D= fs;_T4E= _T4D->hd;_T4F= (struct Cyc_Absyn_Aggrfield*)_T4E;_T50= _T4F->tq;_T51= _T50.print_const;_T52= t;
# 444
({__typeof__(Cyc_Tcutil_extract_const_from_typedef(_T4C,_T51,_T52))_T96=Cyc_Tcutil_extract_const_from_typedef(_T4C,_T51,_T52);_T4B->tq.real_const= _T96;});
# 447
Cyc_Tcutil_check_bitfield(loc,t,width,fn);_T53= requires_clause;_T54= (uintptr_t)_T53;
# 449
if(!_T54)goto _TLA6;_T55= str_or_union;_T56= (int)_T55;
if(_T56==1)goto _TLA8;{struct Cyc_Warn_String_Warn_Warg_struct _T96;_T96.tag= 0;
({__typeof__(_tag_fat("@requires clauses are allowed only on union members",sizeof(char),52U))_T97=_tag_fat("@requires clauses are allowed only on union members",sizeof(char),52U);_T96.f1= _T97;});_T57= _T96;}{struct Cyc_Warn_String_Warn_Warg_struct _T96=_T57;void*_T97[1];_T97[0]= & _T96;_T58= loc;_T59= _tag_fat(_T97,sizeof(void*),1);Cyc_Warn_err2(_T58,_T59);}goto _TLA9;_TLA8: _TLA9:{
struct Cyc_Tcenv_Tenv*te2=Cyc_Tcenv_allow_valueof(te);
Cyc_Tcexp_tcExp(ctx,te2,0,requires_clause);_T5A= 
Cyc_Tcutil_is_integral(requires_clause);if(_T5A)goto _TLAA;else{goto _TLAC;}
_TLAC:{struct Cyc_Warn_String_Warn_Warg_struct _T96;_T96.tag= 0;({__typeof__(_tag_fat("@requires clause has type ",sizeof(char),27U))_T97=_tag_fat("@requires clause has type ",sizeof(char),27U);_T96.f1= _T97;});_T5B= _T96;}{struct Cyc_Warn_String_Warn_Warg_struct _T96=_T5B;{struct Cyc_Warn_Typ_Warn_Warg_struct _T97;_T97.tag= 2;_T5D= requires_clause;_T5E= _T5D->topt;
({__typeof__(_check_null(_T5E))_T98=_check_null(_T5E);_T97.f1= _T98;});_T5C= _T97;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T97=_T5C;{struct Cyc_Warn_String_Warn_Warg_struct _T98;_T98.tag= 0;({__typeof__(_tag_fat(" instead of integral type",sizeof(char),26U))_T99=_tag_fat(" instead of integral type",sizeof(char),26U);_T98.f1= _T99;});_T5F= _T98;}{struct Cyc_Warn_String_Warn_Warg_struct _T98=_T5F;void*_T99[3];_T99[0]= & _T96;_T99[1]= & _T97;_T99[2]= & _T98;_T60= requires_clause;_T61= _T60->loc;_T62= _tag_fat(_T99,sizeof(void*),3);Cyc_Warn_err2(_T61,_T62);}}}goto _TLAB;
# 458
_TLAA: _T63= ctx;_T64= requires_clause;_T65= _T64->loc;_T66= te;_T67= flagged_tvs;_T68= qb;_T69= & Cyc_Kinds_ik;_T6A= (struct Cyc_Absyn_Kind*)_T69;_T6B= (intptr_t)0;_T6C= (intptr_t)0;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T96=_cycalloc(sizeof(struct Cyc_Absyn_ValueofType_Absyn_Type_struct));_T96->tag= 9;
_T96->f1= requires_clause;_T6D= (struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_T96;}_T6E= (void*)_T6D;
# 458
Cyc_Tctyp_check_type_with_bounds(_T63,_T65,_T66,_T67,_T68,_T6A,_T6B,_T6C,_T6E);{
# 461
struct Cyc_AssnDef_AssnMap assnmap=Cyc_Vcgen_clause2assn(requires_clause);_T6F= assnmap;{
void*req_assn=_T6F.assn;_T70= req_assn;_T71= & Cyc_AssnDef_false_assn;_T72= (struct Cyc_AssnDef_False_AssnDef_Assn_struct*)_T71;_T73= (void*)_T72;_T74= 
# 464
Cyc_PrattProver_constraint_prove(_T70,_T73);if(!_T74)goto _TLAD;{struct Cyc_Warn_String_Warn_Warg_struct _T96;_T96.tag= 0;
({__typeof__(_tag_fat("@requires clause may be unsatisfiable",sizeof(char),38U))_T97=_tag_fat("@requires clause may be unsatisfiable",sizeof(char),38U);_T96.f1= _T97;});_T75= _T96;}{struct Cyc_Warn_String_Warn_Warg_struct _T96=_T75;void*_T97[1];_T97[0]= & _T96;_T76= requires_clause;_T77= _T76->loc;_T78= _tag_fat(_T97,sizeof(void*),1);Cyc_Warn_err2(_T77,_T78);}goto _TLAE;_TLAD: _TLAE:{
# 470
struct Cyc_List_List*p=prev_requires;_TLB2: if(p!=0)goto _TLB0;else{goto _TLB1;}
_TLB0: _T79= req_assn;_T7A= p;_T7B= _T7A->hd;_T7C= Cyc_AssnDef_not(_T7B);_T7D= Cyc_PrattProver_constraint_prove(_T79,_T7C);if(_T7D)goto _TLB3;else{goto _TLB5;}
_TLB5:{struct Cyc_Warn_String_Warn_Warg_struct _T96;_T96.tag= 0;({__typeof__(_tag_fat("@requires clause ",sizeof(char),18U))_T97=_tag_fat("@requires clause ",sizeof(char),18U);_T96.f1= _T97;});_T7E= _T96;}{struct Cyc_Warn_String_Warn_Warg_struct _T96=_T7E;{struct Cyc_Warn_String_Warn_Warg_struct _T97;_T97.tag= 0;({__typeof__(Cyc_AssnDef_assn2string(req_assn))_T98=Cyc_AssnDef_assn2string(req_assn);_T97.f1= _T98;});_T7F= _T97;}{struct Cyc_Warn_String_Warn_Warg_struct _T97=_T7F;{struct Cyc_Warn_String_Warn_Warg_struct _T98;_T98.tag= 0;
({__typeof__(_tag_fat(" may overlap with previous clauses ",sizeof(char),36U))_T99=_tag_fat(" may overlap with previous clauses ",sizeof(char),36U);_T98.f1= _T99;});_T80= _T98;}{struct Cyc_Warn_String_Warn_Warg_struct _T98=_T80;{struct Cyc_Warn_String_Warn_Warg_struct _T99;_T99.tag= 0;_T82= p;_T83= _T82->hd;({__typeof__(Cyc_AssnDef_assn2string(_T83))_T9A=Cyc_AssnDef_assn2string(_T83);_T99.f1= _T9A;});_T81= _T99;}{struct Cyc_Warn_String_Warn_Warg_struct _T99=_T81;void*_T9A[4];_T9A[0]= & _T96;_T9A[1]= & _T97;_T9A[2]= & _T98;_T9A[3]= & _T99;_T84= requires_clause;_T85= _T84->loc;_T86= _tag_fat(_T9A,sizeof(void*),4);Cyc_Warn_err2(_T85,_T86);}}}}goto _TLB4;_TLB3: _TLB4: _T87= p;
# 470
p= _T87->tl;goto _TLB2;_TLB1:;}_T89= uprev_rgn;{struct Cyc_List_List*_T96=_region_malloc(_T89,0U,sizeof(struct Cyc_List_List));
# 475
_T96->hd= req_assn;_T96->tl= prev_requires;_T88= (struct Cyc_List_List*)_T96;}prev_requires= _T88;}}_TLAB:;}goto _TLA7;
# 478
_TLA6: if(prev_requires==0)goto _TLB6;{struct Cyc_Warn_String_Warn_Warg_struct _T96;_T96.tag= 0;
({__typeof__(_tag_fat("if one field has a @requires clause, they all must",sizeof(char),51U))_T97=_tag_fat("if one field has a @requires clause, they all must",sizeof(char),51U);_T96.f1= _T97;});_T8A= _T96;}{struct Cyc_Warn_String_Warn_Warg_struct _T96=_T8A;void*_T97[1];_T97[0]= & _T96;_T8B= loc;_T8C= _tag_fat(_T97,sizeof(void*),1);Cyc_Warn_err2(_T8B,_T8C);}goto _TLB7;_TLB6: _TLB7: _TLA7:;}}}_T8D= fs;
# 426
fs= _T8D->tl;goto _TL9C;_TL9B:;}}_pop_region();}
# 483
static void Cyc_Tc_rule_out_memkind(uintptr_t loc,struct _tuple1*n,struct Cyc_List_List*tvs){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Tvar*_T2;void*_T3;int*_T4;unsigned _T5;struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T6;struct Cyc_Core_Opt**_T7;struct Cyc_Core_Opt**_T8;struct Cyc_Core_Opt*_T9;struct Cyc_Absyn_Kind*_TA;struct Cyc_Absyn_Kind*_TB;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_TC;struct Cyc_Absyn_Kind*_TD;struct Cyc_Absyn_Kind*_TE;enum Cyc_Absyn_KindQual _TF;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T10;struct Cyc_Core_Opt**_T11;struct Cyc_Absyn_Kind*_T12;struct Cyc_Core_Opt**_T13;struct Cyc_Core_Opt*_T14;struct Cyc_Absyn_Kind*_T15;struct Cyc_Absyn_Kind*_T16;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T17;struct Cyc_Core_Opt**_T18;struct Cyc_Core_Opt**_T19;struct Cyc_Core_Opt*_T1A;struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T1B;struct Cyc_Absyn_Kind*_T1C;struct Cyc_Absyn_Kind*_T1D;enum Cyc_Absyn_KindQual _T1E;struct Cyc_Absyn_Kind*_T1F;struct Cyc_Warn_String_Warn_Warg_struct _T20;struct Cyc_Warn_Qvar_Warn_Warg_struct _T21;struct Cyc_Warn_String_Warn_Warg_struct _T22;struct Cyc_Warn_Tvar_Warn_Warg_struct _T23;struct Cyc_List_List*_T24;void*_T25;struct Cyc_Warn_String_Warn_Warg_struct _T26;struct Cyc_Warn_Kind_Warn_Warg_struct _T27;struct Cyc_Absyn_Kind*_T28;uintptr_t _T29;struct _fat_ptr _T2A;struct Cyc_List_List*_T2B;
struct Cyc_List_List*tvs2=tvs;_TLBB: if(tvs2!=0)goto _TLB9;else{goto _TLBA;}
_TLB9: _T0= tvs2;_T1= _T0->hd;_T2= (struct Cyc_Absyn_Tvar*)_T1;_T3= _T2->kind;{void*_T2C=Cyc_Kinds_compress_kb(_T3);struct Cyc_Absyn_Kind*_T2D;enum Cyc_Absyn_AliasHint _T2E;void*_T2F;_T4= (int*)_T2C;_T5= *_T4;switch(_T5){case 1:{struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T30=(struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T2C;_T6= (struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T2C;_T7= & _T6->f1;_T2F= (struct Cyc_Core_Opt**)_T7;}{struct Cyc_Core_Opt**f=_T2F;_T8= f;{struct Cyc_Core_Opt*_T30=_cycalloc(sizeof(struct Cyc_Core_Opt));_TA= & Cyc_Kinds_bk;_TB= (struct Cyc_Absyn_Kind*)_TA;
# 487
({__typeof__(Cyc_Kinds_kind_to_bound(_TB))_T31=Cyc_Kinds_kind_to_bound(_TB);_T30->v= _T31;});_T9= (struct Cyc_Core_Opt*)_T30;}*_T8= _T9;goto _TLB8;}case 2: _TC= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T2C;_TD= _TC->f2;_TE= (struct Cyc_Absyn_Kind*)_TD;_TF= _TE->kind;if(_TF!=Cyc_Absyn_MemKind)goto _TLBD;{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T30=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T2C;_T10= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T2C;_T11= & _T10->f1;_T2F= (struct Cyc_Core_Opt**)_T11;_T12= _T30->f2;{struct Cyc_Absyn_Kind _T31=*_T12;_T2E= _T31.aliashint;}}{struct Cyc_Core_Opt**f=_T2F;enum Cyc_Absyn_AliasHint a=_T2E;_T13= f;{struct Cyc_Core_Opt*_T30=_cycalloc(sizeof(struct Cyc_Core_Opt));_T15= & Cyc_Kinds_bk;_T16= (struct Cyc_Absyn_Kind*)_T15;
# 494
({__typeof__(Cyc_Kinds_kind_to_bound(_T16))_T31=Cyc_Kinds_kind_to_bound(_T16);_T30->v= _T31;});_T14= (struct Cyc_Core_Opt*)_T30;}*_T13= _T14;goto _TLB8;}_TLBD:{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T30=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T2C;_T17= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T2C;_T18= & _T17->f1;_T2F= (struct Cyc_Core_Opt**)_T18;_T2D= _T30->f2;}{struct Cyc_Core_Opt**f=(struct Cyc_Core_Opt**)_T2F;struct Cyc_Absyn_Kind*k=_T2D;_T19= f;{struct Cyc_Core_Opt*_T30=_cycalloc(sizeof(struct Cyc_Core_Opt));
# 501
({__typeof__(Cyc_Kinds_kind_to_bound(k))_T31=Cyc_Kinds_kind_to_bound(k);_T30->v= _T31;});_T1A= (struct Cyc_Core_Opt*)_T30;}*_T19= _T1A;goto _TLB8;}default: _T1B= (struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T2C;_T1C= _T1B->f1;_T1D= (struct Cyc_Absyn_Kind*)_T1C;_T1E= _T1D->kind;if(_T1E!=Cyc_Absyn_MemKind)goto _TLBF;{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T30=(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T2C;_T1F= _T30->f1;{struct Cyc_Absyn_Kind _T31=*_T1F;_T2E= _T31.aliashint;}}{enum Cyc_Absyn_AliasHint a=_T2E;{struct Cyc_Warn_String_Warn_Warg_struct _T30;_T30.tag= 0;
# 504
({__typeof__(_tag_fat("type ",sizeof(char),6U))_T31=_tag_fat("type ",sizeof(char),6U);_T30.f1= _T31;});_T20= _T30;}{struct Cyc_Warn_String_Warn_Warg_struct _T30=_T20;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T31;_T31.tag= 1;_T31.f1= n;_T21= _T31;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T31=_T21;{struct Cyc_Warn_String_Warn_Warg_struct _T32;_T32.tag= 0;({__typeof__(_tag_fat(" attempts to abstract type variable ",sizeof(char),37U))_T33=_tag_fat(" attempts to abstract type variable ",sizeof(char),37U);_T32.f1= _T33;});_T22= _T32;}{struct Cyc_Warn_String_Warn_Warg_struct _T32=_T22;{struct Cyc_Warn_Tvar_Warn_Warg_struct _T33;_T33.tag= 7;_T24= tvs2;_T25= _T24->hd;_T33.f1= (struct Cyc_Absyn_Tvar*)_T25;_T23= _T33;}{struct Cyc_Warn_Tvar_Warn_Warg_struct _T33=_T23;{struct Cyc_Warn_String_Warn_Warg_struct _T34;_T34.tag= 0;({__typeof__(_tag_fat(" of kind ",sizeof(char),10U))_T35=_tag_fat(" of kind ",sizeof(char),10U);_T34.f1= _T35;});_T26= _T34;}{struct Cyc_Warn_String_Warn_Warg_struct _T34=_T26;{struct Cyc_Warn_Kind_Warn_Warg_struct _T35;_T35.tag= 9;{struct Cyc_Absyn_Kind*_T36=_cycalloc(sizeof(struct Cyc_Absyn_Kind));
_T36->kind= 1U;_T36->aliashint= a;_T28= (struct Cyc_Absyn_Kind*)_T36;}_T35.f1= _T28;_T27= _T35;}{struct Cyc_Warn_Kind_Warn_Warg_struct _T35=_T27;void*_T36[6];_T36[0]= & _T30;_T36[1]= & _T31;_T36[2]= & _T32;_T36[3]= & _T33;_T36[4]= & _T34;_T36[5]= & _T35;_T29= loc;_T2A= _tag_fat(_T36,sizeof(void*),6);Cyc_Warn_err2(_T29,_T2A);}}}}}}goto _TLB8;}_TLBF: goto _TLB8;};}_TLB8: _T2B= tvs2;
# 484
tvs2= _T2B->tl;goto _TLBB;_TLBA:;}
# 512
static void Cyc_Tc_rule_out_mem_and_qual(uintptr_t loc,struct _tuple1*q,struct Cyc_List_List*tvs){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Tvar*_T2;void*_T3;int*_T4;unsigned _T5;struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T6;struct Cyc_Core_Opt**_T7;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T8;struct Cyc_Absyn_Kind*_T9;struct Cyc_Absyn_Kind*_TA;enum Cyc_Absyn_KindQual _TB;int _TC;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_TD;struct Cyc_Core_Opt**_TE;struct Cyc_Core_Opt**_TF;struct Cyc_Core_Opt*_T10;struct Cyc_Absyn_Kind*_T11;struct Cyc_Absyn_Kind*_T12;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T13;struct Cyc_Core_Opt**_T14;struct Cyc_Core_Opt**_T15;struct Cyc_Core_Opt*_T16;struct Cyc_Absyn_Kind*_T17;struct Cyc_Absyn_Kind*_T18;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T19;struct Cyc_Core_Opt**_T1A;struct Cyc_Core_Opt**_T1B;struct Cyc_Core_Opt*_T1C;struct Cyc_Absyn_Kind*_T1D;struct Cyc_Absyn_Kind*_T1E;struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T1F;struct Cyc_Absyn_Kind*_T20;struct Cyc_Absyn_Kind*_T21;enum Cyc_Absyn_KindQual _T22;int _T23;struct Cyc_Warn_String_Warn_Warg_struct _T24;struct Cyc_Warn_Qvar_Warn_Warg_struct _T25;struct Cyc_Warn_String_Warn_Warg_struct _T26;struct Cyc_Warn_Tvar_Warn_Warg_struct _T27;struct Cyc_List_List*_T28;void*_T29;struct Cyc_Warn_String_Warn_Warg_struct _T2A;uintptr_t _T2B;struct _fat_ptr _T2C;struct Cyc_Absyn_Kind*_T2D;struct Cyc_Warn_String_Warn_Warg_struct _T2E;struct Cyc_Warn_Qvar_Warn_Warg_struct _T2F;struct Cyc_Warn_String_Warn_Warg_struct _T30;struct Cyc_Warn_Tvar_Warn_Warg_struct _T31;struct Cyc_List_List*_T32;void*_T33;struct Cyc_Warn_String_Warn_Warg_struct _T34;struct Cyc_Warn_Kind_Warn_Warg_struct _T35;struct Cyc_Absyn_Kind*_T36;uintptr_t _T37;struct _fat_ptr _T38;struct Cyc_List_List*_T39;
struct Cyc_List_List*tvs2=tvs;_TLC4: if(tvs2!=0)goto _TLC2;else{goto _TLC3;}
_TLC2: _T0= tvs2;_T1= _T0->hd;_T2= (struct Cyc_Absyn_Tvar*)_T1;_T3= _T2->kind;{void*_T3A=Cyc_Kinds_compress_kb(_T3);enum Cyc_Absyn_AliasHint _T3B;void*_T3C;_T4= (int*)_T3A;_T5= *_T4;switch(_T5){case 1:{struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T3D=(struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T3A;_T6= (struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T3A;_T7= & _T6->f1;_T3C= (struct Cyc_Core_Opt**)_T7;}{struct Cyc_Core_Opt**f=_T3C;_T3C= f;goto _LL4;}case 2: _T8= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T3A;_T9= _T8->f2;_TA= (struct Cyc_Absyn_Kind*)_T9;_TB= _TA->kind;_TC= (int)_TB;switch(_TC){case Cyc_Absyn_MemKind:{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T3D=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T3A;_TD= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T3A;_TE= & _TD->f1;_T3C= (struct Cyc_Core_Opt**)_TE;}_LL4: {struct Cyc_Core_Opt**f=_T3C;_TF= f;{struct Cyc_Core_Opt*_T3D=_cycalloc(sizeof(struct Cyc_Core_Opt));_T11= & Cyc_Kinds_bk;_T12= (struct Cyc_Absyn_Kind*)_T11;
# 519
({__typeof__(Cyc_Kinds_kind_to_bound(_T12))_T3E=Cyc_Kinds_kind_to_bound(_T12);_T3D->v= _T3E;});_T10= (struct Cyc_Core_Opt*)_T3D;}*_TF= _T10;goto _LL0;}case Cyc_Absyn_AnyKind:{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T3D=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T3A;_T13= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T3A;_T14= & _T13->f1;_T3C= (struct Cyc_Core_Opt**)_T14;}{struct Cyc_Core_Opt**f=_T3C;_T15= f;{struct Cyc_Core_Opt*_T3D=_cycalloc(sizeof(struct Cyc_Core_Opt));_T17= & Cyc_Kinds_ak;_T18= (struct Cyc_Absyn_Kind*)_T17;
# 522
({__typeof__(Cyc_Kinds_kind_to_bound(_T18))_T3E=Cyc_Kinds_kind_to_bound(_T18);_T3D->v= _T3E;});_T16= (struct Cyc_Core_Opt*)_T3D;}*_T15= _T16;goto _LL0;}case Cyc_Absyn_EffKind:{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T3D=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T3A;_T19= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T3A;_T1A= & _T19->f1;_T3C= (struct Cyc_Core_Opt**)_T1A;}{struct Cyc_Core_Opt**f=(struct Cyc_Core_Opt**)_T3C;_T1B= f;{struct Cyc_Core_Opt*_T3D=_cycalloc(sizeof(struct Cyc_Core_Opt));_T1D= & Cyc_Kinds_ek;_T1E= (struct Cyc_Absyn_Kind*)_T1D;
# 525
({__typeof__(Cyc_Kinds_kind_to_bound(_T1E))_T3E=Cyc_Kinds_kind_to_bound(_T1E);_T3D->v= _T3E;});_T1C= (struct Cyc_Core_Opt*)_T3D;}*_T1B= _T1C;goto _LL0;}default: goto _LLD;};default: _T1F= (struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T3A;_T20= _T1F->f1;_T21= (struct Cyc_Absyn_Kind*)_T20;_T22= _T21->kind;_T23= (int)_T22;switch(_T23){case Cyc_Absyn_AqualKind:{struct Cyc_Warn_String_Warn_Warg_struct _T3D;_T3D.tag= 0;
# 528
({__typeof__(_tag_fat("type ",sizeof(char),6U))_T3E=_tag_fat("type ",sizeof(char),6U);_T3D.f1= _T3E;});_T24= _T3D;}{struct Cyc_Warn_String_Warn_Warg_struct _T3D=_T24;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T3E;_T3E.tag= 1;_T3E.f1= q;_T25= _T3E;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T3E=_T25;{struct Cyc_Warn_String_Warn_Warg_struct _T3F;_T3F.tag= 0;({__typeof__(_tag_fat(" attempts to abstract type variable ",sizeof(char),37U))_T40=_tag_fat(" attempts to abstract type variable ",sizeof(char),37U);_T3F.f1= _T40;});_T26= _T3F;}{struct Cyc_Warn_String_Warn_Warg_struct _T3F=_T26;{struct Cyc_Warn_Tvar_Warn_Warg_struct _T40;_T40.tag= 7;_T28= tvs2;_T29= _T28->hd;_T40.f1= (struct Cyc_Absyn_Tvar*)_T29;_T27= _T40;}{struct Cyc_Warn_Tvar_Warn_Warg_struct _T40=_T27;{struct Cyc_Warn_String_Warn_Warg_struct _T41;_T41.tag= 0;({__typeof__(_tag_fat(" of kind Q",sizeof(char),11U))_T42=_tag_fat(" of kind Q",sizeof(char),11U);_T41.f1= _T42;});_T2A= _T41;}{struct Cyc_Warn_String_Warn_Warg_struct _T41=_T2A;void*_T42[5];_T42[0]= & _T3D;_T42[1]= & _T3E;_T42[2]= & _T3F;_T42[3]= & _T40;_T42[4]= & _T41;_T2B= loc;_T2C= _tag_fat(_T42,sizeof(void*),5);Cyc_Warn_err2(_T2B,_T2C);}}}}}goto _LL0;case Cyc_Absyn_MemKind:{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T3D=(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T3A;_T2D= _T3D->f1;{struct Cyc_Absyn_Kind _T3E=*_T2D;_T3B= _T3E.aliashint;}}{enum Cyc_Absyn_AliasHint a=_T3B;{struct Cyc_Warn_String_Warn_Warg_struct _T3D;_T3D.tag= 0;
# 531
({__typeof__(_tag_fat("type ",sizeof(char),6U))_T3E=_tag_fat("type ",sizeof(char),6U);_T3D.f1= _T3E;});_T2E= _T3D;}{struct Cyc_Warn_String_Warn_Warg_struct _T3D=_T2E;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T3E;_T3E.tag= 1;_T3E.f1= q;_T2F= _T3E;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T3E=_T2F;{struct Cyc_Warn_String_Warn_Warg_struct _T3F;_T3F.tag= 0;({__typeof__(_tag_fat(" attempts to abstract type variable ",sizeof(char),37U))_T40=_tag_fat(" attempts to abstract type variable ",sizeof(char),37U);_T3F.f1= _T40;});_T30= _T3F;}{struct Cyc_Warn_String_Warn_Warg_struct _T3F=_T30;{struct Cyc_Warn_Tvar_Warn_Warg_struct _T40;_T40.tag= 7;_T32= tvs2;_T33= _T32->hd;_T40.f1= (struct Cyc_Absyn_Tvar*)_T33;_T31= _T40;}{struct Cyc_Warn_Tvar_Warn_Warg_struct _T40=_T31;{struct Cyc_Warn_String_Warn_Warg_struct _T41;_T41.tag= 0;({__typeof__(_tag_fat(" of kind ",sizeof(char),10U))_T42=_tag_fat(" of kind ",sizeof(char),10U);_T41.f1= _T42;});_T34= _T41;}{struct Cyc_Warn_String_Warn_Warg_struct _T41=_T34;{struct Cyc_Warn_Kind_Warn_Warg_struct _T42;_T42.tag= 9;{struct Cyc_Absyn_Kind*_T43=_cycalloc(sizeof(struct Cyc_Absyn_Kind));
_T43->kind= 1U;_T43->aliashint= a;_T36= (struct Cyc_Absyn_Kind*)_T43;}_T42.f1= _T36;_T35= _T42;}{struct Cyc_Warn_Kind_Warn_Warg_struct _T42=_T35;void*_T43[6];_T43[0]= & _T3D;_T43[1]= & _T3E;_T43[2]= & _T3F;_T43[3]= & _T40;_T43[4]= & _T41;_T43[5]= & _T42;_T37= loc;_T38= _tag_fat(_T43,sizeof(void*),6);Cyc_Warn_err2(_T37,_T38);}}}}}}goto _LL0;}default: _LLD: goto _LL0;};}_LL0:;}_T39= tvs2;
# 513
tvs2= _T39->tl;goto _TLC4;_TLC3:;}struct _tuple18{struct Cyc_Absyn_AggrdeclImpl*f0;struct Cyc_Absyn_Aggrdecl***f1;};extern struct _tuple15*Cyc_Tcutil_tvar_bool_pair(intptr_t,struct Cyc_Absyn_Tvar*);void* __attribute__((weak )) Cyc_Tcutil_tvar_bool_pair__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Tcutil_tvar_bool_pair((intptr_t)((long)a0),(struct Cyc_Absyn_Tvar*)a1);}const struct _CycFn Cyc_Tcutil_tvar_bool_pair__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Tcutil_tvar_bool_pair__entry,(void(*)(void))Cyc_Tcutil_tvar_bool_pair};
# 540
void Cyc_Tc_tcAggrdecl(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,uintptr_t loc,struct Cyc_Absyn_Aggrdecl*ad){struct Cyc_Absyn_Aggrdecl*_T0;struct Cyc_Tc_TcContext*_T1;intptr_t _T2;struct Cyc_String_pa_PrintArg_struct _T3;struct _tuple1*_T4;struct _tuple1 _T5;struct _fat_ptr*_T6;struct Cyc___cycFILE*_T7;struct _fat_ptr _T8;struct _fat_ptr _T9;uintptr_t _TA;struct _tuple1*_TB;struct _tuple1 _TC;struct _fat_ptr*_TD;struct Cyc_Absyn_Aggrdecl*_TE;struct Cyc_List_List*_TF;struct Cyc_Absyn_Aggrdecl*_T10;uintptr_t _T11;struct Cyc_Absyn_Aggrdecl*_T12;struct Cyc_List_List*_T13;struct Cyc_Absyn_Aggrdecl*_T14;struct Cyc_List_List*_T15;struct _tuple18 _T16;struct Cyc_Absyn_Aggrdecl*_T17;struct Cyc_Tcenv_Tenv*_T18;struct Cyc_Tcenv_Genv*_T19;struct Cyc_Dict_Dict _T1A;struct _tuple1*_T1B;void*_T1C;void**_T1D;struct Cyc_Absyn_AggrdeclImpl*_T1E;struct Cyc_Absyn_Aggrdecl***_T1F;struct Cyc_Tcenv_Tenv*_T20;struct Cyc_Tcenv_Genv*_T21;struct Cyc_Tcenv_Tenv*_T22;struct Cyc_Tcenv_Genv*_T23;struct Cyc_Dict_Dict _T24;struct _tuple1*_T25;void*_T26;struct Cyc_Absyn_Aggrdecl**_T27;void*_T28;struct Cyc_Absyn_Aggrdecl***_T29;struct Cyc_Absyn_Aggrdecl**_T2A;struct Cyc_Absyn_Aggrdecl*_T2B;struct Cyc_Absyn_Aggrdecl*_T2C;uintptr_t _T2D;struct Cyc_Tc_TcContext*_T2E;struct _fat_ptr*_T2F;struct _fat_ptr*_T30;struct Cyc_Absyn_Aggrdecl**_T31;struct Cyc_Absyn_Aggrdecl***_T32;struct Cyc_Absyn_AggrdeclImpl*_T33;struct Cyc_Absyn_AggrdeclImpl*_T34;struct Cyc_List_List**_T35;struct Cyc_Absyn_Aggrdecl**_T36;struct Cyc_Absyn_Aggrdecl*_T37;struct Cyc_Absyn_Aggrdecl*_T38;struct Cyc_Absyn_Aggrdecl*_T39;struct Cyc_Absyn_Aggrdecl*_T3A;struct Cyc_Tcenv_Tenv*_T3B;struct Cyc_Tcenv_Genv*_T3C;struct Cyc_Tcenv_Tenv*_T3D;struct Cyc_Tcenv_Genv*_T3E;struct Cyc_Dict_Dict _T3F;struct _tuple1*_T40;void*_T41;struct Cyc_Absyn_Aggrdecl**_T42;void*_T43;intptr_t _T44;struct Cyc_Absyn_Aggrdecl*_T45;enum Cyc_Absyn_AggrKind _T46;int _T47;struct Cyc_Warn_String_Warn_Warg_struct _T48;uintptr_t _T49;struct _fat_ptr _T4A;const struct _CycFn*_T4B;intptr_t _T4C;long _T4D;void*_T4E;struct Cyc_List_List*_T4F;struct Cyc_List_List*_T50;const struct _CycFn*_T51;intptr_t _T52;long _T53;void*_T54;struct Cyc_List_List*_T55;struct Cyc_List_List*_T56;struct Cyc_Tc_TcContext*_T57;struct Cyc_Tcenv_Tenv*_T58;uintptr_t _T59;struct Cyc_Absyn_Aggrdecl*_T5A;enum Cyc_Absyn_AggrKind _T5B;struct Cyc_List_List*_T5C;struct Cyc_List_List*_T5D;struct Cyc_List_List**_T5E;struct Cyc_List_List*_T5F;struct Cyc_Absyn_Aggrdecl*_T60;enum Cyc_Absyn_AggrKind _T61;int _T62;intptr_t _T63;intptr_t _T64;struct Cyc_List_List*_T65;void*_T66;struct Cyc_Absyn_Aggrfield*_T67;void*_T68;intptr_t _T69;struct Cyc_List_List*_T6A;void*_T6B;struct Cyc_Absyn_Aggrfield*_T6C;struct Cyc_Absyn_Exp*_T6D;struct Cyc_Warn_String_Warn_Warg_struct _T6E;struct Cyc_Warn_String_Warn_Warg_struct _T6F;struct Cyc_List_List*_T70;void*_T71;struct Cyc_Absyn_Aggrfield*_T72;struct _fat_ptr*_T73;struct Cyc_Warn_String_Warn_Warg_struct _T74;struct Cyc_Warn_Qvar_Warn_Warg_struct _T75;struct Cyc_Warn_String_Warn_Warg_struct _T76;struct Cyc_Warn_Typ_Warn_Warg_struct _T77;struct Cyc_List_List*_T78;void*_T79;struct Cyc_Absyn_Aggrfield*_T7A;struct Cyc_Warn_String_Warn_Warg_struct _T7B;uintptr_t _T7C;struct _fat_ptr _T7D;struct Cyc_List_List*_T7E;struct Cyc_Absyn_Aggrdecl**_T7F;struct Cyc_Absyn_AggrdeclImpl*_T80;struct Cyc_Absyn_AggrdeclImpl*_T81;struct Cyc_List_List**_T82;struct Cyc_Absyn_Aggrdecl***_T83;struct Cyc_Absyn_Aggrdecl*_T84;enum Cyc_Absyn_AggrKind _T85;int _T86;struct Cyc_Absyn_Aggrdecl**_T87;struct Cyc_Absyn_Aggrdecl*_T88;enum Cyc_Absyn_AggrKind _T89;int _T8A;struct Cyc_Warn_String_Warn_Warg_struct _T8B;uintptr_t _T8C;struct _fat_ptr _T8D;struct Cyc_Absyn_Aggrdecl**_T8E;struct Cyc_Absyn_Aggrdecl**_T8F;struct Cyc_Absyn_Aggrdecl*_T90;struct Cyc_Absyn_Aggrdecl*_T91;struct Cyc_Absyn_Aggrdecl*_T92;struct Cyc_Absyn_Aggrdecl*_T93;intptr_t _T94;struct Cyc_Absyn_Aggrdecl*_T95;enum Cyc_Absyn_AggrKind _T96;int _T97;struct Cyc_Warn_String_Warn_Warg_struct _T98;uintptr_t _T99;struct _fat_ptr _T9A;const struct _CycFn*_T9B;intptr_t _T9C;long _T9D;void*_T9E;struct Cyc_List_List*_T9F;struct Cyc_List_List*_TA0;const struct _CycFn*_TA1;intptr_t _TA2;long _TA3;void*_TA4;struct Cyc_List_List*_TA5;struct Cyc_List_List*_TA6;struct Cyc_Tc_TcContext*_TA7;struct Cyc_Tcenv_Tenv*_TA8;uintptr_t _TA9;struct Cyc_Absyn_Aggrdecl*_TAA;enum Cyc_Absyn_AggrKind _TAB;struct Cyc_List_List*_TAC;struct Cyc_List_List*_TAD;struct Cyc_List_List**_TAE;struct Cyc_List_List*_TAF;struct Cyc_Absyn_Aggrdecl**_TB0;_T0= ad;{
struct _tuple1*q=_T0->name;_T1= 
_check_null(ctx);_T2= _T1->debug;if(!_T2)goto _TLC8;{struct Cyc_String_pa_PrintArg_struct _TB1;_TB1.tag= 0;_T4= q;_T5= *_T4;_T6= _T5.f1;
_TB1.f1= *_T6;_T3= _TB1;}{struct Cyc_String_pa_PrintArg_struct _TB1=_T3;void*_TB2[1];_TB2[0]= & _TB1;_T7= Cyc_stderr;_T8= _tag_fat("type-checking type decl %s\n",sizeof(char),28U);_T9= _tag_fat(_TB2,sizeof(void*),1);Cyc_fprintf(_T7,_T8,_T9);}goto _TLC9;_TLC8: _TLC9: _TA= loc;_TB= q;_TC= *_TB;_TD= _TC.f1;_TE= ad;_TF= _TE->attributes;
# 546
Cyc_Atts_check_field_atts(_TA,_TD,_TF);_T10= ad;{
# 548
struct Cyc_List_List*tvs=_T10->tvs;_T11= loc;_T12= ad;_T13= _T12->tvs;
# 551
Cyc_Tcutil_check_unique_tvars(_T11,_T13);_T14= ad;_T15= _T14->tvs;
Cyc_Tcutil_add_tvar_identities(_T15);{struct _tuple18 _TB1;_T17= ad;
# 556
_TB1.f0= _T17->impl;_T18= te;_T19= _T18->ae;_T1A= _T19->aggrdecls;_T1B= q;_T1C= (void*)_T1B;_T1D= Cyc_Dict_lookup_opt(_T1A,_T1C);_TB1.f1= (struct Cyc_Absyn_Aggrdecl***)_T1D;_T16= _TB1;}{struct _tuple18 _TB1=_T16;struct Cyc_Absyn_Aggrdecl**_TB2;struct Cyc_List_List*_TB3;intptr_t _TB4;struct Cyc_List_List*_TB5;struct Cyc_List_List*_TB6;void*_TB7;_T1E= _TB1.f0;if(_T1E!=0)goto _TLCA;_T1F= _TB1.f1;if(_T1F!=0)goto _TLCC;
# 559
Cyc_Tc_rule_out_memkind(loc,q,tvs);_T20= te;_T21= _T20->ae;_T22= te;_T23= _T22->ae;_T24= _T23->aggrdecls;_T25= q;_T26= (void*)_T25;{struct Cyc_Absyn_Aggrdecl**_TB8=_cycalloc(sizeof(struct Cyc_Absyn_Aggrdecl*));
# 561
*_TB8= ad;_T27= (struct Cyc_Absyn_Aggrdecl**)_TB8;}_T28= (void*)_T27;({__typeof__(Cyc_Dict_insert(_T24,_T26,_T28))_TB8=Cyc_Dict_insert(_T24,_T26,_T28);_T21->aggrdecls= _TB8;});goto _LL0;_TLCC: _T29= _TB1.f1;{struct Cyc_Absyn_Aggrdecl**_TB8=*_T29;_TB7= _TB8;}_LL8:{struct Cyc_Absyn_Aggrdecl**adp=_TB7;_T2A= adp;_T2B= *_T2A;_T2C= ad;_T2D= loc;_T2E= ctx;_T2F= & _T2E->tc_msg;_T30= (struct _fat_ptr*)_T2F;{
# 626
struct Cyc_Absyn_Aggrdecl*ad2=Cyc_Tcdecl_merge_aggrdecl(_T2B,_T2C,_T2D,_T30);
if(ad2!=0)goto _TLCE;
return;_TLCE:
 Cyc_Tc_rule_out_memkind(loc,q,tvs);_T31= adp;
# 634
*_T31= ad2;}}goto _TLCB;_TLCA: _T32= _TB1.f1;if(_T32!=0)goto _TLD0;_T33= _TB1.f0;{struct Cyc_Absyn_AggrdeclImpl _TB8=*_T33;_TB6= _TB8.exist_vars;_T34= _TB1.f0;_T35= & _T34->qual_bnd;_TB7= (struct Cyc_List_List**)_T35;_TB5= _TB8.fields;_TB4= _TB8.tagged;_TB3= _TB8.effconstr;}{struct Cyc_List_List*exist_vars=_TB6;struct Cyc_List_List**qb=_TB7;struct Cyc_List_List*fs=_TB5;intptr_t tagged=_TB4;struct Cyc_List_List*effconstr=_TB3;
# 568
struct Cyc_Absyn_Aggrdecl**adp;adp= _cycalloc(sizeof(struct Cyc_Absyn_Aggrdecl*));_T36= adp;{struct Cyc_Absyn_Aggrdecl*_TB8=_cycalloc(sizeof(struct Cyc_Absyn_Aggrdecl));_T38= ad;_TB8->kind= _T38->kind;_TB8->sc= 3U;_T39= ad;_TB8->name= _T39->name;_TB8->tvs= tvs;_TB8->impl= 0;_T3A= ad;_TB8->attributes= _T3A->attributes;_TB8->expected_mem_kind= (intptr_t)0;_T37= (struct Cyc_Absyn_Aggrdecl*)_TB8;}*_T36= _T37;_T3B= te;_T3C= _T3B->ae;_T3D= te;_T3E= _T3D->ae;_T3F= _T3E->aggrdecls;_T40= q;_T41= (void*)_T40;_T42= adp;_T43= (void*)_T42;
({__typeof__(Cyc_Dict_insert(_T3F,_T41,_T43))_TB8=Cyc_Dict_insert(_T3F,_T41,_T43);_T3C->aggrdecls= _TB8;});
# 574
Cyc_Tcutil_check_unique_tvars(loc,exist_vars);
Cyc_Tcutil_add_tvar_identities(exist_vars);_T44= tagged;
# 578
if(!_T44)goto _TLD2;_T45= ad;_T46= _T45->kind;_T47= (int)_T46;if(_T47!=0)goto _TLD2;{struct Cyc_Warn_String_Warn_Warg_struct _TB8;_TB8.tag= 0;
({__typeof__(_tag_fat("@tagged is allowed only on union declarations",sizeof(char),46U))_TB9=_tag_fat("@tagged is allowed only on union declarations",sizeof(char),46U);_TB8.f1= _TB9;});_T48= _TB8;}{struct Cyc_Warn_String_Warn_Warg_struct _TB8=_T48;void*_TB9[1];_TB9[0]= & _TB8;_T49= loc;_T4A= _tag_fat(_TB9,sizeof(void*),1);Cyc_Warn_err2(_T49,_T4A);}goto _TLD3;_TLD2: _TLD3: _T4B= & Cyc_Tcutil_tvar_bool_pair__fn;_T4C= (intptr_t)0;_T4D= (long)_T4C;_T4E= (void*)_T4D;_T4F= tvs;_T50= 
Cyc_List_map_c(_T4B,_T4E,_T4F);_T51= & Cyc_Tcutil_tvar_bool_pair__fn;_T52= (intptr_t)1;_T53= (long)_T52;_T54= (void*)_T53;_T55= exist_vars;_T56= 
Cyc_List_map_c(_T51,_T54,_T55);{
# 580
struct Cyc_List_List*btvs=Cyc_List_append(_T50,_T56);_T57= ctx;_T58= te;_T59= loc;_T5A= ad;_T5B= _T5A->kind;_T5C= btvs;_T5D= effconstr;_T5E= qb;_T5F= fs;
# 582
Cyc_Tc_tcAggrImpl(_T57,_T58,_T59,_T5B,_T5C,_T5D,_T5E,_T5F);
# 584
Cyc_Tc_rule_out_memkind(loc,q,tvs);
# 587
Cyc_Tc_rule_out_memkind(loc,q,exist_vars);_T60= ad;_T61= _T60->kind;_T62= (int)_T61;
# 590
if(_T62!=1)goto _TLD4;_T63= tagged;if(_T63)goto _TLD4;else{goto _TLD6;}
# 593
_TLD6:{struct Cyc_List_List*f=fs;_TLDA: if(f!=0)goto _TLD8;else{goto _TLD9;}
_TLD8: _T64= Cyc_Flags_tc_aggressive_warn;if(!_T64)goto _TLDB;_T65= f;_T66= _T65->hd;_T67= (struct Cyc_Absyn_Aggrfield*)_T66;_T68= _T67->type;_T69= Cyc_Tcutil_is_bits_only_type(_T68);if(_T69)goto _TLDB;else{goto _TLDD;}_TLDD: _T6A= f;_T6B= _T6A->hd;_T6C= (struct Cyc_Absyn_Aggrfield*)_T6B;_T6D= _T6C->requires_clause;if(_T6D!=0)goto _TLDB;{struct Cyc_Warn_String_Warn_Warg_struct _TB8;_TB8.tag= 0;
# 596
({__typeof__(_tag_fat("member ",sizeof(char),8U))_TB9=_tag_fat("member ",sizeof(char),8U);_TB8.f1= _TB9;});_T6E= _TB8;}{struct Cyc_Warn_String_Warn_Warg_struct _TB8=_T6E;{struct Cyc_Warn_String_Warn_Warg_struct _TB9;_TB9.tag= 0;_T70= f;_T71= _T70->hd;_T72= (struct Cyc_Absyn_Aggrfield*)_T71;_T73= _T72->name;_TB9.f1= *_T73;_T6F= _TB9;}{struct Cyc_Warn_String_Warn_Warg_struct _TB9=_T6F;{struct Cyc_Warn_String_Warn_Warg_struct _TBA;_TBA.tag= 0;({__typeof__(_tag_fat(" of union ",sizeof(char),11U))_TBB=_tag_fat(" of union ",sizeof(char),11U);_TBA.f1= _TBB;});_T74= _TBA;}{struct Cyc_Warn_String_Warn_Warg_struct _TBA=_T74;{struct Cyc_Warn_Qvar_Warn_Warg_struct _TBB;_TBB.tag= 1;_TBB.f1= q;_T75= _TBB;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _TBB=_T75;{struct Cyc_Warn_String_Warn_Warg_struct _TBC;_TBC.tag= 0;({__typeof__(_tag_fat(" has type ",sizeof(char),11U))_TBD=_tag_fat(" has type ",sizeof(char),11U);_TBC.f1= _TBD;});_T76= _TBC;}{struct Cyc_Warn_String_Warn_Warg_struct _TBC=_T76;{struct Cyc_Warn_Typ_Warn_Warg_struct _TBD;_TBD.tag= 2;_T78= f;_T79= _T78->hd;_T7A= (struct Cyc_Absyn_Aggrfield*)_T79;_TBD.f1= _T7A->type;_T77= _TBD;}{struct Cyc_Warn_Typ_Warn_Warg_struct _TBD=_T77;{struct Cyc_Warn_String_Warn_Warg_struct _TBE;_TBE.tag= 0;
({__typeof__(_tag_fat(" so it can only be written and not read",sizeof(char),40U))_TBF=_tag_fat(" so it can only be written and not read",sizeof(char),40U);_TBE.f1= _TBF;});_T7B= _TBE;}{struct Cyc_Warn_String_Warn_Warg_struct _TBE=_T7B;void*_TBF[7];_TBF[0]= & _TB8;_TBF[1]= & _TB9;_TBF[2]= & _TBA;_TBF[3]= & _TBB;_TBF[4]= & _TBC;_TBF[5]= & _TBD;_TBF[6]= & _TBE;_T7C= loc;_T7D= _tag_fat(_TBF,sizeof(void*),7);Cyc_Warn_warn2(_T7C,_T7D);}}}}}}}goto _TLDC;_TLDB: _TLDC: _T7E= f;
# 593
f= _T7E->tl;goto _TLDA;_TLD9:;}goto _TLD5;_TLD4: _TLD5: _T7F= adp;
# 598
*_T7F= ad;goto _LL0;}}_TLD0: _T80= _TB1.f0;{struct Cyc_Absyn_AggrdeclImpl _TB8=*_T80;_TB6= _TB8.exist_vars;_T81= _TB1.f0;_T82= & _T81->qual_bnd;_TB7= (struct Cyc_List_List**)_T82;_TB5= _TB8.fields;_TB4= _TB8.tagged;_TB3= _TB8.effconstr;}_T83= _TB1.f1;{struct Cyc_Absyn_Aggrdecl**_TB8=*_T83;_TB2= _TB8;}{struct Cyc_List_List*exist_vars=_TB6;struct Cyc_List_List**qb=(struct Cyc_List_List**)_TB7;struct Cyc_List_List*fs=_TB5;intptr_t tagged=_TB4;struct Cyc_List_List*effconstr=_TB3;struct Cyc_Absyn_Aggrdecl**adp=_TB2;_T84= ad;_T85= _T84->kind;_T86= (int)_T85;_T87= adp;_T88= *_T87;_T89= _T88->kind;_T8A= (int)_T89;
# 602
if(_T86==_T8A)goto _TLDE;{struct Cyc_Warn_String_Warn_Warg_struct _TB8;_TB8.tag= 0;
({__typeof__(_tag_fat("cannot reuse struct names for unions and vice-versa",sizeof(char),52U))_TB9=_tag_fat("cannot reuse struct names for unions and vice-versa",sizeof(char),52U);_TB8.f1= _TB9;});_T8B= _TB8;}{struct Cyc_Warn_String_Warn_Warg_struct _TB8=_T8B;void*_TB9[1];_TB9[0]= & _TB8;_T8C= loc;_T8D= _tag_fat(_TB9,sizeof(void*),1);Cyc_Warn_err2(_T8C,_T8D);}goto _TLDF;_TLDE: _TLDF: _T8E= adp;{
# 605
struct Cyc_Absyn_Aggrdecl*ad0=*_T8E;_T8F= adp;{struct Cyc_Absyn_Aggrdecl*_TB8=_cycalloc(sizeof(struct Cyc_Absyn_Aggrdecl));_T91= ad;
# 607
_TB8->kind= _T91->kind;_TB8->sc= 3U;_T92= ad;_TB8->name= _T92->name;_TB8->tvs= tvs;_TB8->impl= 0;_T93= ad;_TB8->attributes= _T93->attributes;_TB8->expected_mem_kind= (intptr_t)0;_T90= (struct Cyc_Absyn_Aggrdecl*)_TB8;}*_T8F= _T90;
# 612
Cyc_Tcutil_check_unique_tvars(loc,exist_vars);
Cyc_Tcutil_add_tvar_identities(exist_vars);_T94= tagged;
# 615
if(!_T94)goto _TLE0;_T95= ad;_T96= _T95->kind;_T97= (int)_T96;if(_T97!=0)goto _TLE0;{struct Cyc_Warn_String_Warn_Warg_struct _TB8;_TB8.tag= 0;
({__typeof__(_tag_fat("@tagged is allowed only on union declarations",sizeof(char),46U))_TB9=_tag_fat("@tagged is allowed only on union declarations",sizeof(char),46U);_TB8.f1= _TB9;});_T98= _TB8;}{struct Cyc_Warn_String_Warn_Warg_struct _TB8=_T98;void*_TB9[1];_TB9[0]= & _TB8;_T99= loc;_T9A= _tag_fat(_TB9,sizeof(void*),1);Cyc_Warn_err2(_T99,_T9A);}goto _TLE1;_TLE0: _TLE1: _T9B= & Cyc_Tcutil_tvar_bool_pair__fn;_T9C= (intptr_t)0;_T9D= (long)_T9C;_T9E= (void*)_T9D;_T9F= tvs;_TA0= 
Cyc_List_map_c(_T9B,_T9E,_T9F);_TA1= & Cyc_Tcutil_tvar_bool_pair__fn;_TA2= (intptr_t)1;_TA3= (long)_TA2;_TA4= (void*)_TA3;_TA5= exist_vars;_TA6= 
Cyc_List_map_c(_TA1,_TA4,_TA5);{
# 617
struct Cyc_List_List*btvs=Cyc_List_append(_TA0,_TA6);_TA7= ctx;_TA8= te;_TA9= loc;_TAA= ad;_TAB= _TAA->kind;_TAC= btvs;_TAD= effconstr;_TAE= qb;_TAF= fs;
# 619
Cyc_Tc_tcAggrImpl(_TA7,_TA8,_TA9,_TAB,_TAC,_TAD,_TAE,_TAF);_TB0= adp;
# 621
*_TB0= ad0;_TB7= adp;goto _LL8;}}}_TLCB: _LL0:;}}}}struct _tuple19{struct Cyc_Absyn_Tqual f0;void*f1;};
# 638
static struct Cyc_List_List*Cyc_Tc_tcDatatypeFields(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,uintptr_t loc,struct _fat_ptr obj,intptr_t is_extensible,struct _tuple1*name,struct Cyc_List_List*fields,struct Cyc_List_List*tvs,struct Cyc_Absyn_Datatypedecl*tudres){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Datatypefield*_T2;struct Cyc_Tc_TcContext*_T3;struct Cyc_Absyn_Datatypefield*_T4;uintptr_t _T5;struct Cyc_Tcenv_Tenv*_T6;struct Cyc_List_List*_T7;struct Cyc_Absyn_Kind*_T8;struct Cyc_Absyn_Kind*_T9;intptr_t _TA;intptr_t _TB;struct Cyc_List_List*_TC;void*_TD;struct _tuple19*_TE;struct _tuple19 _TF;void*_T10;struct Cyc_List_List*_T11;struct Cyc_List_List*_T12;void*_T13;struct _tuple19*_T14;struct _tuple19 _T15;void*_T16;intptr_t _T17;struct Cyc_Warn_String_Warn_Warg_struct _T18;struct Cyc_Warn_Qvar_Warn_Warg_struct _T19;struct Cyc_Absyn_Datatypefield*_T1A;struct Cyc_Absyn_Datatypefield*_T1B;uintptr_t _T1C;struct _fat_ptr _T1D;struct Cyc_List_List*_T1E;void*_T1F;struct _tuple19*_T20;struct Cyc_Absyn_Datatypefield*_T21;uintptr_t _T22;struct Cyc_List_List*_T23;void*_T24;struct _tuple19*_T25;struct _tuple19 _T26;struct Cyc_Absyn_Tqual _T27;intptr_t _T28;struct Cyc_List_List*_T29;void*_T2A;struct _tuple19*_T2B;struct _tuple19 _T2C;void*_T2D;struct Cyc_List_List*_T2E;struct Cyc_List_List*_T2F;intptr_t _T30;struct Cyc_List_List*_T31;intptr_t*_T32;struct _tuple1*_T33;struct _tuple1 _T34;struct _fat_ptr*_T35;uintptr_t _T36;struct Cyc_Tc_TcContext*_T37;struct _fat_ptr*_T38;struct _fat_ptr*_T39;struct Cyc_List_List*_T3A;intptr_t _T3B;struct Cyc_List_List*_T3C;void*_T3D;const struct _CycFn*_T3E;struct Cyc_List_List*_T3F;struct Cyc_Absyn_Datatypefield*_T40;struct _tuple1*_T41;struct _tuple1 _T42;struct _fat_ptr*_T43;void*_T44;intptr_t _T45;struct Cyc_Warn_String_Warn_Warg_struct _T46;struct Cyc_Warn_Qvar_Warn_Warg_struct _T47;struct Cyc_Absyn_Datatypefield*_T48;struct Cyc_Warn_String_Warn_Warg_struct _T49;struct Cyc_Warn_String_Warn_Warg_struct _T4A;struct Cyc_Absyn_Datatypefield*_T4B;uintptr_t _T4C;struct _fat_ptr _T4D;struct Cyc_List_List*_T4E;struct _RegionHandle*_T4F;struct Cyc_Absyn_Datatypefield*_T50;struct _tuple1*_T51;struct _tuple1 _T52;struct Cyc_Absyn_Datatypefield*_T53;enum Cyc_Absyn_Scope _T54;int _T55;struct Cyc_Warn_String_Warn_Warg_struct _T56;struct Cyc_Warn_Qvar_Warn_Warg_struct _T57;struct Cyc_Absyn_Datatypefield*_T58;uintptr_t _T59;struct _fat_ptr _T5A;struct Cyc_Absyn_Datatypefield*_T5B;struct Cyc_List_List*_T5C;{
# 643
struct Cyc_List_List*fs=fields;_TLE5: if(fs!=0)goto _TLE3;else{goto _TLE4;}
_TLE3: _T0= fs;_T1= _T0->hd;{struct Cyc_Absyn_Datatypefield*f=(struct Cyc_Absyn_Datatypefield*)_T1;_T2= f;{
struct Cyc_List_List*typs=_T2->typs;_TLE9: if(typs!=0)goto _TLE7;else{goto _TLE8;}
_TLE7: _T3= ctx;_T4= f;_T5= _T4->loc;_T6= te;_T7= tvs;_T8= & Cyc_Kinds_mk;_T9= (struct Cyc_Absyn_Kind*)_T8;_TA= (intptr_t)0;_TB= (intptr_t)0;_TC= typs;_TD= _TC->hd;_TE= (struct _tuple19*)_TD;_TF= *_TE;_T10= _TF.f1;Cyc_Tctyp_check_type(_T3,_T5,_T6,_T7,_T9,_TA,_TB,_T10);_T11= 
# 648
Cyc_Tcenv_curr_aquals_bounds(te);_T12= typs;_T13= _T12->hd;_T14= (struct _tuple19*)_T13;_T15= *_T14;_T16= _T15.f1;_T17= Cyc_Tcutil_is_noalias_pointer_or_aggr(_T11,_T16);if(!_T17)goto _TLEA;{struct Cyc_Warn_String_Warn_Warg_struct _T5D;_T5D.tag= 0;
({__typeof__(_tag_fat("noalias pointers in datatypes are not allowed: ",sizeof(char),48U))_T5E=_tag_fat("noalias pointers in datatypes are not allowed: ",sizeof(char),48U);_T5D.f1= _T5E;});_T18= _T5D;}{struct Cyc_Warn_String_Warn_Warg_struct _T5D=_T18;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T5E;_T5E.tag= 1;_T1A= f;
_T5E.f1= _T1A->name;_T19= _T5E;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T5E=_T19;void*_T5F[2];_T5F[0]= & _T5D;_T5F[1]= & _T5E;_T1B= f;_T1C= _T1B->loc;_T1D= _tag_fat(_T5F,sizeof(void*),2);Cyc_Warn_err2(_T1C,_T1D);}}goto _TLEB;_TLEA: _TLEB: _T1E= typs;_T1F= _T1E->hd;_T20= (struct _tuple19*)_T1F;_T21= f;_T22= _T21->loc;_T23= typs;_T24= _T23->hd;_T25= (struct _tuple19*)_T24;_T26= *_T25;_T27= _T26.f0;_T28= _T27.print_const;_T29= typs;_T2A= _T29->hd;_T2B= (struct _tuple19*)_T2A;_T2C= *_T2B;_T2D= _T2C.f1;
({__typeof__(
Cyc_Tcutil_extract_const_from_typedef(_T22,_T28,_T2D))_T5D=Cyc_Tcutil_extract_const_from_typedef(_T22,_T28,_T2D);
# 651
(*_T20).f0.real_const= _T5D;});_T2E= typs;
# 645
typs= _T2E->tl;goto _TLE9;_TLE8:;}}_T2F= fs;
# 643
fs= _T2F->tl;goto _TLE5;_TLE4:;}_T30= is_extensible;
# 656
if(!_T30)goto _TLEC;{
# 658
intptr_t res=(intptr_t)1;_T31= fields;_T32= & res;_T33= name;_T34= *_T33;_T35= _T34.f1;_T36= loc;_T37= 
_check_null(ctx);_T38= & _T37->tc_msg;_T39= (struct _fat_ptr*)_T38;{struct Cyc_List_List*fs=Cyc_Tcdecl_sort_xdatatype_fields(_T31,_T32,_T35,_T36,_T39);_T3B= res;
if(!_T3B)goto _TLEE;_T3A= fs;goto _TLEF;_TLEE: _T3A= 0;_TLEF: return _T3A;}}_TLEC: {struct _RegionHandle _T5D=_new_region(0U,"uprev_rgn");struct _RegionHandle*uprev_rgn=& _T5D;_push_region(uprev_rgn);{
# 664
struct Cyc_List_List*prev_fields=0;{
struct Cyc_List_List*fs=fields;_TLF3: if(fs!=0)goto _TLF1;else{goto _TLF2;}
_TLF1: _T3C= fs;_T3D= _T3C->hd;{struct Cyc_Absyn_Datatypefield*f=(struct Cyc_Absyn_Datatypefield*)_T3D;_T3E= & Cyc_strptrcmp__fn;_T3F= prev_fields;_T40= f;_T41= _T40->name;_T42= *_T41;_T43= _T42.f1;_T44= (void*)_T43;_T45= 
Cyc_List_mem(_T3E,_T3F,_T44);if(!_T45)goto _TLF4;{struct Cyc_Warn_String_Warn_Warg_struct _T5E;_T5E.tag= 0;
({__typeof__(_tag_fat("duplicate field ",sizeof(char),17U))_T5F=_tag_fat("duplicate field ",sizeof(char),17U);_T5E.f1= _T5F;});_T46= _T5E;}{struct Cyc_Warn_String_Warn_Warg_struct _T5E=_T46;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T5F;_T5F.tag= 1;_T48= f;_T5F.f1= _T48->name;_T47= _T5F;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T5F=_T47;{struct Cyc_Warn_String_Warn_Warg_struct _T60;_T60.tag= 0;({__typeof__(_tag_fat(" in ",sizeof(char),5U))_T61=_tag_fat(" in ",sizeof(char),5U);_T60.f1= _T61;});_T49= _T60;}{struct Cyc_Warn_String_Warn_Warg_struct _T60=_T49;{struct Cyc_Warn_String_Warn_Warg_struct _T61;_T61.tag= 0;_T61.f1= obj;_T4A= _T61;}{struct Cyc_Warn_String_Warn_Warg_struct _T61=_T4A;void*_T62[4];_T62[0]= & _T5E;_T62[1]= & _T5F;_T62[2]= & _T60;_T62[3]= & _T61;_T4B= f;_T4C= _T4B->loc;_T4D= _tag_fat(_T62,sizeof(void*),4);Cyc_Warn_err2(_T4C,_T4D);}}}}goto _TLF5;
# 670
_TLF4: _T4F= uprev_rgn;{struct Cyc_List_List*_T5E=_region_malloc(_T4F,0U,sizeof(struct Cyc_List_List));_T50= f;_T51= _T50->name;_T52= *_T51;_T5E->hd= _T52.f1;_T5E->tl= prev_fields;_T4E= (struct Cyc_List_List*)_T5E;}prev_fields= _T4E;_TLF5: _T53= f;_T54= _T53->sc;_T55= (int)_T54;
# 672
if(_T55==2)goto _TLF6;{struct Cyc_Warn_String_Warn_Warg_struct _T5E;_T5E.tag= 0;
({__typeof__(_tag_fat("ignoring scope of field ",sizeof(char),25U))_T5F=_tag_fat("ignoring scope of field ",sizeof(char),25U);_T5E.f1= _T5F;});_T56= _T5E;}{struct Cyc_Warn_String_Warn_Warg_struct _T5E=_T56;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T5F;_T5F.tag= 1;_T58= f;_T5F.f1= _T58->name;_T57= _T5F;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T5F=_T57;void*_T60[2];_T60[0]= & _T5E;_T60[1]= & _T5F;_T59= loc;_T5A= _tag_fat(_T60,sizeof(void*),2);Cyc_Warn_warn2(_T59,_T5A);}}_T5B= f;
_T5B->sc= 2U;goto _TLF7;_TLF6: _TLF7:;}_T5C= fs;
# 665
fs= _T5C->tl;goto _TLF3;_TLF2:;}{struct Cyc_List_List*_T5E=fields;_npop_handler(0);return _T5E;}}_pop_region();}}struct _try_env128{int exit;struct Cyc_Absyn_Datatypedecl****v0;struct Cyc_Tcenv_Tenv**v1;uintptr_t*v2;struct Cyc_Absyn_Datatypedecl**v3;};static void _try_body128(void*env_void){void*_T0;struct _try_env128*_T1;struct Cyc_Absyn_Datatypedecl****_T2;struct _RegionHandle*_T3;struct _try_env128*_T4;struct Cyc_Tcenv_Tenv**_T5;struct Cyc_Tcenv_Tenv*_T6;struct _try_env128*_T7;uintptr_t*_T8;uintptr_t _T9;struct _try_env128*_TA;struct Cyc_Absyn_Datatypedecl**_TB;struct Cyc_Absyn_Datatypedecl*_TC;struct _tuple1*_TD;struct _try_env128*_TE;struct Cyc_Absyn_Datatypedecl****_TF;struct Cyc_Absyn_Datatypedecl***_T10;struct _try_env128*_T11;struct Cyc_Absyn_Datatypedecl**_T12;struct Cyc_Absyn_Datatypedecl*_T13;intptr_t _T14;struct Cyc_Dict_Absent_exn_struct*_T15;void*_T16;struct _try_env128*_T17;struct Cyc_Absyn_Datatypedecl****_T18;struct Cyc_Absyn_Datatypedecl***_T19;struct _try_env128*_T1A;struct Cyc_Absyn_Datatypedecl**_T1B;struct Cyc_Absyn_Datatypedecl*_T1C;struct _try_env128*_T1D;struct Cyc_Absyn_Datatypedecl****_T1E;struct Cyc_Absyn_Datatypedecl***_T1F;struct Cyc_Absyn_Datatypedecl**_T20;struct Cyc_Absyn_Datatypedecl*_T21;struct _try_env128*_T22;struct Cyc_Absyn_Datatypedecl**_T23;struct Cyc_Absyn_Datatypedecl*_T24;struct _tuple1*_T25;struct _try_env128*_T26;struct Cyc_Tcenv_Tenv**_T27;struct Cyc_Tcenv_Tenv*_T28;struct Cyc_List_List*_T29;intptr_t _T2A;_T0= env_void;{struct _try_env128*env=(struct _try_env128*)_T0;_T1= env;_T2= _T1->v0;_T3= Cyc_Core_heap_region;_T4= env;_T5= _T4->v1;_T6= *_T5;_T7= env;_T8= _T7->v2;_T9= *_T8;_TA= env;_TB= _TA->v3;_TC= *_TB;_TD= _TC->name;
# 706
({__typeof__(Cyc_Tcenv_lookup_xdatatypedecl(_T3,_T6,_T9,_TD))_T2B=Cyc_Tcenv_lookup_xdatatypedecl(_T3,_T6,_T9,_TD);*_T2= _T2B;});_TE= env;_TF= _TE->v0;_T10= *_TF;
if(_T10!=0)goto _TLF8;_T11= env;_T12= _T11->v3;_T13= *_T12;_T14= _T13->is_extensible;if(_T14)goto _TLF8;else{goto _TLFA;}
_TLFA:{struct Cyc_Dict_Absent_exn_struct*_T2B=_cycalloc(sizeof(struct Cyc_Dict_Absent_exn_struct));_T2B->tag= Cyc_Dict_Absent;_T15= (struct Cyc_Dict_Absent_exn_struct*)_T2B;}_T16= (void*)_T15;_rethrow(_T16);goto _TLF9;_TLF8: _TLF9: _T17= env;_T18= _T17->v0;_T19= *_T18;
if(_T19==0)goto _TLFB;_T1A= env;_T1B= _T1A->v3;_T1C= *_T1B;_T1D= env;_T1E= _T1D->v0;_T1F= *_T1E;_T20= *_T1F;_T21= *_T20;
_T1C->name= _T21->name;goto _TLFC;
# 712
_TLFB: _T22= env;_T23= _T22->v3;_T24= *_T23;_T25= _T24->name;_T26= env;_T27= _T26->v1;_T28= *_T27;_T29= _T28->ns;_T2A= (intptr_t)0;({__typeof__(Cyc_Absyn_Abs_n(_T29,_T2A))_T2B=Cyc_Absyn_Abs_n(_T29,_T2A);(*_T25).f0= _T2B;});_TLFC: _pop_handler();}}struct _tuple20{struct Cyc_Core_Opt*f0;struct Cyc_Absyn_Datatypedecl***f1;};
# 680
void Cyc_Tc_tcDatatypedecl(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,uintptr_t loc,struct Cyc_Absyn_Datatypedecl*tud){struct Cyc_Absyn_Datatypedecl*_T0;struct _fat_ptr _T1;struct Cyc_Absyn_Datatypedecl*_T2;intptr_t _T3;struct Cyc_Tc_TcContext*_T4;intptr_t _T5;struct Cyc_String_pa_PrintArg_struct _T6;struct Cyc_String_pa_PrintArg_struct _T7;struct _tuple1*_T8;struct _tuple1 _T9;struct _fat_ptr*_TA;struct Cyc___cycFILE*_TB;struct _fat_ptr _TC;struct _fat_ptr _TD;struct Cyc_Absyn_Datatypedecl*_TE;void(*_TF)(void*env_void);struct _try_env128*_T10;int _T11;void*_T12;char**_T13;char*_T14;char*_T15;struct Cyc_Tcenv_Tenv*_T16;struct Cyc_Tcenv_Genv*_T17;struct Cyc_Dict_Dict _T18;struct _tuple1*_T19;void*_T1A;void**_T1B;struct Cyc_Absyn_Datatypedecl***_T1C;struct Cyc_Absyn_Datatypedecl***_T1D;uintptr_t _T1E;struct Cyc_Absyn_Datatypedecl***_T1F;struct Cyc_Absyn_Datatypedecl***_T20;struct _tuple20 _T21;struct Cyc_Absyn_Datatypedecl*_T22;struct Cyc_Core_Opt*_T23;struct Cyc_Absyn_Datatypedecl***_T24;struct Cyc_Tcenv_Tenv*_T25;struct Cyc_Tcenv_Genv*_T26;struct Cyc_Tcenv_Tenv*_T27;struct Cyc_Tcenv_Genv*_T28;struct Cyc_Dict_Dict _T29;struct _tuple1*_T2A;void*_T2B;struct Cyc_Absyn_Datatypedecl**_T2C;void*_T2D;struct Cyc_Absyn_Datatypedecl***_T2E;struct Cyc_Absyn_Datatypedecl**_T2F;struct Cyc_Absyn_Datatypedecl*_T30;struct Cyc_Absyn_Datatypedecl*_T31;uintptr_t _T32;struct Cyc_Tc_TcContext*_T33;struct _fat_ptr*_T34;struct _fat_ptr*_T35;struct Cyc_Absyn_Datatypedecl**_T36;struct Cyc_Absyn_Datatypedecl***_T37;struct Cyc_Core_Opt*_T38;struct Cyc_Core_Opt*_T39;void**_T3A;struct Cyc_Absyn_Datatypedecl**_T3B;struct Cyc_Absyn_Datatypedecl*_T3C;struct Cyc_Absyn_Datatypedecl*_T3D;struct Cyc_Absyn_Datatypedecl*_T3E;struct Cyc_Tcenv_Tenv*_T3F;struct Cyc_Tcenv_Genv*_T40;struct Cyc_Tcenv_Tenv*_T41;struct Cyc_Tcenv_Genv*_T42;struct Cyc_Dict_Dict _T43;struct _tuple1*_T44;void*_T45;struct Cyc_Absyn_Datatypedecl**_T46;void*_T47;struct Cyc_List_List**_T48;struct Cyc_Tc_TcContext*_T49;struct Cyc_Tcenv_Tenv*_T4A;uintptr_t _T4B;struct _fat_ptr _T4C;struct Cyc_Absyn_Datatypedecl*_T4D;intptr_t _T4E;struct Cyc_Absyn_Datatypedecl*_T4F;struct _tuple1*_T50;struct Cyc_List_List**_T51;struct Cyc_List_List*_T52;struct Cyc_List_List*_T53;struct Cyc_Absyn_Datatypedecl*_T54;struct Cyc_Absyn_Datatypedecl**_T55;struct Cyc_Core_Opt*_T56;struct Cyc_Core_Opt*_T57;void**_T58;struct Cyc_Absyn_Datatypedecl***_T59;struct Cyc_Absyn_Datatypedecl**_T5A;struct Cyc_Absyn_Datatypedecl*_T5B;intptr_t _T5C;struct Cyc_Absyn_Datatypedecl*_T5D;uintptr_t _T5E;struct Cyc_Absyn_Datatypedecl*_T5F;intptr_t _T60;struct Cyc_Absyn_Datatypedecl*_T61;struct Cyc_Absyn_Datatypedecl**_T62;struct Cyc_Absyn_Datatypedecl*_T63;struct Cyc_Absyn_Datatypedecl*_T64;struct Cyc_Absyn_Datatypedecl*_T65;struct Cyc_List_List**_T66;struct Cyc_Tc_TcContext*_T67;struct Cyc_Tcenv_Tenv*_T68;uintptr_t _T69;struct _fat_ptr _T6A;struct Cyc_Absyn_Datatypedecl*_T6B;intptr_t _T6C;struct Cyc_Absyn_Datatypedecl*_T6D;struct _tuple1*_T6E;struct Cyc_List_List**_T6F;struct Cyc_List_List*_T70;struct Cyc_List_List*_T71;struct Cyc_Absyn_Datatypedecl*_T72;struct Cyc_Absyn_Datatypedecl**_T73;_T0= tud;{
struct _tuple1*q=_T0->name;_T2= tud;_T3= _T2->is_extensible;
if(!_T3)goto _TLFD;_T1= _tag_fat("@extensible datatype",sizeof(char),21U);goto _TLFE;_TLFD: _T1= _tag_fat("datatype",sizeof(char),9U);_TLFE: {struct _fat_ptr obj=_T1;_T4= 
_check_null(ctx);_T5= _T4->debug;if(!_T5)goto _TLFF;{struct Cyc_String_pa_PrintArg_struct _T74;_T74.tag= 0;
_T74.f1= obj;_T6= _T74;}{struct Cyc_String_pa_PrintArg_struct _T74=_T6;{struct Cyc_String_pa_PrintArg_struct _T75;_T75.tag= 0;_T8= q;_T9= *_T8;_TA= _T9.f1;_T75.f1= *_TA;_T7= _T75;}{struct Cyc_String_pa_PrintArg_struct _T75=_T7;void*_T76[2];_T76[0]= & _T74;_T76[1]= & _T75;_TB= Cyc_stderr;_TC= _tag_fat("type-checking %sdecl %s\n",sizeof(char),25U);_TD= _tag_fat(_T76,sizeof(void*),2);Cyc_fprintf(_TB,_TC,_TD);}}goto _TL100;_TLFF: _TL100: _TE= tud;{
# 686
struct Cyc_List_List*tvs=_TE->tvs;
# 689
Cyc_Tcutil_check_unique_tvars(loc,tvs);
Cyc_Tcutil_add_tvar_identities(tvs);{
# 695
struct Cyc_Absyn_Datatypedecl***tud_opt;{struct _try_env128 _T74;_T74.exit= 0;_T74.v0= & tud_opt;_T74.v1= & te;_T74.v2= & loc;_T74.v3= & tud;_TF= _try_body128;_T10= & _T74;_T11= _cyc_try(_TF,_T10);if(!_T11)goto _TL101;_T12= Cyc_Core_get_exn_thrown();{void*_T75=(void*)_T12;void*_T76;_T13= (char**)_T75;_T14= *_T13;_T15= Cyc_Dict_Absent;if(_T14!=_T15)goto _TL103;_T16= te;_T17= _T16->ae;_T18= _T17->datatypedecls;_T19= q;_T1A= (void*)_T19;_T1B= Cyc_Dict_lookup_opt(_T18,_T1A);{
# 715
struct Cyc_Absyn_Datatypedecl***tdopt=(struct Cyc_Absyn_Datatypedecl***)_T1B;_T1D= tdopt;_T1E= (uintptr_t)_T1D;
if(!_T1E)goto _TL105;{struct Cyc_Absyn_Datatypedecl***_T77=_cycalloc(sizeof(struct Cyc_Absyn_Datatypedecl**));_T20= tdopt;*_T77= *_T20;_T1F= (struct Cyc_Absyn_Datatypedecl***)_T77;}_T1C= _T1F;goto _TL106;_TL105: _T1C= 0;_TL106: tud_opt= _T1C;goto _LL0;}_TL103: _T76= _T75;{void*exn=_T76;_rethrow(exn);}_LL0:;}goto _TL102;_TL101: _TL102:;}{struct _tuple20 _T74;_T22= tud;
# 722
_T74.f0= _T22->fields;_T74.f1= tud_opt;_T21= _T74;}{struct _tuple20 _T74=_T21;struct Cyc_Absyn_Datatypedecl**_T75;void*_T76;_T23= _T74.f0;if(_T23!=0)goto _TL107;_T24= _T74.f1;if(_T24!=0)goto _TL109;
# 726
Cyc_Tc_rule_out_mem_and_qual(loc,q,tvs);_T25= te;_T26= _T25->ae;_T27= te;_T28= _T27->ae;_T29= _T28->datatypedecls;_T2A= q;_T2B= (void*)_T2A;{struct Cyc_Absyn_Datatypedecl**_T77=_cycalloc(sizeof(struct Cyc_Absyn_Datatypedecl*));
*_T77= tud;_T2C= (struct Cyc_Absyn_Datatypedecl**)_T77;}_T2D= (void*)_T2C;({__typeof__(Cyc_Dict_insert(_T29,_T2B,_T2D))_T77=Cyc_Dict_insert(_T29,_T2B,_T2D);_T26->datatypedecls= _T77;});goto _LL5;_TL109: _T2E= _T74.f1;{struct Cyc_Absyn_Datatypedecl**_T77=*_T2E;_T76= _T77;}_LLD:{struct Cyc_Absyn_Datatypedecl**tudp=_T76;_T2F= tudp;_T30= *_T2F;_T31= tud;_T32= loc;_T33= ctx;_T34= & _T33->tc_msg;_T35= (struct _fat_ptr*)_T34;{
# 756
struct Cyc_Absyn_Datatypedecl*tud2=Cyc_Tcdecl_merge_datatypedecl(_T30,_T31,_T32,_T35);
Cyc_Tc_rule_out_mem_and_qual(loc,q,tvs);
if(tud2==0)goto _TL10B;_T36= tudp;
*_T36= tud2;goto _TL10C;_TL10B: _TL10C: goto _LL5;}}_TL107: _T37= _T74.f1;if(_T37!=0)goto _TL10D;_T38= _T74.f0;{struct Cyc_Core_Opt _T77=*_T38;_T39= _T74.f0;_T3A= & _T39->v;_T76= (struct Cyc_List_List**)_T3A;}{struct Cyc_List_List**fs=_T76;
# 731
struct Cyc_Absyn_Datatypedecl**tudp;tudp= _cycalloc(sizeof(struct Cyc_Absyn_Datatypedecl*));_T3B= tudp;{struct Cyc_Absyn_Datatypedecl*_T77=_cycalloc(sizeof(struct Cyc_Absyn_Datatypedecl));_T77->sc= 3U;_T3D= tud;_T77->name= _T3D->name;_T77->tvs= tvs;_T77->fields= 0;_T3E= tud;_T77->is_extensible= _T3E->is_extensible;_T3C= (struct Cyc_Absyn_Datatypedecl*)_T77;}*_T3B= _T3C;_T3F= te;_T40= _T3F->ae;_T41= te;_T42= _T41->ae;_T43= _T42->datatypedecls;_T44= q;_T45= (void*)_T44;_T46= tudp;_T47= (void*)_T46;
({__typeof__(Cyc_Dict_insert(_T43,_T45,_T47))_T77=Cyc_Dict_insert(_T43,_T45,_T47);_T40->datatypedecls= _T77;});_T48= fs;_T49= ctx;_T4A= te;_T4B= loc;_T4C= obj;_T4D= tud;_T4E= _T4D->is_extensible;_T4F= tud;_T50= _T4F->name;_T51= fs;_T52= *_T51;_T53= tvs;_T54= tud;
# 735
({__typeof__(Cyc_Tc_tcDatatypeFields(_T49,_T4A,_T4B,_T4C,_T4E,_T50,_T52,_T53,_T54))_T77=Cyc_Tc_tcDatatypeFields(_T49,_T4A,_T4B,_T4C,_T4E,_T50,_T52,_T53,_T54);*_T48= _T77;});
Cyc_Tc_rule_out_mem_and_qual(loc,q,tvs);_T55= tudp;
*_T55= tud;goto _LL5;}_TL10D: _T56= _T74.f0;{struct Cyc_Core_Opt _T77=*_T56;_T57= _T74.f0;_T58= & _T57->v;_T76= (struct Cyc_List_List**)_T58;}_T59= _T74.f1;{struct Cyc_Absyn_Datatypedecl**_T77=*_T59;_T75= _T77;}{struct Cyc_List_List**fs=(struct Cyc_List_List**)_T76;struct Cyc_Absyn_Datatypedecl**tudp=_T75;_T5A= tudp;{
# 740
struct Cyc_Absyn_Datatypedecl*tud0=*_T5A;_T5B= tud;_T5C= _T5B->is_extensible;
# 743
if(_T5C)goto _TL10F;else{goto _TL111;}_TL111: _T5D= tud0;_T5E= (uintptr_t)_T5D;if(!_T5E)goto _TL10F;_T5F= tud0;_T60= _T5F->is_extensible;if(!_T60)goto _TL10F;_T61= tud;
_T61->is_extensible= (intptr_t)1;goto _TL110;_TL10F: _TL110: _T62= tudp;{struct Cyc_Absyn_Datatypedecl*_T77=_cycalloc(sizeof(struct Cyc_Absyn_Datatypedecl));
# 746
_T77->sc= 3U;_T64= tud;_T77->name= _T64->name;_T77->tvs= tvs;_T77->fields= 0;_T65= tud;_T77->is_extensible= _T65->is_extensible;_T63= (struct Cyc_Absyn_Datatypedecl*)_T77;}*_T62= _T63;_T66= fs;_T67= ctx;_T68= te;_T69= loc;_T6A= obj;_T6B= tud;_T6C= _T6B->is_extensible;_T6D= tud;_T6E= _T6D->name;_T6F= fs;_T70= *_T6F;_T71= tvs;_T72= tud;
# 749
({__typeof__(Cyc_Tc_tcDatatypeFields(_T67,_T68,_T69,_T6A,_T6C,_T6E,_T70,_T71,_T72))_T77=Cyc_Tc_tcDatatypeFields(_T67,_T68,_T69,_T6A,_T6C,_T6E,_T70,_T71,_T72);*_T66= _T77;});_T73= tudp;
# 751
*_T73= tud0;_T76= tudp;goto _LLD;}}_LL5:;}}}}}}struct _try_env144{int exit;struct Cyc_Tcenv_Tenv**v0;struct _tuple1**v1;struct Cyc_Absyn_Enumdecl**v2;uintptr_t*v3;struct Cyc_Tc_TcContext**v4;};static void _try_body144(void*env_void){void*_T0;struct _try_env144*_T1;struct Cyc_Tcenv_Tenv**_T2;struct Cyc_Tcenv_Tenv*_T3;struct Cyc_Tcenv_Genv*_T4;struct Cyc_Dict_Dict _T5;struct _try_env144*_T6;struct _tuple1**_T7;struct _tuple1*_T8;void*_T9;void*_TA;struct Cyc_Absyn_Enumdecl**_TB;struct Cyc_Absyn_Enumdecl*_TC;struct _try_env144*_TD;struct Cyc_Absyn_Enumdecl**_TE;struct Cyc_Absyn_Enumdecl*_TF;struct _try_env144*_T10;uintptr_t*_T11;uintptr_t _T12;struct _try_env144*_T13;struct Cyc_Tc_TcContext**_T14;struct Cyc_Tc_TcContext*_T15;struct _fat_ptr*_T16;struct _fat_ptr*_T17;struct _try_env144*_T18;struct Cyc_Absyn_Enumdecl**_T19;_T0= env_void;{struct _try_env144*env=(struct _try_env144*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= _T3->ae;_T5= _T4->enumdecls;_T6= env;_T7= _T6->v1;_T8= *_T7;_T9= (void*)_T8;_TA= Cyc_Dict_lookup(_T5,_T9);{
# 797
struct Cyc_Absyn_Enumdecl**edp=(struct Cyc_Absyn_Enumdecl**)_TA;_TB= edp;_TC= *_TB;_TD= env;_TE= _TD->v2;_TF= *_TE;_T10= env;_T11= _T10->v3;_T12= *_T11;_T13= env;_T14= _T13->v4;_T15= *_T14;_T16= & _T15->tc_msg;_T17= (struct _fat_ptr*)_T16;{
struct Cyc_Absyn_Enumdecl*ed2=Cyc_Tcdecl_merge_enumdecl(_TC,_TF,_T12,_T17);
if(ed2!=0)goto _TL112;_npop_handler(0);_T18= env;_T18->exit= 1;return;_TL112: _T19= edp;
# 801
*_T19= ed2;}}_pop_handler();}}
# 764
void Cyc_Tc_tcEnumdecl(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,uintptr_t loc,struct Cyc_Absyn_Enumdecl*ed){struct Cyc_Absyn_Enumdecl*_T0;struct Cyc_Tc_TcContext*_T1;intptr_t _T2;struct Cyc_String_pa_PrintArg_struct _T3;struct _tuple1*_T4;struct _tuple1 _T5;struct _fat_ptr*_T6;struct Cyc___cycFILE*_T7;struct _fat_ptr _T8;struct _fat_ptr _T9;struct Cyc_Absyn_Enumdecl*_TA;struct Cyc_Core_Opt*_TB;struct Cyc_Absyn_Enumdecl*_TC;struct Cyc_Core_Opt*_TD;void*_TE;struct Cyc_List_List*_TF;void*_T10;const struct _CycFn*_T11;struct Cyc_List_List*_T12;struct Cyc_Absyn_Enumfield*_T13;struct _tuple1*_T14;struct _tuple1 _T15;struct _fat_ptr*_T16;void*_T17;intptr_t _T18;struct Cyc_Warn_String_Warn_Warg_struct _T19;struct Cyc_Warn_Qvar_Warn_Warg_struct _T1A;struct Cyc_Absyn_Enumfield*_T1B;struct Cyc_Absyn_Enumfield*_T1C;uintptr_t _T1D;struct _fat_ptr _T1E;struct Cyc_List_List*_T1F;struct _RegionHandle*_T20;struct Cyc_Absyn_Enumfield*_T21;struct _tuple1*_T22;struct _tuple1 _T23;struct Cyc_Tcenv_Tenv*_T24;struct Cyc_Tcenv_Genv*_T25;struct Cyc_Dict_Dict _T26;struct Cyc_Absyn_Enumfield*_T27;struct _tuple1*_T28;void*_T29;void**_T2A;struct _tuple17**_T2B;struct Cyc_Warn_String_Warn_Warg_struct _T2C;struct Cyc_Warn_Qvar_Warn_Warg_struct _T2D;struct Cyc_Absyn_Enumfield*_T2E;struct Cyc_Warn_String_Warn_Warg_struct _T2F;struct Cyc_Absyn_Enumfield*_T30;uintptr_t _T31;struct _fat_ptr _T32;struct Cyc_Absyn_Enumfield*_T33;struct Cyc_Absyn_Exp*_T34;struct Cyc_Absyn_Enumfield*_T35;unsigned _T36;unsigned _T37;struct Cyc_Absyn_Enumfield*_T38;uintptr_t _T39;struct Cyc_Absyn_Enumfield*_T3A;struct Cyc_Absyn_Exp*_T3B;intptr_t _T3C;struct Cyc_Absyn_Enumfield*_T3D;struct Cyc_Absyn_Exp*_T3E;struct Cyc_Absyn_Exp*_T3F;intptr_t _T40;struct Cyc_List_List*_T41;void(*_T42)(void*env_void);struct _try_env144*_T43;int _T44;void*_T45;char**_T46;char*_T47;char*_T48;struct Cyc_Absyn_Enumdecl**_T49;struct Cyc_Tcenv_Tenv*_T4A;struct Cyc_Tcenv_Genv*_T4B;struct Cyc_Tcenv_Tenv*_T4C;struct Cyc_Tcenv_Genv*_T4D;struct Cyc_Dict_Dict _T4E;struct _tuple1*_T4F;void*_T50;struct Cyc_Absyn_Enumdecl**_T51;void*_T52;int _T53;struct Cyc_Absyn_Enumdecl*_T54;struct Cyc_Core_Opt*_T55;struct Cyc_Absyn_Enumdecl*_T56;struct Cyc_Core_Opt*_T57;void*_T58;struct Cyc_List_List*_T59;void*_T5A;struct Cyc_Tc_TcContext*_T5B;struct Cyc_Tcenv_Tenv*_T5C;struct Cyc_Absyn_Enumfield*_T5D;struct Cyc_Absyn_Exp*_T5E;struct Cyc_Absyn_Exp*_T5F;struct Cyc_Absyn_Enumfield*_T60;struct Cyc_Absyn_Exp*_T61;struct Cyc_Absyn_Exp*_T62;intptr_t _T63;struct Cyc_Warn_String_Warn_Warg_struct _T64;struct Cyc_Warn_Qvar_Warn_Warg_struct _T65;struct Cyc_Warn_String_Warn_Warg_struct _T66;struct Cyc_Warn_Qvar_Warn_Warg_struct _T67;struct Cyc_Absyn_Enumfield*_T68;struct Cyc_Warn_String_Warn_Warg_struct _T69;uintptr_t _T6A;struct _fat_ptr _T6B;struct Cyc_List_List*_T6C;_T0= ed;{
struct _tuple1*q=_T0->name;_T1= 
_check_null(ctx);_T2= _T1->debug;if(!_T2)goto _TL114;{struct Cyc_String_pa_PrintArg_struct _T6D;_T6D.tag= 0;_T4= q;_T5= *_T4;_T6= _T5.f1;
_T6D.f1= *_T6;_T3= _T6D;}{struct Cyc_String_pa_PrintArg_struct _T6D=_T3;void*_T6E[1];_T6E[0]= & _T6D;_T7= Cyc_stderr;_T8= _tag_fat("type-checking enumdecl %s",sizeof(char),26U);_T9= _tag_fat(_T6E,sizeof(void*),1);Cyc_fprintf(_T7,_T8,_T9);}goto _TL115;_TL114: _TL115: _TA= ed;_TB= _TA->fields;
# 770
if(_TB==0)goto _TL116;{struct _RegionHandle _T6D=_new_region(0U,"uprev_rgn");struct _RegionHandle*uprev_rgn=& _T6D;_push_region(uprev_rgn);{
# 772
struct Cyc_List_List*prev_fields=0;
unsigned tag_count=0U;_TC= ed;_TD= _TC->fields;_TE= _TD->v;{
struct Cyc_List_List*fs=(struct Cyc_List_List*)_TE;_TL11B: if(fs!=0)goto _TL119;else{goto _TL11A;}
_TL119: _TF= fs;_T10= _TF->hd;{struct Cyc_Absyn_Enumfield*f=(struct Cyc_Absyn_Enumfield*)_T10;_T11= & Cyc_strptrcmp__fn;_T12= prev_fields;_T13= f;_T14= _T13->name;_T15= *_T14;_T16= _T15.f1;_T17= (void*)_T16;_T18= 
# 777
Cyc_List_mem(_T11,_T12,_T17);if(!_T18)goto _TL11C;{struct Cyc_Warn_String_Warn_Warg_struct _T6E;_T6E.tag= 0;
({__typeof__(_tag_fat("duplicate enum constructor ",sizeof(char),28U))_T6F=_tag_fat("duplicate enum constructor ",sizeof(char),28U);_T6E.f1= _T6F;});_T19= _T6E;}{struct Cyc_Warn_String_Warn_Warg_struct _T6E=_T19;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T6F;_T6F.tag= 1;_T1B= f;_T6F.f1= _T1B->name;_T1A= _T6F;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T6F=_T1A;void*_T70[2];_T70[0]= & _T6E;_T70[1]= & _T6F;_T1C= f;_T1D= _T1C->loc;_T1E= _tag_fat(_T70,sizeof(void*),2);Cyc_Warn_err2(_T1D,_T1E);}}goto _TL11D;
# 780
_TL11C: _T20= uprev_rgn;{struct Cyc_List_List*_T6E=_region_malloc(_T20,0U,sizeof(struct Cyc_List_List));_T21= f;_T22= _T21->name;_T23= *_T22;_T6E->hd= _T23.f1;_T6E->tl= prev_fields;_T1F= (struct Cyc_List_List*)_T6E;}prev_fields= _T1F;_TL11D: _T24= te;_T25= _T24->ae;_T26= _T25->ordinaries;_T27= f;_T28= _T27->name;_T29= (void*)_T28;_T2A= Cyc_Dict_lookup_opt(_T26,_T29);_T2B= (struct _tuple17**)_T2A;
# 782
if(_T2B==0)goto _TL11E;{struct Cyc_Warn_String_Warn_Warg_struct _T6E;_T6E.tag= 0;
({__typeof__(_tag_fat("enum field name ",sizeof(char),17U))_T6F=_tag_fat("enum field name ",sizeof(char),17U);_T6E.f1= _T6F;});_T2C= _T6E;}{struct Cyc_Warn_String_Warn_Warg_struct _T6E=_T2C;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T6F;_T6F.tag= 1;_T2E= f;_T6F.f1= _T2E->name;_T2D= _T6F;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T6F=_T2D;{struct Cyc_Warn_String_Warn_Warg_struct _T70;_T70.tag= 0;({__typeof__(_tag_fat(" shadows global name",sizeof(char),21U))_T71=_tag_fat(" shadows global name",sizeof(char),21U);_T70.f1= _T71;});_T2F= _T70;}{struct Cyc_Warn_String_Warn_Warg_struct _T70=_T2F;void*_T71[3];_T71[0]= & _T6E;_T71[1]= & _T6F;_T71[2]= & _T70;_T30= f;_T31= _T30->loc;_T32= _tag_fat(_T71,sizeof(void*),3);Cyc_Warn_err2(_T31,_T32);}}}goto _TL11F;_TL11E: _TL11F: _T33= f;_T34= _T33->tag;
if(_T34!=0)goto _TL120;_T35= f;_T36= tag_count;
tag_count= _T36 + 1;_T37= _T36;_T38= f;_T39= _T38->loc;({__typeof__(Cyc_Absyn_uint_exp(_T37,_T39))_T6E=Cyc_Absyn_uint_exp(_T37,_T39);_T35->tag= _T6E;});goto _TL121;
# 787
_TL120: _T3A= f;_T3B= _T3A->tag;_T3C= Cyc_Tcutil_is_const_exp(_T3B);if(!_T3C)goto _TL122;_T3D= f;_T3E= _T3D->tag;_T3F= 
_check_null(_T3E);{struct _tuple14 _T6E=Cyc_Evexp_eval_const_uint_exp(_T3F);intptr_t _T6F;unsigned _T70;_T70= _T6E.f0;_T6F= _T6E.f1;{unsigned t1=_T70;intptr_t known=_T6F;_T40= known;
if(!_T40)goto _TL124;
tag_count= t1 + 1U;goto _TL125;_TL124: _TL125:;}}goto _TL123;_TL122: _TL123: _TL121:;}_T41= fs;
# 774
fs= _T41->tl;goto _TL11B;_TL11A:;}}_pop_region();}goto _TL117;_TL116: _TL117:{struct _try_env144 _T6D;_T6D.exit= 0;_T6D.v0= & te;_T6D.v1= & q;_T6D.v2= & ed;_T6D.v3= & loc;_T6D.v4= & ctx;_T42= _try_body144;_T43= & _T6D;_T44= _cyc_try(_T42,_T43);if(!_T44)goto _TL126;_T45= Cyc_Core_get_exn_thrown();{void*_T6E=(void*)_T45;void*_T6F;_T46= (char**)_T6E;_T47= *_T46;_T48= Cyc_Dict_Absent;if(_T47!=_T48)goto _TL128;{
# 804
struct Cyc_Absyn_Enumdecl**edp;edp= _cycalloc(sizeof(struct Cyc_Absyn_Enumdecl*));_T49= edp;*_T49= ed;_T4A= te;_T4B= _T4A->ae;_T4C= te;_T4D= _T4C->ae;_T4E= _T4D->enumdecls;_T4F= q;_T50= (void*)_T4F;_T51= edp;_T52= (void*)_T51;
({__typeof__(Cyc_Dict_insert(_T4E,_T50,_T52))_T70=Cyc_Dict_insert(_T4E,_T50,_T52);_T4B->enumdecls= _T70;});goto _LL3;}_TL128: _T6F= _T6E;{void*exn=_T6F;_rethrow(exn);}_LL3:;}goto _TL127;_TL126: _T53= _T6D.exit;if(_T53!=1)goto _TL12A;return;_TL12A: _TL127:;}_T54= ed;_T55= _T54->fields;
# 810
if(_T55==0)goto _TL12C;_T56= ed;_T57= _T56->fields;_T58= _T57->v;{
struct Cyc_List_List*fs=(struct Cyc_List_List*)_T58;_TL131: if(fs!=0)goto _TL12F;else{goto _TL130;}
_TL12F: _T59= fs;_T5A= _T59->hd;{struct Cyc_Absyn_Enumfield*f=(struct Cyc_Absyn_Enumfield*)_T5A;_T5B= ctx;_T5C= te;_T5D= f;_T5E= _T5D->tag;_T5F= 
_check_null(_T5E);Cyc_Tcexp_tcExp(_T5B,_T5C,0,_T5F);_T60= f;_T61= _T60->tag;_T62= 
_check_null(_T61);_T63= Cyc_Tcutil_is_const_exp(_T62);if(_T63)goto _TL132;else{goto _TL134;}
_TL134:{struct Cyc_Warn_String_Warn_Warg_struct _T6D;_T6D.tag= 0;({__typeof__(_tag_fat("enum ",sizeof(char),6U))_T6E=_tag_fat("enum ",sizeof(char),6U);_T6D.f1= _T6E;});_T64= _T6D;}{struct Cyc_Warn_String_Warn_Warg_struct _T6D=_T64;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T6E;_T6E.tag= 1;_T6E.f1= q;_T65= _T6E;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T6E=_T65;{struct Cyc_Warn_String_Warn_Warg_struct _T6F;_T6F.tag= 0;({__typeof__(_tag_fat(", field ",sizeof(char),9U))_T70=_tag_fat(", field ",sizeof(char),9U);_T6F.f1= _T70;});_T66= _T6F;}{struct Cyc_Warn_String_Warn_Warg_struct _T6F=_T66;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T70;_T70.tag= 1;_T68= f;_T70.f1= _T68->name;_T67= _T70;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T70=_T67;{struct Cyc_Warn_String_Warn_Warg_struct _T71;_T71.tag= 0;({__typeof__(_tag_fat(": expression is not constant",sizeof(char),29U))_T72=_tag_fat(": expression is not constant",sizeof(char),29U);_T71.f1= _T72;});_T69= _T71;}{struct Cyc_Warn_String_Warn_Warg_struct _T71=_T69;void*_T72[5];_T72[0]= & _T6D;_T72[1]= & _T6E;_T72[2]= & _T6F;_T72[3]= & _T70;_T72[4]= & _T71;_T6A= loc;_T6B= _tag_fat(_T72,sizeof(void*),5);Cyc_Warn_err2(_T6A,_T6B);}}}}}goto _TL133;_TL132: _TL133:;}_T6C= fs;
# 811
fs= _T6C->tl;goto _TL131;_TL130:;}goto _TL12D;_TL12C: _TL12D:;}}
# 819
static intptr_t Cyc_Tc_okay_externC(uintptr_t loc,enum Cyc_Absyn_Scope sc,intptr_t in_include,intptr_t in_inc_rep){enum Cyc_Absyn_Scope _T0;int _T1;intptr_t _T2;struct Cyc_Warn_String_Warn_Warg_struct _T3;uintptr_t _T4;struct _fat_ptr _T5;intptr_t _T6;struct Cyc_Warn_String_Warn_Warg_struct _T7;uintptr_t _T8;struct _fat_ptr _T9;intptr_t _TA;intptr_t _TB;intptr_t _TC;struct Cyc_Warn_String_Warn_Warg_struct _TD;uintptr_t _TE;struct _fat_ptr _TF;intptr_t _T10;_T0= sc;_T1= (int)_T0;switch(_T1){case Cyc_Absyn_Static: _T2= in_include;
# 822
if(_T2)goto _TL136;else{goto _TL138;}
_TL138:{struct Cyc_Warn_String_Warn_Warg_struct _T11;_T11.tag= 0;({__typeof__(_tag_fat("static declaration within extern \"C\"",sizeof(char),37U))_T12=_tag_fat("static declaration within extern \"C\"",sizeof(char),37U);_T11.f1= _T12;});_T3= _T11;}{struct Cyc_Warn_String_Warn_Warg_struct _T11=_T3;void*_T12[1];_T12[0]= & _T11;_T4= loc;_T5= _tag_fat(_T12,sizeof(void*),1);Cyc_Warn_warn2(_T4,_T5);}goto _TL137;_TL136: _TL137: _T6= (intptr_t)0;
return _T6;case Cyc_Absyn_Abstract:{struct Cyc_Warn_String_Warn_Warg_struct _T11;_T11.tag= 0;
# 826
({__typeof__(_tag_fat("abstract declaration within extern \"C\"",sizeof(char),39U))_T12=_tag_fat("abstract declaration within extern \"C\"",sizeof(char),39U);_T11.f1= _T12;});_T7= _T11;}{struct Cyc_Warn_String_Warn_Warg_struct _T11=_T7;void*_T12[1];_T12[0]= & _T11;_T8= loc;_T9= _tag_fat(_T12,sizeof(void*),1);Cyc_Warn_warn2(_T8,_T9);}_TA= (intptr_t)0;
return _TA;case Cyc_Absyn_Public: goto _LL8;case Cyc_Absyn_Register: _LL8: goto _LLA;case Cyc_Absyn_Extern: _LLA: _TB= (intptr_t)1;
# 831
return _TB;case Cyc_Absyn_ExternC: goto _LLE;default: _LLE: _TC= in_inc_rep;
# 834
if(_TC)goto _TL139;else{goto _TL13B;}
_TL13B:{struct Cyc_Warn_String_Warn_Warg_struct _T11;_T11.tag= 0;({__typeof__(_tag_fat("nested extern \"C\" declaration",sizeof(char),30U))_T12=_tag_fat("nested extern \"C\" declaration",sizeof(char),30U);_T11.f1= _T12;});_TD= _T11;}{struct Cyc_Warn_String_Warn_Warg_struct _T11=_TD;void*_T12[1];_T12[0]= & _T11;_TE= loc;_TF= _tag_fat(_T12,sizeof(void*),1);Cyc_Warn_warn2(_TE,_TF);}goto _TL13A;_TL139: _TL13A: _T10= (intptr_t)1;
return _T10;};}
# 840
static void Cyc_Tc_set_scopes(struct Cyc_List_List*ovrs,enum Cyc_Absyn_Scope sc){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Decl*_T2;int*_T3;unsigned _T4;struct Cyc_Absyn_Vardecl*_T5;struct Cyc_Absyn_Fndecl*_T6;struct Cyc_Absyn_Aggrdecl*_T7;struct Cyc_Absyn_Datatypedecl*_T8;struct Cyc_Absyn_Enumdecl*_T9;struct Cyc_List_List*_TA;
_TL13F: if(ovrs!=0)goto _TL13D;else{goto _TL13E;}
_TL13D: _T0= ovrs;_T1= _T0->hd;_T2= (struct Cyc_Absyn_Decl*)_T1;{void*_TB=_T2->r;struct Cyc_Absyn_Enumdecl*_TC;struct Cyc_Absyn_Datatypedecl*_TD;struct Cyc_Absyn_Aggrdecl*_TE;struct Cyc_Absyn_Fndecl*_TF;struct Cyc_Absyn_Vardecl*_T10;_T3= (int*)_TB;_T4= *_T3;switch(_T4){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T11=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_TB;_T10= _T11->f1;}{struct Cyc_Absyn_Vardecl*vd=_T10;_T5= vd;
# 844
_T5->sc= sc;goto _LL0;}case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T11=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_TB;_TF= _T11->f1;}{struct Cyc_Absyn_Fndecl*fd=_TF;_T6= fd;
# 847
_T6->sc= sc;goto _LL0;}case 5:{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T11=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_TB;_TE= _T11->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_TE;_T7= ad;
# 850
_T7->sc= sc;goto _LL0;}case 6:{struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*_T11=(struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*)_TB;_TD= _T11->f1;}{struct Cyc_Absyn_Datatypedecl*tud=_TD;_T8= tud;
# 853
_T8->sc= sc;goto _LL0;}case 7:{struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*_T11=(struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*)_TB;_TC= _T11->f1;}{struct Cyc_Absyn_Enumdecl*ed=_TC;_T9= ed;
# 856
_T9->sc= sc;goto _LL0;}default: goto _LL0;}_LL0:;}_TA= ovrs;
# 841
ovrs= _TA->tl;goto _TL13F;_TL13E:;}
# 868
static void Cyc_Tc_tc_decls(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,struct Cyc_List_List*ds0,intptr_t in_externC,intptr_t check_var_init,struct Cyc_List_List**exports){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Decl*_T2;struct Cyc_Absyn_Decl*_T3;int*_T4;unsigned _T5;struct Cyc_Warn_String_Warn_Warg_struct _T6;uintptr_t _T7;struct _fat_ptr _T8;struct Cyc_Warn_String_Warn_Warg_struct _T9;uintptr_t _TA;struct _fat_ptr _TB;intptr_t _TC;struct Cyc_Absyn_Decl*_TD;uintptr_t _TE;struct Cyc_Absyn_Vardecl*_TF;enum Cyc_Absyn_Scope _T10;struct Cyc_Tcenv_Tenv*_T11;intptr_t _T12;struct Cyc_Tcenv_Tenv*_T13;intptr_t _T14;intptr_t _T15;struct Cyc_Absyn_Vardecl*_T16;struct Cyc_Tc_TcContext*_T17;struct Cyc_Tcenv_Tenv*_T18;uintptr_t _T19;struct Cyc_Absyn_Vardecl*_T1A;intptr_t _T1B;struct Cyc_Tcenv_Tenv*_T1C;intptr_t _T1D;struct Cyc_List_List**_T1E;intptr_t _T1F;struct Cyc_Absyn_Decl*_T20;uintptr_t _T21;struct Cyc_Absyn_Fndecl*_T22;enum Cyc_Absyn_Scope _T23;struct Cyc_Tcenv_Tenv*_T24;intptr_t _T25;struct Cyc_Tcenv_Tenv*_T26;intptr_t _T27;intptr_t _T28;struct Cyc_Absyn_Fndecl*_T29;struct Cyc_Tcenv_Tenv*_T2A;intptr_t _T2B;struct Cyc_Absyn_Fndecl*_T2C;struct Cyc_Absyn_Typedefdecl*_T2D;struct Cyc_Tcenv_Tenv*_T2E;intptr_t _T2F;struct Cyc_Absyn_Decl*_T30;uintptr_t _T31;struct Cyc_Absyn_Aggrdecl*_T32;enum Cyc_Absyn_Scope _T33;struct Cyc_Tcenv_Tenv*_T34;intptr_t _T35;struct Cyc_Tcenv_Tenv*_T36;intptr_t _T37;intptr_t _T38;struct Cyc_Absyn_Aggrdecl*_T39;intptr_t _T3A;struct Cyc_Absyn_Decl*_T3B;uintptr_t _T3C;struct Cyc_Absyn_Datatypedecl*_T3D;enum Cyc_Absyn_Scope _T3E;struct Cyc_Tcenv_Tenv*_T3F;intptr_t _T40;struct Cyc_Tcenv_Tenv*_T41;intptr_t _T42;intptr_t _T43;struct Cyc_Absyn_Datatypedecl*_T44;intptr_t _T45;struct Cyc_Absyn_Decl*_T46;uintptr_t _T47;struct Cyc_Absyn_Enumdecl*_T48;enum Cyc_Absyn_Scope _T49;struct Cyc_Tcenv_Tenv*_T4A;intptr_t _T4B;struct Cyc_Tcenv_Tenv*_T4C;intptr_t _T4D;intptr_t _T4E;struct Cyc_Absyn_Enumdecl*_T4F;struct Cyc_Warn_String_Warn_Warg_struct _T50;struct Cyc_Absyn_Decl*_T51;uintptr_t _T52;struct _fat_ptr _T53;struct Cyc_Tcenv_Tenv*_T54;struct Cyc_Tcenv_Tenv*_T55;struct Cyc_List_List*_T56;struct Cyc_List_List*_T57;struct Cyc_Tcenv_Tenv*_T58;struct Cyc_Tc_TcContext*_T59;struct Cyc_Tcenv_Tenv*_T5A;struct Cyc_List_List*_T5B;intptr_t _T5C;intptr_t _T5D;struct Cyc_List_List**_T5E;struct Cyc_Absyn_ExternCinclude_d_Absyn_Raw_decl_struct*_T5F;struct Cyc_List_List**_T60;struct Cyc_List_List*_T61;uintptr_t _T62;struct Cyc_Tcenv_Tenv*_T63;struct Cyc_Tc_TcContext*_T64;struct Cyc_Tcenv_Tenv*_T65;struct Cyc_List_List**_T66;struct Cyc_List_List*_T67;intptr_t _T68;intptr_t _T69;struct Cyc_Tc_TcContext*_T6A;struct Cyc_Toc_TocContext*_T6B;struct Cyc_Absyn_Decl*_T6C;uintptr_t _T6D;struct Cyc_Tcenv_Tenv*_T6E;struct Cyc_List_List**_T6F;struct Cyc_List_List*_T70;struct Cyc_List_List*_T71;struct Cyc_List_List*_T72;struct Cyc_List_List**_T73;uintptr_t _T74;struct Cyc_List_List**_T75;struct Cyc_Tcenv_Tenv*_T76;int _T77;struct Cyc_Tc_TcContext*_T78;struct Cyc_Tcenv_Tenv*_T79;struct Cyc_List_List**_T7A;struct Cyc_List_List*_T7B;intptr_t _T7C;intptr_t _T7D;struct Cyc_List_List**_T7E;struct Cyc_List_List*_T7F;void*_T80;struct _tuple16*_T81;struct _tuple16 _T82;intptr_t _T83;struct Cyc_Warn_Qvar_Warn_Warg_struct _T84;struct _tuple16*_T85;struct _tuple16 _T86;struct Cyc_Warn_String_Warn_Warg_struct _T87;struct _tuple16*_T88;struct _tuple16 _T89;uintptr_t _T8A;struct _fat_ptr _T8B;struct Cyc_List_List*_T8C;struct Cyc_List_List*_T8D;
# 870
struct Cyc_List_List*ds=ds0;_TL144: if(ds!=0)goto _TL142;else{goto _TL143;}
_TL142: _T0= ds;_T1= _T0->hd;{struct Cyc_Absyn_Decl*d=(struct Cyc_Absyn_Decl*)_T1;_T2= d;{
uintptr_t loc=_T2->loc;_T3= d;{
void*_T8E=_T3->r;struct _tuple11*_T8F;struct Cyc_List_List*_T90;struct Cyc_List_List*_T91;void*_T92;_T4= (int*)_T8E;_T5= *_T4;switch(_T5){case 2: goto _LL4;case 3: _LL4:{struct Cyc_Warn_String_Warn_Warg_struct _T93;_T93.tag= 0;
# 876
({__typeof__(_tag_fat("top level let-declarations are not implemented",sizeof(char),47U))_T94=_tag_fat("top level let-declarations are not implemented",sizeof(char),47U);_T93.f1= _T94;});_T6= _T93;}{struct Cyc_Warn_String_Warn_Warg_struct _T93=_T6;void*_T94[1];_T94[0]= & _T93;_T7= loc;_T8= _tag_fat(_T94,sizeof(void*),1);Cyc_Warn_err2(_T7,_T8);}goto _LL0;case 4:{struct Cyc_Warn_String_Warn_Warg_struct _T93;_T93.tag= 0;
# 879
({__typeof__(_tag_fat("top level region declarations are not implemented",sizeof(char),50U))_T94=_tag_fat("top level region declarations are not implemented",sizeof(char),50U);_T93.f1= _T94;});_T9= _T93;}{struct Cyc_Warn_String_Warn_Warg_struct _T93=_T9;void*_T94[1];_T94[0]= & _T93;_TA= loc;_TB= _tag_fat(_T94,sizeof(void*),1);Cyc_Warn_err2(_TA,_TB);}goto _LL0;case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T93=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T8E;_T92= _T93->f1;}{struct Cyc_Absyn_Vardecl*vd=_T92;_TC= in_externC;
# 882
if(!_TC)goto _TL146;_TD= d;_TE= _TD->loc;_TF= vd;_T10= _TF->sc;_T11= te;_T12= _T11->in_extern_c_include;_T13= te;_T14= _T13->in_extern_c_inc_repeat;_T15= 
Cyc_Tc_okay_externC(_TE,_T10,_T12,_T14);
# 882
if(!_T15)goto _TL146;_T16= vd;
# 884
_T16->sc= 4U;goto _TL147;_TL146: _TL147: _T17= ctx;_T18= te;_T19= loc;_T1A= vd;_T1B= check_var_init;_T1C= te;_T1D= _T1C->in_extern_c_include;_T1E= exports;
Cyc_Tc_tcVardecl(_T17,_T18,_T19,_T1A,_T1B,_T1D,_T1E);goto _LL0;}case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T93=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T8E;_T92= _T93->f1;}{struct Cyc_Absyn_Fndecl*fd=_T92;_T1F= in_externC;
# 888
if(!_T1F)goto _TL148;_T20= d;_T21= _T20->loc;_T22= fd;_T23= _T22->sc;_T24= te;_T25= _T24->in_extern_c_include;_T26= te;_T27= _T26->in_extern_c_inc_repeat;_T28= 
Cyc_Tc_okay_externC(_T21,_T23,_T25,_T27);
# 888
if(!_T28)goto _TL148;_T29= fd;
# 890
_T29->sc= 4U;goto _TL149;_TL148: _TL149: _T2A= te;_T2B= _T2A->in_extern_c_include;
if(!_T2B)goto _TL14A;_T2C= fd;
_T2C->orig_scope= 4U;goto _TL14B;_TL14A: _TL14B:
 Cyc_Tc_tcFndecl(ctx,te,loc,fd,exports);goto _LL0;}case 8:{struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*_T93=(struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*)_T8E;_T92= _T93->f1;}{struct Cyc_Absyn_Typedefdecl*td=_T92;_T2D= td;_T2E= te;
# 896
_T2D->extern_c= _T2E->in_extern_c_include;
# 900
Cyc_Tc_tcTypedefdecl(ctx,te,loc,td);goto _LL0;}case 5:{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T93=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T8E;_T92= _T93->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_T92;_T2F= in_externC;
# 903
if(!_T2F)goto _TL14C;_T30= d;_T31= _T30->loc;_T32= ad;_T33= _T32->sc;_T34= te;_T35= _T34->in_extern_c_include;_T36= te;_T37= _T36->in_extern_c_inc_repeat;_T38= 
Cyc_Tc_okay_externC(_T31,_T33,_T35,_T37);
# 903
if(!_T38)goto _TL14C;_T39= ad;
# 905
_T39->sc= 4U;goto _TL14D;_TL14C: _TL14D:
 Cyc_Tc_tcAggrdecl(ctx,te,loc,ad);goto _LL0;}case 6:{struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*_T93=(struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*)_T8E;_T92= _T93->f1;}{struct Cyc_Absyn_Datatypedecl*tud=_T92;_T3A= in_externC;
# 909
if(!_T3A)goto _TL14E;_T3B= d;_T3C= _T3B->loc;_T3D= tud;_T3E= _T3D->sc;_T3F= te;_T40= _T3F->in_extern_c_include;_T41= te;_T42= _T41->in_extern_c_inc_repeat;_T43= 
Cyc_Tc_okay_externC(_T3C,_T3E,_T40,_T42);
# 909
if(!_T43)goto _TL14E;_T44= tud;
# 911
_T44->sc= 4U;goto _TL14F;_TL14E: _TL14F:
 Cyc_Tc_tcDatatypedecl(ctx,te,loc,tud);goto _LL0;}case 7:{struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*_T93=(struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*)_T8E;_T92= _T93->f1;}{struct Cyc_Absyn_Enumdecl*ed=_T92;_T45= in_externC;
# 915
if(!_T45)goto _TL150;_T46= d;_T47= _T46->loc;_T48= ed;_T49= _T48->sc;_T4A= te;_T4B= _T4A->in_extern_c_include;_T4C= te;_T4D= _T4C->in_extern_c_inc_repeat;_T4E= 
Cyc_Tc_okay_externC(_T47,_T49,_T4B,_T4D);
# 915
if(!_T4E)goto _TL150;_T4F= ed;
# 917
_T4F->sc= 4U;goto _TL151;_TL150: _TL151:
 Cyc_Tc_tcEnumdecl(ctx,te,loc,ed);goto _LL0;}case 13:{struct Cyc_Warn_String_Warn_Warg_struct _T93;_T93.tag= 0;
# 921
({__typeof__(_tag_fat("spurious __cyclone_port_on__",sizeof(char),29U))_T94=_tag_fat("spurious __cyclone_port_on__",sizeof(char),29U);_T93.f1= _T94;});_T50= _T93;}{struct Cyc_Warn_String_Warn_Warg_struct _T93=_T50;void*_T94[1];_T94[0]= & _T93;_T51= d;_T52= _T51->loc;_T53= _tag_fat(_T94,sizeof(void*),1);Cyc_Warn_warn2(_T52,_T53);}goto _LL0;case 14: goto _LL0;case 15:
# 926
 te= Cyc_Tcenv_enter_tempest(te);goto _LL0;case 16:
# 929
 te= Cyc_Tcenv_clear_tempest(te);goto _LL0;case 9:{struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*_T93=(struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*)_T8E;_T92= _T93->f1;_T91= _T93->f2;}{struct _fat_ptr*v=_T92;struct Cyc_List_List*ds2=_T91;_T54= te;{
# 933
struct Cyc_List_List*ns=_T54->ns;_T55= te;_T56= ns;{struct Cyc_List_List*_T93=_cycalloc(sizeof(struct Cyc_List_List));
_T93->hd= v;_T93->tl= 0;_T57= (struct Cyc_List_List*)_T93;}({__typeof__(Cyc_List_append(_T56,_T57))_T93=Cyc_List_append(_T56,_T57);_T55->ns= _T93;});
Cyc_Tc_tc_decls(ctx,te,ds2,in_externC,check_var_init,exports);_T58= te;
_T58->ns= ns;goto _LL0;}}case 10:{struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*_T93=(struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*)_T8E;_T92= _T93->f2;}{struct Cyc_List_List*ds2=_T92;
# 940
Cyc_Tc_tc_decls(ctx,te,ds2,in_externC,check_var_init,exports);goto _LL0;}case 11:{struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct*_T93=(struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct*)_T8E;_T92= _T93->f1;}{struct Cyc_List_List*ds2=_T92;_T59= ctx;_T5A= te;_T5B= ds2;_T5C= (intptr_t)1;_T5D= check_var_init;_T5E= exports;
# 944
Cyc_Tc_tc_decls(_T59,_T5A,_T5B,_T5C,_T5D,_T5E);goto _LL0;}default:{struct Cyc_Absyn_ExternCinclude_d_Absyn_Raw_decl_struct*_T93=(struct Cyc_Absyn_ExternCinclude_d_Absyn_Raw_decl_struct*)_T8E;_T5F= (struct Cyc_Absyn_ExternCinclude_d_Absyn_Raw_decl_struct*)_T8E;_T60= & _T5F->f1;_T92= (struct Cyc_List_List**)_T60;_T91= _T93->f2;_T90= _T93->f3;_T8F= _T93->f4;}{struct Cyc_List_List**ds2=(struct Cyc_List_List**)_T92;struct Cyc_List_List*ovrs=_T91;struct Cyc_List_List*exports2=_T90;struct _tuple11*wc=_T8F;_T61= ovrs;_T62= (uintptr_t)_T61;
# 950
if(!_T62)goto _TL152;{
struct Cyc_Tcenv_Tenv*tecpy=Cyc_Tcenv_copy_tenv_dicts(te);_T63= tecpy;
_T63->in_extern_c_include= (intptr_t)1;_T64= ctx;_T65= tecpy;_T66= ds2;_T67= *_T66;_T68= (intptr_t)1;_T69= check_var_init;
Cyc_Tc_tc_decls(_T64,_T65,_T67,_T68,_T69,0);{
struct Cyc_Toc_TocContext*toc_ctxt=Cyc_Toc_Toc_Ctx_create();
Cyc_Tc_set_scopes(ovrs,4U);_T6A= ctx;_T6B= toc_ctxt;_T6C= d;_T6D= _T6C->loc;_T6E= tecpy;_T6F= ds2;_T70= ovrs;
# 957
Cyc_Cifc_user_overrides(_T6A,_T6B,_T6D,_T6E,_T6F,_T70);
Cyc_Toc_Toc_Ctx_destroy(toc_ctxt);}}goto _TL153;_TL152: _TL153: _T71= exports2;_T73= exports;_T74= (uintptr_t)_T73;
# 960
if(!_T74)goto _TL154;_T75= exports;_T72= *_T75;goto _TL155;_TL154: _T72= 0;_TL155: {struct Cyc_List_List*newexs=Cyc_List_append(_T71,_T72);struct Cyc_Tcenv_Tenv*te2=Cyc_Tcenv_enter_extern_c_include(te);_T76= te2;_T77= ovrs!=0;
_T76->in_extern_c_inc_repeat= (intptr_t)_T77;_T78= ctx;_T79= te2;_T7A= ds2;_T7B= *_T7A;_T7C= (intptr_t)1;_T7D= check_var_init;_T7E= & newexs;
Cyc_Tc_tc_decls(_T78,_T79,_T7B,_T7C,_T7D,_T7E);
# 965
_TL159: if(exports2!=0)goto _TL157;else{goto _TL158;}
_TL157: _T7F= exports2;_T80= _T7F->hd;{struct _tuple16*exp=(struct _tuple16*)_T80;_T81= exp;_T82= *_T81;_T83= _T82.f2;
if(_T83)goto _TL15A;else{goto _TL15C;}
_TL15C:{struct Cyc_Warn_Qvar_Warn_Warg_struct _T93;_T93.tag= 1;_T85= exp;_T86= *_T85;_T93.f1= _T86.f1;_T84= _T93;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T93=_T84;{struct Cyc_Warn_String_Warn_Warg_struct _T94;_T94.tag= 0;({__typeof__(_tag_fat(" is exported but not defined",sizeof(char),29U))_T95=_tag_fat(" is exported but not defined",sizeof(char),29U);_T94.f1= _T95;});_T87= _T94;}{struct Cyc_Warn_String_Warn_Warg_struct _T94=_T87;void*_T95[2];_T95[0]= & _T93;_T95[1]= & _T94;_T88= exp;_T89= *_T88;_T8A= _T89.f0;_T8B= _tag_fat(_T95,sizeof(void*),2);Cyc_Warn_warn2(_T8A,_T8B);}}goto _TL15B;_TL15A: _TL15B:;}_T8C= exports2;
# 965
exports2= _T8C->tl;goto _TL159;_TL158: goto _LL0;}}}_LL0:;}}}_T8D= ds;
# 870
ds= _T8D->tl;goto _TL144;_TL143:;}
# 975
void Cyc_Tc_tc(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,intptr_t check_var_init,struct Cyc_List_List*ds){struct Cyc_Absynpp_Params*_T0;struct Cyc_Absynpp_Params*_T1;struct Cyc_Tc_TcContext*_T2;struct Cyc_Tcenv_Tenv*_T3;struct Cyc_List_List*_T4;intptr_t _T5;intptr_t _T6;_T0= & Cyc_Absynpp_tc_params_r;_T1= (struct Cyc_Absynpp_Params*)_T0;
Cyc_Absynpp_set_params(_T1);_T2= ctx;_T3= te;_T4= ds;_T5= (intptr_t)0;_T6= check_var_init;
Cyc_Tc_tc_decls(_T2,_T3,_T4,_T5,_T6,0);}struct Cyc_Tc_TreeshakeEnv{intptr_t in_cinclude;struct Cyc_Dict_Dict ordinaries;};
# 998
static intptr_t Cyc_Tc_vardecl_needed(struct Cyc_Tc_TreeshakeEnv*,struct Cyc_Absyn_Decl*);static intptr_t Cyc_Tc_vardecl_needed(struct Cyc_Tc_TreeshakeEnv*,struct Cyc_Absyn_Decl*);static void*Cyc_Tc_vardecl_needed__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Tc_vardecl_needed((struct Cyc_Tc_TreeshakeEnv*)a0,(struct Cyc_Absyn_Decl*)a1));}static const struct _CycFn Cyc_Tc_vardecl_needed__fn={(void(*)(void))Cyc_Tc_vardecl_needed__entry,(void(*)(void))Cyc_Tc_vardecl_needed};
# 1000
static struct Cyc_List_List*Cyc_Tc_treeshake_f(struct Cyc_Tc_TreeshakeEnv*env,struct Cyc_List_List*ds){const struct _CycFn*_T0;struct Cyc_Tc_TreeshakeEnv*_T1;void*_T2;struct Cyc_List_List*_T3;struct Cyc_List_List*_T4;_T0= & Cyc_Tc_vardecl_needed__fn;_T1= env;_T2= (void*)_T1;_T3= ds;_T4= 
Cyc_List_filter_c(_T0,_T2,_T3);return _T4;}
# 1004
static intptr_t Cyc_Tc_is_extern(struct Cyc_Absyn_Vardecl*vd){struct Cyc_Absyn_Vardecl*_T0;enum Cyc_Absyn_Scope _T1;int _T2;struct Cyc_Absyn_Vardecl*_T3;enum Cyc_Absyn_Scope _T4;int _T5;intptr_t _T6;struct Cyc_Absyn_Vardecl*_T7;void*_T8;int*_T9;int _TA;intptr_t _TB;intptr_t _TC;_T0= vd;_T1= _T0->sc;_T2= (int)_T1;
if(_T2==3)goto _TL15F;else{goto _TL160;}_TL160: _T3= vd;_T4= _T3->sc;_T5= (int)_T4;if(_T5==4)goto _TL15F;else{goto _TL15D;}
_TL15F: _T6= (intptr_t)1;return _T6;_TL15D: _T7= vd;_T8= _T7->type;{
void*_TD=Cyc_Absyn_compress(_T8);_T9= (int*)_TD;_TA= *_T9;if(_TA!=6)goto _TL161;_TB= (intptr_t)1;
# 1009
return _TB;_TL161: _TC= (intptr_t)0;
# 1011
return _TC;;}}
# 1015
static intptr_t Cyc_Tc_vardecl_needed(struct Cyc_Tc_TreeshakeEnv*env,struct Cyc_Absyn_Decl*d){struct Cyc_Absyn_Decl*_T0;int*_T1;unsigned _T2;struct Cyc_Tc_TreeshakeEnv*_T3;intptr_t _T4;intptr_t _T5;struct Cyc_Absyn_Vardecl*_T6;struct _tuple1*_T7;struct _tuple1*_T8;int _T9;intptr_t _TA;struct Cyc_Tc_TreeshakeEnv*_TB;struct Cyc_Dict_Dict _TC;struct Cyc_Absyn_Vardecl*_TD;struct _tuple1*_TE;void*_TF;void*_T10;struct _tuple17*_T11;struct _tuple17 _T12;intptr_t _T13;struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct*_T14;struct Cyc_List_List**_T15;struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*_T16;struct Cyc_List_List**_T17;struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*_T18;struct Cyc_List_List**_T19;struct Cyc_List_List**_T1A;struct Cyc_Tc_TreeshakeEnv*_T1B;struct Cyc_List_List**_T1C;struct Cyc_List_List*_T1D;intptr_t _T1E;struct Cyc_Absyn_ExternCinclude_d_Absyn_Raw_decl_struct*_T1F;struct Cyc_List_List**_T20;struct Cyc_Tc_TreeshakeEnv*_T21;struct Cyc_Tc_TreeshakeEnv*_T22;struct Cyc_List_List**_T23;struct Cyc_Tc_TreeshakeEnv*_T24;struct Cyc_List_List**_T25;struct Cyc_List_List*_T26;struct Cyc_Tc_TreeshakeEnv*_T27;intptr_t _T28;intptr_t _T29;_T0= d;{
void*_T2A=_T0->r;void*_T2B;_T1= (int*)_T2A;_T2= *_T1;switch(_T2){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T2C=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T2A;_T2B= _T2C->f1;}{struct Cyc_Absyn_Vardecl*vd=_T2B;_T3= env;_T4= _T3->in_cinclude;
# 1019
if(_T4)goto _TL166;else{goto _TL168;}_TL168: _T5= Cyc_Tc_is_extern(vd);if(_T5)goto _TL167;else{goto _TL166;}_TL167: _T6= vd;_T7= _T6->name;_T8= Cyc_Absyn_uniqueaqual_qvar();_T9= Cyc_Absyn_qvar_cmp(_T7,_T8);if(_T9)goto _TL164;else{goto _TL166;}
_TL166: _TA= (intptr_t)1;return _TA;_TL164: _TB= env;_TC= _TB->ordinaries;_TD= vd;_TE= _TD->name;_TF= (void*)_TE;_T10= Cyc_Dict_lookup(_TC,_TF);_T11= (struct _tuple17*)_T10;_T12= *_T11;_T13= _T12.f1;
return _T13;}case 11:{struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct*_T2C=(struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct*)_T2A;_T14= (struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct*)_T2A;_T15= & _T14->f1;_T2B= (struct Cyc_List_List**)_T15;}{struct Cyc_List_List**ds2p=_T2B;_T2B= ds2p;goto _LL6;}case 10:{struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*_T2C=(struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*)_T2A;_T16= (struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*)_T2A;_T17= & _T16->f2;_T2B= (struct Cyc_List_List**)_T17;}_LL6: {struct Cyc_List_List**ds2p=_T2B;_T2B= ds2p;goto _LL8;}case 9:{struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*_T2C=(struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*)_T2A;_T18= (struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*)_T2A;_T19= & _T18->f2;_T2B= (struct Cyc_List_List**)_T19;}_LL8: {struct Cyc_List_List**ds2p=_T2B;_T1A= ds2p;_T1B= env;_T1C= ds2p;_T1D= *_T1C;
# 1027
({__typeof__(Cyc_Tc_treeshake_f(_T1B,_T1D))_T2C=Cyc_Tc_treeshake_f(_T1B,_T1D);*_T1A= _T2C;});_T1E= (intptr_t)1;
return _T1E;}case 12:{struct Cyc_Absyn_ExternCinclude_d_Absyn_Raw_decl_struct*_T2C=(struct Cyc_Absyn_ExternCinclude_d_Absyn_Raw_decl_struct*)_T2A;_T1F= (struct Cyc_Absyn_ExternCinclude_d_Absyn_Raw_decl_struct*)_T2A;_T20= & _T1F->f1;_T2B= (struct Cyc_List_List**)_T20;}{struct Cyc_List_List**ds2p=(struct Cyc_List_List**)_T2B;_T21= env;{
# 1030
intptr_t in_cinclude=_T21->in_cinclude;_T22= env;
_T22->in_cinclude= (intptr_t)1;_T23= ds2p;_T24= env;_T25= ds2p;_T26= *_T25;
({__typeof__(Cyc_Tc_treeshake_f(_T24,_T26))_T2C=Cyc_Tc_treeshake_f(_T24,_T26);*_T23= _T2C;});_T27= env;
_T27->in_cinclude= in_cinclude;_T28= (intptr_t)1;
return _T28;}}default: _T29= (intptr_t)1;
# 1036
return _T29;};}}
# 1040
struct Cyc_List_List*Cyc_Tc_treeshake(struct Cyc_Tcenv_Tenv*te,struct Cyc_List_List*ds){struct Cyc_Tc_TreeshakeEnv _T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Tcenv_Genv*_T2;struct Cyc_Tc_TreeshakeEnv*_T3;struct Cyc_Tc_TreeshakeEnv*_T4;struct Cyc_List_List*_T5;struct Cyc_List_List*_T6;{struct Cyc_Tc_TreeshakeEnv _T7;
_T7.in_cinclude= (intptr_t)0;_T1= te;_T2= _T1->ae;_T7.ordinaries= _T2->ordinaries;_T0= _T7;}{struct Cyc_Tc_TreeshakeEnv env=_T0;_T3= & env;_T4= (struct Cyc_Tc_TreeshakeEnv*)_T3;_T5= ds;_T6= 
Cyc_Tc_treeshake_f(_T4,_T5);return _T6;}}
