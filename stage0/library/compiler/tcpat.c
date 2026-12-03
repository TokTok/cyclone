#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};struct _tuple0{void*f0;void*f1;};
# 119 "./cyclone/library/std/core.h"
void*Cyc_Core_snd(struct _tuple0*);
# 179
extern struct _RegionHandle*Cyc_Core_heap_region;struct Cyc___cycFILE;
# 53 "./cyclone/library/std/cycboot.h"
extern struct Cyc___cycFILE*Cyc_stderr;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Int_pa_PrintArg_struct{int tag;unsigned long f1;};
# 75
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 100
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 57 "./cyclone/library/std/list.h"
extern struct Cyc_List_List*Cyc_List_list(struct _fat_ptr);
# 64
extern int Cyc_List_length(struct Cyc_List_List*);
# 79
extern struct Cyc_List_List*Cyc_List_map(const struct _CycFn*,struct Cyc_List_List*);
# 86
extern struct Cyc_List_List*Cyc_List_map_c(const struct _CycFn*,void*,struct Cyc_List_List*);
# 89
extern struct Cyc_List_List*Cyc_List_rmap_c(struct _RegionHandle*,const struct _CycFn*,void*,struct Cyc_List_List*);
# 173
extern struct Cyc_List_List*Cyc_List_rev(struct Cyc_List_List*);
# 179
extern struct Cyc_List_List*Cyc_List_imp_rev(struct Cyc_List_List*);
# 185
extern struct Cyc_List_List*Cyc_List_append(struct Cyc_List_List*,struct Cyc_List_List*);
# 191
extern struct Cyc_List_List*Cyc_List_rappend(struct _RegionHandle*,struct Cyc_List_List*,struct Cyc_List_List*);
# 196
extern struct Cyc_List_List*Cyc_List_imp_append(struct Cyc_List_List*,struct Cyc_List_List*);
# 273
extern struct Cyc_List_List*Cyc_List_rzip(struct _RegionHandle*,struct _RegionHandle*,struct Cyc_List_List*,struct Cyc_List_List*);struct _tuple1{struct Cyc_List_List*f0;struct Cyc_List_List*f1;};
# 291
extern struct _tuple1 Cyc_List_split(struct Cyc_List_List*);
# 374
extern struct Cyc_List_List*Cyc_List_tabulate_c(int,const struct _CycFn*,void*);
# 51 "./cyclone/library/std/string.h"
extern int Cyc_strcmp(struct _fat_ptr,struct _fat_ptr);
extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);
# 66
extern struct _fat_ptr Cyc_strconcat_l(struct Cyc_List_List*);struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple2{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};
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
enum Cyc_Absyn_KindQual{Cyc_Absyn_AnyKind =0U,Cyc_Absyn_MemKind =1U,Cyc_Absyn_BoxKind =2U,Cyc_Absyn_EffKind =3U,Cyc_Absyn_IntKind =4U,Cyc_Absyn_BoolKind =5U,Cyc_Absyn_PtrBndKind =6U,Cyc_Absyn_AqualKind =7U};struct Cyc_Absyn_Kind{enum Cyc_Absyn_KindQual kind;enum Cyc_Absyn_AliasHint aliashint;};struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct{int tag;struct Cyc_Absyn_Kind*f1;};struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct{int tag;struct Cyc_Core_Opt*f1;};struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct{int tag;struct Cyc_Core_Opt*f1;struct Cyc_Absyn_Kind*f2;};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_PtrLoc{uintptr_t ptr_loc;uintptr_t rgn_loc;uintptr_t zt_loc;};struct Cyc_Absyn_PtrAtts{void*eff;void*nullable;void*bounds;void*zero_term;struct Cyc_Absyn_PtrLoc*ptrloc;void*autoreleased;void*aqual;};struct Cyc_Absyn_PtrInfo{void*elt_type;struct Cyc_Absyn_Tqual elt_tq;struct Cyc_Absyn_PtrAtts ptr_atts;};struct Cyc_Absyn_UnknownDatatypeInfo{struct _tuple2*name;intptr_t is_extensible;};struct _union_DatatypeInfo_UnknownDatatype{int tag;struct Cyc_Absyn_UnknownDatatypeInfo val;};struct _union_DatatypeInfo_KnownDatatype{int tag;struct Cyc_Absyn_Datatypedecl**val;};union Cyc_Absyn_DatatypeInfo{struct _union_DatatypeInfo_UnknownDatatype UnknownDatatype;struct _union_DatatypeInfo_KnownDatatype KnownDatatype;};
# 351
union Cyc_Absyn_DatatypeInfo Cyc_Absyn_KnownDatatype(struct Cyc_Absyn_Datatypedecl**);struct Cyc_Absyn_UnknownDatatypeFieldInfo{struct _tuple2*datatype_name;struct _tuple2*field_name;intptr_t is_extensible;};struct _union_DatatypeFieldInfo_UnknownDatatypefield{int tag;struct Cyc_Absyn_UnknownDatatypeFieldInfo val;};struct _tuple3{struct Cyc_Absyn_Datatypedecl*f0;struct Cyc_Absyn_Datatypefield*f1;};struct _union_DatatypeFieldInfo_KnownDatatypefield{int tag;struct _tuple3 val;};union Cyc_Absyn_DatatypeFieldInfo{struct _union_DatatypeFieldInfo_UnknownDatatypefield UnknownDatatypefield;struct _union_DatatypeFieldInfo_KnownDatatypefield KnownDatatypefield;};
# 366
union Cyc_Absyn_DatatypeFieldInfo Cyc_Absyn_KnownDatatypefield(struct Cyc_Absyn_Datatypedecl*,struct Cyc_Absyn_Datatypefield*);struct _tuple4{enum Cyc_Absyn_AggrKind f0;struct _tuple2*f1;struct Cyc_Core_Opt*f2;};struct _union_AggrInfo_UnknownAggr{int tag;struct _tuple4 val;};struct _union_AggrInfo_KnownAggr{int tag;struct Cyc_Absyn_Aggrdecl**val;};union Cyc_Absyn_AggrInfo{struct _union_AggrInfo_UnknownAggr UnknownAggr;struct _union_AggrInfo_KnownAggr KnownAggr;};
# 374
union Cyc_Absyn_AggrInfo Cyc_Absyn_KnownAggr(struct Cyc_Absyn_Aggrdecl**);struct Cyc_Absyn_IntCon_Absyn_TyCon_struct{int tag;enum Cyc_Absyn_Sign f1;enum Cyc_Absyn_Size_of f2;};struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_DatatypeInfo f1;};struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_DatatypeFieldInfo f1;};struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_AggrInfo f1;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_VarType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Tvar*f1;};struct Cyc_Absyn_PointerType_Absyn_Type_struct{int tag;struct Cyc_Absyn_PtrInfo f1;};struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct{int tag;enum Cyc_Absyn_AggrKind f1;intptr_t f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_FieldName_Absyn_Designator_struct{int tag;struct _fat_ptr*f1;};struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Exp{void*topt;void*r;uintptr_t loc;void*annot;};struct Cyc_Absyn_Stmt{void*r;uintptr_t loc;void*annot;};struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct{int tag;};struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Pat*f2;};struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;};struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Pat*f2;};struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;};struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Pat*f1;};struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct{int tag;void*f1;intptr_t f2;struct Cyc_List_List*f3;struct Cyc_List_List*f4;intptr_t f5;};struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;struct Cyc_Absyn_Datatypefield*f2;struct Cyc_List_List*f3;intptr_t f4;};struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct{int tag;enum Cyc_Absyn_Sign f1;int f2;};struct Cyc_Absyn_Char_p_Absyn_Raw_pat_struct{int tag;char f1;};struct Cyc_Absyn_Float_p_Absyn_Raw_pat_struct{int tag;struct _fat_ptr f1;int f2;};struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct{int tag;void*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_Exp_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Exp*f1;};
# 856
extern struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct Cyc_Absyn_Wild_p_val;struct Cyc_Absyn_Pat{void*r;void*topt;uintptr_t loc;};struct Cyc_Absyn_Switch_clause{struct Cyc_Absyn_Pat*pattern;struct Cyc_Core_Opt*pat_vars;struct Cyc_Absyn_Exp*where_clause;struct Cyc_Absyn_Stmt*body;uintptr_t loc;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple2*name;uintptr_t varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;intptr_t escapes;intptr_t is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Aggrfield{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*width;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*requires_clause;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;intptr_t tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple2*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;intptr_t expected_mem_kind;};struct Cyc_Absyn_Datatypefield{struct _tuple2*name;struct Cyc_List_List*typs;uintptr_t loc;enum Cyc_Absyn_Scope sc;};struct Cyc_Absyn_Datatypedecl{enum Cyc_Absyn_Scope sc;struct _tuple2*name;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*fields;intptr_t is_extensible;};struct Cyc_Absyn_Enumfield{struct _tuple2*name;struct Cyc_Absyn_Exp*tag;uintptr_t loc;};struct Cyc_Absyn_Enumdecl{enum Cyc_Absyn_Scope sc;struct _tuple2*name;struct Cyc_Core_Opt*fields;};
# 1051
int Cyc_Absyn_qvar_cmp(struct _tuple2*,struct _tuple2*);
# 1065
struct Cyc_Absyn_Tqual Cyc_Absyn_const_tqual(uintptr_t);
struct Cyc_Absyn_Tqual Cyc_Absyn_empty_tqual(uintptr_t);
# 1072
void*Cyc_Absyn_compress(void*);
# 1085
void*Cyc_Absyn_new_evar(struct Cyc_Core_Opt*,struct Cyc_Core_Opt*);
# 1087
void*Cyc_Absyn_wildtyp(struct Cyc_Core_Opt*);
# 1090
extern void*Cyc_Absyn_char_type;extern void*Cyc_Absyn_uint_type;
# 1092
extern void*Cyc_Absyn_sint_type;
# 1095
void*Cyc_Absyn_gen_float_type(unsigned);
# 1101
extern void*Cyc_Absyn_al_qual_type;
# 1105
extern void*Cyc_Absyn_true_type;extern void*Cyc_Absyn_false_type;
# 1107
extern void*Cyc_Absyn_void_type;extern void*Cyc_Absyn_var_type(struct Cyc_Absyn_Tvar*);extern void*Cyc_Absyn_enum_type(struct _tuple2*,struct Cyc_Absyn_Enumdecl*);
# 1119
struct Cyc_Absyn_FieldName_Absyn_Designator_struct*Cyc_Absyn_tuple_field_designator(int);
# 1135
void*Cyc_Absyn_bounds_one (void);
# 1141
void*Cyc_Absyn_pointer_type(struct Cyc_Absyn_PtrInfo);
# 1166
void*Cyc_Absyn_datatype_type(union Cyc_Absyn_DatatypeInfo,struct Cyc_List_List*);
void*Cyc_Absyn_datatype_field_type(union Cyc_Absyn_DatatypeFieldInfo,struct Cyc_List_List*);
void*Cyc_Absyn_aggr_type(union Cyc_Absyn_AggrInfo,struct Cyc_List_List*);
# 1238
struct Cyc_Absyn_Exp*Cyc_Absyn_address_exp(struct Cyc_Absyn_Exp*,uintptr_t);
# 1242
struct Cyc_Absyn_Exp*Cyc_Absyn_deref_exp(struct Cyc_Absyn_Exp*,uintptr_t);
struct Cyc_Absyn_Exp*Cyc_Absyn_aggrmember_exp(struct Cyc_Absyn_Exp*,struct _fat_ptr*,uintptr_t);
# 1266
struct Cyc_Absyn_Stmt*Cyc_Absyn_skip_stmt(uintptr_t);
# 1350
struct Cyc_Absyn_Aggrdecl*Cyc_Absyn_get_known_aggrdecl(union Cyc_Absyn_AggrInfo);
# 69 "cyclone/library/compiler/absynpp.h"
struct _fat_ptr Cyc_Absynpp_exp2string(struct Cyc_Absyn_Exp*);
struct _fat_ptr Cyc_Absynpp_stmt2string(struct Cyc_Absyn_Stmt*);
struct _fat_ptr Cyc_Absynpp_qvar2string(struct _tuple2*);
# 75
struct _fat_ptr Cyc_Absynpp_pat2string(struct Cyc_Absyn_Pat*);struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};struct Cyc_Set_Set;
# 53 "./cyclone/library/std/set.h"
extern struct Cyc_Set_Set*Cyc_Set_rempty(struct _RegionHandle*,const struct _CycFn*);
# 64
extern struct Cyc_Set_Set*Cyc_Set_insert(struct Cyc_Set_Set*,void*);
# 95
extern int Cyc_Set_cardinality(struct Cyc_Set_Set*);
# 98
extern intptr_t Cyc_Set_is_empty(struct Cyc_Set_Set*);
# 101
extern intptr_t Cyc_Set_member(struct Cyc_Set_Set*,void*);
# 138
extern void*Cyc_Set_choose(struct Cyc_Set_Set*);struct _tuple13{unsigned f0;intptr_t f1;};
# 29 "cyclone/library/compiler/evexp.h"
extern struct _tuple13 Cyc_Evexp_eval_const_uint_exp(struct Cyc_Absyn_Exp*);
# 31 "cyclone/library/compiler/kinds.h"
extern struct Cyc_Absyn_Kind Cyc_Kinds_ak;
# 33
extern struct Cyc_Absyn_Kind Cyc_Kinds_mk;
# 61 "cyclone/library/compiler/kinds.h"
extern struct Cyc_Core_Opt Cyc_Kinds_mko;
# 63
extern struct Cyc_Core_Opt Cyc_Kinds_eko;
# 66
extern struct Cyc_Core_Opt Cyc_Kinds_aqko;
# 97 "cyclone/library/compiler/kinds.h"
void*Cyc_Kinds_compress_kb(void*);
# 101
intptr_t Cyc_Kinds_kind_leq(struct Cyc_Absyn_Kind*,struct Cyc_Absyn_Kind*);struct Cyc___cycFILE;
# 98 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct Cyc___cycFILE*Cyc_stderr;
# 127
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 161
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 17 "cyclone/library/compiler/subtype.h"
intptr_t Cyc_Subtype_subtype(uintptr_t,struct Cyc_List_List*,void*,void*);struct Cyc_Tcenv_Genv{struct Cyc_Dict_Dict aggrdecls;struct Cyc_Dict_Dict datatypedecls;struct Cyc_Dict_Dict enumdecls;struct Cyc_Dict_Dict typedefs;struct Cyc_Dict_Dict ordinaries;};struct Cyc_Tcenv_Fenv;struct Cyc_Tcenv_Tenv{struct Cyc_List_List*ns;struct Cyc_Tcenv_Genv*ae;struct Cyc_Tcenv_Fenv*le;intptr_t allow_valueof: 1;intptr_t in_extern_c_include: 1;intptr_t in_tempest: 1;intptr_t tempest_generalize: 1;intptr_t in_extern_c_inc_repeat: 1;};
# 98 "cyclone/library/compiler/tcenv.h"
struct Cyc_List_List*Cyc_Tcenv_lookup_type_vars(struct Cyc_Tcenv_Tenv*);
struct Cyc_Core_Opt*Cyc_Tcenv_lookup_opt_type_vars(struct Cyc_Tcenv_Tenv*);
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_add_type_vars(uintptr_t,struct Cyc_Tcenv_Tenv*,struct Cyc_List_List*);
# 141
struct Cyc_List_List*Cyc_Tcenv_curr_aquals_bounds(struct Cyc_Tcenv_Tenv*);
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_add_aquals_bound(struct Cyc_Tcenv_Tenv*,void*,void*);
# 144
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_add_region(struct Cyc_Tcenv_Tenv*,void*,intptr_t,intptr_t);
# 147
void Cyc_Tcenv_check_effect_accessible_nodelay(struct Cyc_Tcenv_Tenv*,uintptr_t,void*);struct Cyc_Tc_TcContext{intptr_t debug;struct _fat_ptr tc_msg;};
# 27 "cyclone/library/compiler/tcexp.h"
void*Cyc_Tcexp_tcExp(struct Cyc_Tc_TcContext*,struct Cyc_Tcenv_Tenv*,void**,struct Cyc_Absyn_Exp*);
# 33
struct Cyc_Absyn_PtrInfo Cyc_Tcexp_fresh_pointer_type(struct Cyc_Tcenv_Tenv*);struct Cyc_Tcpat_TcPatResult{struct _tuple1*tvars_and_effconstr_opt;struct Cyc_List_List*patvars;struct Cyc_List_List*aquals_bounds;};struct Cyc_Tcpat_WhereTest_Tcpat_PatTest_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Tcpat_EqNull_Tcpat_PatTest_struct{int tag;};struct Cyc_Tcpat_NeqNull_Tcpat_PatTest_struct{int tag;};struct Cyc_Tcpat_EqEnum_Tcpat_PatTest_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Tcpat_EqAnonEnum_Tcpat_PatTest_struct{int tag;void*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Tcpat_EqFloat_Tcpat_PatTest_struct{int tag;struct _fat_ptr f1;int f2;};struct Cyc_Tcpat_EqConst_Tcpat_PatTest_struct{int tag;unsigned f1;};struct Cyc_Tcpat_EqDatatypeTag_Tcpat_PatTest_struct{int tag;int f1;struct Cyc_Absyn_Datatypedecl*f2;struct Cyc_Absyn_Datatypefield*f3;};struct Cyc_Tcpat_EqTaggedUnion_Tcpat_PatTest_struct{int tag;void*f1;struct _fat_ptr*f2;int f3;};struct Cyc_Tcpat_EqExtensibleDatatype_Tcpat_PatTest_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;struct Cyc_Absyn_Datatypefield*f2;};struct Cyc_Tcpat_Dummy_Tcpat_Access_struct{int tag;};struct Cyc_Tcpat_Deref_Tcpat_Access_struct{int tag;void*f1;};struct Cyc_Tcpat_DatatypeField_Tcpat_Access_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;struct Cyc_Absyn_Datatypefield*f2;unsigned f3;void*f4;};struct Cyc_Tcpat_AggrField_Tcpat_Access_struct{int tag;void*f1;intptr_t f2;struct _fat_ptr*f3;void*f4;};struct _union_PatOrWhere_pattern{int tag;struct Cyc_Absyn_Pat*val;};struct _union_PatOrWhere_where_clause{int tag;struct Cyc_Absyn_Exp*val;};union Cyc_Tcpat_PatOrWhere{struct _union_PatOrWhere_pattern pattern;struct _union_PatOrWhere_where_clause where_clause;};struct Cyc_Tcpat_PathNode{union Cyc_Tcpat_PatOrWhere orig_pat;void*access;};struct Cyc_Tcpat_Rhs{intptr_t used;uintptr_t pat_loc;struct Cyc_Absyn_Stmt*rhs;};struct Cyc_Tcpat_Failure_Tcpat_Decision_struct{int tag;void*f1;};struct Cyc_Tcpat_Success_Tcpat_Decision_struct{int tag;struct Cyc_Tcpat_Rhs*f1;};struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct{int tag;struct Cyc_List_List*f1;struct Cyc_List_List*f2;void*f3;};
# 48 "cyclone/library/compiler/tctyp.h"
void Cyc_Tctyp_check_type(struct Cyc_Tc_TcContext*,uintptr_t,struct Cyc_Tcenv_Tenv*,struct Cyc_List_List*,struct Cyc_Absyn_Kind*,intptr_t,intptr_t,void*);
# 35 "cyclone/library/compiler/tcutil.h"
intptr_t Cyc_Tcutil_is_arithmetic_type(void*);
# 41
intptr_t Cyc_Tcutil_is_pointer_type(void*);
intptr_t Cyc_Tcutil_is_array_type(void*);
# 49
intptr_t Cyc_Tcutil_is_nullable_pointer_type(void*,intptr_t);
# 96
struct Cyc_Absyn_Exp*Cyc_Tcutil_deep_copy_exp(intptr_t,struct Cyc_Absyn_Exp*);
# 100
struct Cyc_Absyn_Kind*Cyc_Tcutil_type_kind(void*);
# 107
intptr_t Cyc_Tcutil_coerce_assign(struct Cyc_List_List*,struct Cyc_Absyn_Exp*,void*);
# 132
void*Cyc_Tcutil_substitute(struct Cyc_List_List*,void*);
# 135
void*Cyc_Tcutil_rsubstitute(struct _RegionHandle*,struct Cyc_List_List*,void*);
# 138
struct Cyc_List_List*Cyc_Tcutil_rsubst_effconstr(struct _RegionHandle*,struct Cyc_List_List*,struct Cyc_List_List*);struct _tuple16{struct Cyc_List_List*f0;struct _RegionHandle*f1;};struct _tuple17{struct Cyc_Absyn_Tvar*f0;void*f1;};
# 161
struct _tuple17*Cyc_Tcutil_r_make_inst_var(struct _tuple16*,struct Cyc_Absyn_Tvar*);
# 167
void Cyc_Tcutil_check_unique_vars(struct Cyc_List_List*,uintptr_t,struct _fat_ptr);
# 175
struct Cyc_List_List*Cyc_Tcutil_resolve_aggregate_designators(struct _RegionHandle*,uintptr_t,struct Cyc_List_List*,enum Cyc_Absyn_AggrKind,struct Cyc_List_List*);
# 186
intptr_t Cyc_Tcutil_is_noalias_qual(void*,intptr_t);
# 194
intptr_t Cyc_Tcutil_is_noalias_path(struct Cyc_List_List*,struct Cyc_Absyn_Exp*);
# 199
intptr_t Cyc_Tcutil_is_noalias_pointer_or_aggr(struct Cyc_List_List*,void*);
# 209
struct Cyc_Absyn_Tvar*Cyc_Tcutil_new_tvar(void*);
# 220
intptr_t Cyc_Tcutil_is_const_exp(struct Cyc_Absyn_Exp*);
# 240
void*Cyc_Tcutil_promote_array(void*,void*,void*,intptr_t);
# 247
intptr_t Cyc_Tcutil_force_type2bool(intptr_t,void*);
# 250
void*Cyc_Tcutil_any_bool(struct Cyc_List_List*);
# 29 "cyclone/library/compiler/unify.h"
intptr_t Cyc_Unify_unify(void*,void*);
# 32
intptr_t Cyc_Unify_unify_and_constrain(uintptr_t,void*,void*);
# 41 "cyclone/library/compiler/warn.h"
void Cyc_Warn_warn(uintptr_t,struct _fat_ptr,struct _fat_ptr);
# 46
void Cyc_Warn_err(uintptr_t,struct _fat_ptr,struct _fat_ptr);
# 51
void*Cyc_Warn_impos(struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Warn_Qvar_Warn_Warg_struct{int tag;struct _tuple2*f1;};struct Cyc_Warn_Typ_Warn_Warg_struct{int tag;void*f1;};struct Cyc_Warn_Aggrdecl_Warn_Warg_struct{int tag;struct Cyc_Absyn_Aggrdecl*f1;};struct Cyc_Warn_Tvar_Warn_Warg_struct{int tag;struct Cyc_Absyn_Tvar*f1;};struct Cyc_Warn_KindBound_Warn_Warg_struct{int tag;void*f1;};struct Cyc_Warn_Kind_Warn_Warg_struct{int tag;struct Cyc_Absyn_Kind*f1;};
# 79
void Cyc_Warn_err2(uintptr_t,struct _fat_ptr);
void Cyc_Warn_warn2(uintptr_t,struct _fat_ptr);
# 82
void*Cyc_Warn_impos2(struct _fat_ptr);
# 48 "cyclone/library/compiler/tcpat.cyc"
static void Cyc_Tcpat_resolve_pat(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,void**topt,struct Cyc_Absyn_Pat*p){struct Cyc_Absyn_Pat*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T3;void*_T4;intptr_t _T5;intptr_t _T6;int _T7;int _T8;unsigned _T9;unsigned _TA;struct Cyc_Absyn_Aggrfield*_TB;struct Cyc_Absyn_Aggrfield*_TC;uintptr_t _TD;struct Cyc_Absyn_Aggrfield*_TE;struct Cyc_Core_Opt*_TF;struct Cyc_Core_Opt*_T10;struct Cyc_Core_Opt*_T11;struct Cyc_Absyn_Aggrfield*_T12;struct Cyc_Absyn_Aggrfield*_T13;struct Cyc_Absyn_Aggrfield*_T14;struct Cyc_List_List*_T15;struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T16;struct Cyc_Absyn_Pat*_T17;struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T18;struct Cyc_Warn_String_Warn_Warg_struct _T19;struct Cyc_Absyn_Pat*_T1A;uintptr_t _T1B;struct _fat_ptr _T1C;void**_T1D;void*_T1E;void*_T1F;int*_T20;unsigned _T21;void*_T22;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T23;void*_T24;int*_T25;int _T26;struct Cyc_Absyn_Pat*_T27;struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T28;struct Cyc_Absyn_Pat*_T29;struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T2A;struct Cyc_Warn_String_Warn_Warg_struct _T2B;struct Cyc_Warn_Typ_Warn_Warg_struct _T2C;void**_T2D;struct Cyc_Absyn_Pat*_T2E;uintptr_t _T2F;struct _fat_ptr _T30;void*_T31;struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T32;struct Cyc_List_List**_T33;int*_T34;unsigned _T35;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T36;void*_T37;int*_T38;int _T39;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3A;void*_T3B;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T3C;union Cyc_Absyn_AggrInfo _T3D;struct _union_AggrInfo_KnownAggr _T3E;unsigned _T3F;void*_T40;union Cyc_Absyn_AggrInfo _T41;struct _union_AggrInfo_KnownAggr _T42;struct Cyc_Absyn_Aggrdecl**_T43;struct Cyc_Absyn_Aggrdecl*_T44;struct Cyc_Absyn_AggrdeclImpl*_T45;struct Cyc_Warn_String_Warn_Warg_struct _T46;struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T47;struct Cyc_Absyn_Pat*_T48;uintptr_t _T49;struct _fat_ptr _T4A;struct Cyc_Absyn_Pat*_T4B;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T4C;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T4D;struct Cyc_Absyn_Aggrdecl*_T4E;struct Cyc_Absyn_AggrdeclImpl*_T4F;struct Cyc_List_List*_T50;int _T51;struct Cyc_List_List**_T52;struct Cyc_List_List*_T53;int _T54;struct Cyc_Warn_String_Warn_Warg_struct _T55;struct Cyc_Absyn_Pat*_T56;uintptr_t _T57;struct _fat_ptr _T58;struct Cyc_Absyn_Aggrdecl*_T59;struct Cyc_Absyn_AggrdeclImpl*_T5A;struct Cyc_Absyn_AggrdeclImpl*_T5B;struct Cyc_List_List*_T5C;struct Cyc_List_List**_T5D;struct Cyc_List_List*_T5E;struct Cyc_List_List*_T5F;struct Cyc_List_List**_T60;struct Cyc_List_List*_T61;struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T62;void*_T63;struct Cyc_List_List**_T64;struct Cyc_List_List**_T65;struct Cyc_List_List*_T66;struct Cyc_List_List*_T67;struct Cyc_Warn_String_Warn_Warg_struct _T68;struct Cyc_Warn_Typ_Warn_Warg_struct _T69;struct _fat_ptr _T6A;intptr_t _T6B;struct Cyc_Warn_String_Warn_Warg_struct _T6C;struct Cyc_Absyn_Pat*_T6D;uintptr_t _T6E;struct _fat_ptr _T6F;struct Cyc_Absyn_Pat*_T70;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T71;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T72;intptr_t _T73;struct Cyc_String_pa_PrintArg_struct _T74;struct Cyc_Absyn_Pat*_T75;uintptr_t _T76;struct _fat_ptr _T77;struct _fat_ptr _T78;struct Cyc_Absyn_Pat*_T79;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T7A;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T7B;struct Cyc_Absyn_Pat*_T7C;struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct*_T7D;unsigned _T7E;struct Cyc_Warn_String_Warn_Warg_struct _T7F;struct _fat_ptr _T80;struct Cyc_Warn_String_Warn_Warg_struct _T81;struct _fat_ptr _T82;_T0= p;{
void*_T83=_T0->r;struct Cyc_Absyn_Exp*_T84;struct Cyc_List_List*_T85;intptr_t _T86;void*_T87;void*_T88;intptr_t _T89;_T1= (int*)_T83;_T2= *_T1;switch(_T2){case 6: _T3= (struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_T83;_T4= _T3->f1;if(_T4!=0)goto _TL1;{struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T8A=(struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_T83;_T89= _T8A->f2;_T88= _T8A->f3;_T87= _T8A->f4;_T86= _T8A->f5;}{intptr_t is_tuple=_T89;struct Cyc_List_List*exist_ts=_T88;struct Cyc_List_List*dps=_T87;intptr_t dots=_T86;
# 51
if(topt!=0)goto _TL3;_T5= is_tuple;
if(!_T5)goto _TL5;_T6= dots;if(_T6)goto _TL5;else{goto _TL7;}
_TL7:{struct Cyc_List_List*fields=0;_T7= 
Cyc_List_length(dps);{unsigned n=(unsigned)_T7;{
int i=0;_TLB: _T8= i;_T9= (unsigned)_T8;_TA= n;if(_T9 < _TA)goto _TL9;else{goto _TLA;}
_TL9:{struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_T8A=Cyc_Absyn_tuple_field_designator(i);struct _fat_ptr*_T8B;{struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_T8C=(struct Cyc_Absyn_FieldName_Absyn_Designator_struct*)_T8A;_T8B= _T8C->f1;}{struct _fat_ptr*n=_T8B;
struct Cyc_Absyn_Aggrfield*f;f= _cycalloc(sizeof(struct Cyc_Absyn_Aggrfield));_TB= f;
_TB->name= n;_TC= f;_TD= (uintptr_t)0U;({__typeof__(Cyc_Absyn_empty_tqual(_TD))_T8C=Cyc_Absyn_empty_tqual(_TD);_TC->tq= _T8C;});_TE= f;_TF= & Cyc_Kinds_mko;_T10= (struct Cyc_Core_Opt*)_TF;_T11= Cyc_Tcenv_lookup_opt_type_vars(te);({__typeof__(Cyc_Absyn_new_evar(_T10,_T11))_T8C=Cyc_Absyn_new_evar(_T10,_T11);_TE->type= _T8C;});_T12= f;
_T12->width= 0;_T13= f;_T13->attributes= 0;_T14= f;_T14->requires_clause= 0;{struct Cyc_List_List*_T8C=_cycalloc(sizeof(struct Cyc_List_List));
_T8C->hd= f;_T8C->tl= fields;_T15= (struct Cyc_List_List*)_T8C;}fields= _T15;}}
# 55
i= i + 1;goto _TLB;_TLA:;}
# 62
fields= Cyc_List_imp_rev(fields);{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T8A=_cycalloc(sizeof(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct));_T8A->tag= 7;
_T8A->f1= 0U;_T8A->f2= is_tuple;_T8A->f3= fields;_T16= (struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T8A;}{void*t=(void*)_T16;_T17= p;{struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T8A=_cycalloc(sizeof(struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct));_T8A->tag= 6;
_T8A->f1= t;_T8A->f2= is_tuple;_T8A->f3= exist_ts;_T8A->f4= dps;_T8A->f5= dots;_T18= (struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_T8A;}_T17->r= (void*)_T18;}}}goto _TL6;
# 66
_TL5:{struct Cyc_Warn_String_Warn_Warg_struct _T8A;_T8A.tag= 0;({__typeof__(_tag_fat("cannot determine pattern type",sizeof(char),30U))_T8B=_tag_fat("cannot determine pattern type",sizeof(char),30U);_T8A.f1= _T8B;});_T19= _T8A;}{struct Cyc_Warn_String_Warn_Warg_struct _T8A=_T19;void*_T8B[1];_T8B[0]= & _T8A;_T1A= p;_T1B= _T1A->loc;_T1C= _tag_fat(_T8B,sizeof(void*),1);Cyc_Warn_err2(_T1B,_T1C);}_TL6: goto _TL4;
# 68
_TL3: _T1D= topt;_T1E= *_T1D;{void*type=Cyc_Absyn_compress(_T1E);_T1F= type;_T20= (int*)_T1F;_T21= *_T20;switch(_T21){case 0: _T22= type;_T23= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T22;_T24= _T23->f1;_T25= (int*)_T24;_T26= *_T25;if(_T26!=24)goto _TLD;_T27= p;{struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T8A=_cycalloc(sizeof(struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct));_T8A->tag= 6;
# 71
_T8A->f1= type;_T8A->f2= is_tuple;_T8A->f3= exist_ts;_T8A->f4= dps;_T8A->f5= dots;_T28= (struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_T8A;}_T27->r= (void*)_T28;
Cyc_Tcpat_resolve_pat(ctx,te,topt,p);goto _LL10;_TLD: goto _LL15;case 7: _T29= p;{struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T8A=_cycalloc(sizeof(struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct));_T8A->tag= 6;
# 75
_T8A->f1= type;_T8A->f2= is_tuple;_T8A->f3= exist_ts;_T8A->f4= dps;_T8A->f5= dots;_T2A= (struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_T8A;}_T29->r= (void*)_T2A;
Cyc_Tcpat_resolve_pat(ctx,te,topt,p);goto _LL10;default: _LL15:{struct Cyc_Warn_String_Warn_Warg_struct _T8A;_T8A.tag= 0;
# 79
({__typeof__(_tag_fat("pattern expects aggregate type instead of ",sizeof(char),43U))_T8B=_tag_fat("pattern expects aggregate type instead of ",sizeof(char),43U);_T8A.f1= _T8B;});_T2B= _T8A;}{struct Cyc_Warn_String_Warn_Warg_struct _T8A=_T2B;{struct Cyc_Warn_Typ_Warn_Warg_struct _T8B;_T8B.tag= 2;_T2D= topt;_T8B.f1= *_T2D;_T2C= _T8B;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T8B=_T2C;void*_T8C[2];_T8C[0]= & _T8A;_T8C[1]= & _T8B;_T2E= p;_T2F= _T2E->loc;_T30= _tag_fat(_T8C,sizeof(void*),2);Cyc_Warn_err2(_T2F,_T30);}}goto _LL10;}_LL10:;}_TL4:
# 83
 return;}_TL1:{struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T8A=(struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_T83;_T31= _T8A->f1;_T88= (void*)_T31;_T89= _T8A->f2;_T32= (struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_T83;_T33= & _T32->f3;_T87= (struct Cyc_List_List**)_T33;_T85= _T8A->f4;_T86= _T8A->f5;}{void*topt=_T88;intptr_t is_tuple=_T89;struct Cyc_List_List**exist_ts=(struct Cyc_List_List**)_T87;struct Cyc_List_List*dps=_T85;intptr_t dots=_T86;
# 86
void*_T8A=Cyc_Absyn_compress(topt);struct Cyc_Absyn_Aggrdecl**_T8B;_T34= (int*)_T8A;_T35= *_T34;switch(_T35){case 0: _T36= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8A;_T37= _T36->f1;_T38= (int*)_T37;_T39= *_T38;if(_T39!=24)goto _TL10;_T3A= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8A;_T3B= _T3A->f1;_T3C= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T3B;_T3D= _T3C->f1;_T3E= _T3D.KnownAggr;_T3F= _T3E.tag;if(_T3F!=2)goto _TL12;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T8C=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8A;_T40= _T8C->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T8D=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T40;_T41= _T8D->f1;_T42= _T41.KnownAggr;_T8B= _T42.val;}}{struct Cyc_Absyn_Aggrdecl**adp=_T8B;_T43= adp;{
# 88
struct Cyc_Absyn_Aggrdecl*ad=*_T43;_T44= ad;_T45= _T44->impl;
if(_T45!=0)goto _TL14;{struct Cyc_Warn_String_Warn_Warg_struct _T8C;_T8C.tag= 0;
({__typeof__(_tag_fat("can't destructure an abstract",sizeof(char),30U))_T8D=_tag_fat("can't destructure an abstract",sizeof(char),30U);_T8C.f1= _T8D;});_T46= _T8C;}{struct Cyc_Warn_String_Warn_Warg_struct _T8C=_T46;{struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T8D;_T8D.tag= 6;_T8D.f1= ad;_T47= _T8D;}{struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T8D=_T47;void*_T8E[2];_T8E[0]= & _T8C;_T8E[1]= & _T8D;_T48= p;_T49= _T48->loc;_T4A= _tag_fat(_T8E,sizeof(void*),2);Cyc_Warn_err2(_T49,_T4A);}}_T4B= p;_T4C= & Cyc_Absyn_Wild_p_val;_T4D= (struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*)_T4C;
_T4B->r= (void*)_T4D;
return;_TL14: _T4E= ad;_T4F= _T4E->impl;_T50= _T4F->exist_vars;_T51= 
# 94
Cyc_List_length(_T50);_T52= exist_ts;_T53= *_T52;_T54= Cyc_List_length(_T53);{int more_exists=_T51 - _T54;
if(more_exists >= 0)goto _TL16;{struct Cyc_Warn_String_Warn_Warg_struct _T8C;_T8C.tag= 0;
({__typeof__(_tag_fat("too many existential type variables in pattern",sizeof(char),47U))_T8D=_tag_fat("too many existential type variables in pattern",sizeof(char),47U);_T8C.f1= _T8D;});_T55= _T8C;}{struct Cyc_Warn_String_Warn_Warg_struct _T8C=_T55;void*_T8D[1];_T8D[0]= & _T8C;_T56= p;_T57= _T56->loc;_T58= _tag_fat(_T8D,sizeof(void*),1);Cyc_Warn_err2(_T57,_T58);}{
struct Cyc_List_List**ts=exist_ts;_T59= ad;_T5A= _T59->impl;_T5B= 
_check_null(_T5A);_T5C= _T5B->exist_vars;{int n=Cyc_List_length(_T5C);_TL1B: if(n!=0)goto _TL19;else{goto _TL1A;}
_TL19: _T5D= ts;_T5E= *_T5D;_T5F= _check_null(_T5E);ts= & _T5F->tl;
# 98
n= n + -1;goto _TL1B;_TL1A:;}_T60= ts;
# 100
*_T60= 0;}goto _TL17;
_TL16: if(more_exists <= 0)goto _TL1C;{
# 103
struct Cyc_List_List*new_ts=0;
_TL21: if(more_exists!=0)goto _TL1F;else{goto _TL20;}
_TL1F:{struct Cyc_List_List*_T8C=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T8D=_cycalloc(sizeof(struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct));_T8D->tag= 1;_T8D->f1= 0;_T62= (struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T8D;}_T63= (void*)_T62;({__typeof__(Cyc_Tcutil_new_tvar(_T63))_T8D=Cyc_Tcutil_new_tvar(_T63);_T8C->hd= _T8D;});_T8C->tl= new_ts;_T61= (struct Cyc_List_List*)_T8C;}new_ts= _T61;
# 104
more_exists= more_exists + -1;goto _TL21;_TL20: _T64= exist_ts;_T65= exist_ts;_T66= *_T65;_T67= new_ts;
# 106
({__typeof__(Cyc_List_imp_append(_T66,_T67))_T8C=Cyc_List_imp_append(_T66,_T67);*_T64= _T8C;});}goto _TL1D;_TL1C: _TL1D: _TL17:
# 108
 return;}}}_TL12: goto _LL1C;_TL10: goto _LL1C;case 7:
# 110
 return;default: _LL1C:{struct Cyc_Warn_String_Warn_Warg_struct _T8C;_T8C.tag= 0;
# 112
({__typeof__(_tag_fat("resolve_pat unknown aggrtype ",sizeof(char),30U))_T8D=_tag_fat("resolve_pat unknown aggrtype ",sizeof(char),30U);_T8C.f1= _T8D;});_T68= _T8C;}{struct Cyc_Warn_String_Warn_Warg_struct _T8C=_T68;{struct Cyc_Warn_Typ_Warn_Warg_struct _T8D;_T8D.tag= 2;_T8D.f1= topt;_T69= _T8D;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T8D=_T69;void*_T8E[2];_T8E[0]= & _T8C;_T8E[1]= & _T8D;_T6A= _tag_fat(_T8E,sizeof(void*),2);Cyc_Warn_impos2(_T6A);}}};};case 16:{struct Cyc_Absyn_Exp_p_Absyn_Raw_pat_struct*_T8A=(struct Cyc_Absyn_Exp_p_Absyn_Raw_pat_struct*)_T83;_T84= _T8A->f1;}{struct Cyc_Absyn_Exp*e=_T84;
# 115
Cyc_Tcexp_tcExp(ctx,te,0,e);_T6B= 
Cyc_Tcutil_is_const_exp(e);if(_T6B)goto _TL22;else{goto _TL24;}
_TL24:{struct Cyc_Warn_String_Warn_Warg_struct _T8A;_T8A.tag= 0;({__typeof__(_tag_fat("non-constant expression in case pattern",sizeof(char),40U))_T8B=_tag_fat("non-constant expression in case pattern",sizeof(char),40U);_T8A.f1= _T8B;});_T6C= _T8A;}{struct Cyc_Warn_String_Warn_Warg_struct _T8A=_T6C;void*_T8B[1];_T8B[0]= & _T8A;_T6D= p;_T6E= _T6D->loc;_T6F= _tag_fat(_T8B,sizeof(void*),1);Cyc_Warn_err2(_T6E,_T6F);}_T70= p;_T71= & Cyc_Absyn_Wild_p_val;_T72= (struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*)_T71;
_T70->r= (void*)_T72;
return;_TL22: {
# 121
struct _tuple13 _T8A=Cyc_Evexp_eval_const_uint_exp(e);intptr_t _T8B;unsigned _T8C;_T8C= _T8A.f0;_T8B= _T8A.f1;{unsigned i=_T8C;intptr_t known=_T8B;_T73= known;
if(_T73)goto _TL25;else{goto _TL27;}
_TL27:{struct Cyc_String_pa_PrintArg_struct _T8D;_T8D.tag= 0;
# 126
({__typeof__(Cyc_Absynpp_exp2string(e))_T8E=Cyc_Absynpp_exp2string(e);_T8D.f1= _T8E;});_T74= _T8D;}{struct Cyc_String_pa_PrintArg_struct _T8D=_T74;void*_T8E[1];_T8E[0]= & _T8D;_T75= p;_T76= _T75->loc;_T77= 
# 125
_tag_fat("cannot evaluate expression at compile time\nWe suggest using x && x == %s instead",sizeof(char),81U);_T78= _tag_fat(_T8E,sizeof(void*),1);Cyc_Warn_err(_T76,_T77,_T78);}_T79= p;_T7A= & Cyc_Absyn_Wild_p_val;_T7B= (struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*)_T7A;
# 127
_T79->r= (void*)_T7B;
return;_TL25: _T7C= p;{struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct*_T8D=_cycalloc(sizeof(struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct));_T8D->tag= 9;
# 130
_T8D->f1= 2U;_T7E= i;_T8D->f2= (int)_T7E;_T7D= (struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct*)_T8D;}_T7C->r= (void*)_T7D;
return;}}}case 14:{struct Cyc_Warn_String_Warn_Warg_struct _T8A;_T8A.tag= 0;
# 134
({__typeof__(_tag_fat("resolve_pat UnknownId_p",sizeof(char),24U))_T8B=_tag_fat("resolve_pat UnknownId_p",sizeof(char),24U);_T8A.f1= _T8B;});_T7F= _T8A;}{struct Cyc_Warn_String_Warn_Warg_struct _T8A=_T7F;void*_T8B[1];_T8B[0]= & _T8A;_T80= _tag_fat(_T8B,sizeof(void*),1);Cyc_Warn_impos2(_T80);}case 15:{struct Cyc_Warn_String_Warn_Warg_struct _T8A;_T8A.tag= 0;
# 136
({__typeof__(_tag_fat("resolve_pat UnknownCall_p",sizeof(char),26U))_T8B=_tag_fat("resolve_pat UnknownCall_p",sizeof(char),26U);_T8A.f1= _T8B;});_T81= _T8A;}{struct Cyc_Warn_String_Warn_Warg_struct _T8A=_T81;void*_T8B[1];_T8B[0]= & _T8A;_T82= _tag_fat(_T8B,sizeof(void*),1);Cyc_Warn_impos2(_T82);}default:
# 139
 return;};}}
# 143
static struct Cyc_Absyn_Pat*Cyc_Tcpat_wild_pat(uintptr_t loc){struct Cyc_Absyn_Pat*_T0;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T1;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T2;{struct Cyc_Absyn_Pat*_T3=_cycalloc(sizeof(struct Cyc_Absyn_Pat));_T3->loc= loc;_T3->topt= 0;_T1= & Cyc_Absyn_Wild_p_val;_T2= (struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*)_T1;_T3->r= (void*)_T2;_T0= (struct Cyc_Absyn_Pat*)_T3;}return _T0;}struct _tuple18{struct Cyc_List_List*f0;struct Cyc_Absyn_Pat*f1;};
static struct _tuple18*Cyc_Tcpat_wild_dlp(uintptr_t loc){struct _tuple18*_T0;{struct _tuple18*_T1=_cycalloc(sizeof(struct _tuple18));_T1->f0= 0;({__typeof__(Cyc_Tcpat_wild_pat(loc))_T2=Cyc_Tcpat_wild_pat(loc);_T1->f1= _T2;});_T0= (struct _tuple18*)_T1;}return _T0;}
# 146
static struct Cyc_List_List*Cyc_Tcpat_remove_dots(struct Cyc_List_List*earlier,int num_pats,int num_fields,const struct _CycFn*f,uintptr_t loc,struct _fat_ptr msg_str){struct Cyc_Warn_String_Warn_Warg_struct _T0;struct Cyc_Warn_String_Warn_Warg_struct _T1;struct Cyc_Warn_String_Warn_Warg_struct _T2;uintptr_t _T3;struct _fat_ptr _T4;int _T5;int _T6;struct Cyc_List_List*_T7;void*_T8;void(*_T9)(void);void*(*_TA)(const struct _CycFn*self,void*);uintptr_t _TB;long _TC;void*_TD;struct Cyc_List_List*_TE;
# 148
if(num_pats < num_fields)goto _TL28;{struct Cyc_Warn_String_Warn_Warg_struct _TF;_TF.tag= 0;
({__typeof__(_tag_fat("unnecessary ... in ",sizeof(char),20U))_T10=_tag_fat("unnecessary ... in ",sizeof(char),20U);_TF.f1= _T10;});_T0= _TF;}{struct Cyc_Warn_String_Warn_Warg_struct _TF=_T0;{struct Cyc_Warn_String_Warn_Warg_struct _T10;_T10.tag= 0;_T10.f1= msg_str;_T1= _T10;}{struct Cyc_Warn_String_Warn_Warg_struct _T10=_T1;{struct Cyc_Warn_String_Warn_Warg_struct _T11;_T11.tag= 0;({__typeof__(_tag_fat(" pattern",sizeof(char),9U))_T12=_tag_fat(" pattern",sizeof(char),9U);_T11.f1= _T12;});_T2= _T11;}{struct Cyc_Warn_String_Warn_Warg_struct _T11=_T2;void*_T12[3];_T12[0]= & _TF;_T12[1]= & _T10;_T12[2]= & _T11;_T3= loc;_T4= _tag_fat(_T12,sizeof(void*),3);Cyc_Warn_warn2(_T3,_T4);}}}goto _TL29;_TL28: _TL29: {
struct Cyc_List_List*new_ps=0;{
int i=0;_TL2D: _T5= i;_T6= num_fields - num_pats;if(_T5 < _T6)goto _TL2B;else{goto _TL2C;}
_TL2B:{struct Cyc_List_List*_TF=_cycalloc(sizeof(struct Cyc_List_List));{const struct _CycFn*_T10=f;_T9= _T10->call;_TA= (void*(*)(const struct _CycFn*self,void*))_T9;_TB= loc;_TC= (long)_TB;_TD= (void*)_TC;_T8= _TA(_T10,_TD);}_TF->hd= _T8;_TF->tl= new_ps;_T7= (struct Cyc_List_List*)_TF;}new_ps= _T7;
# 151
i= i + 1;goto _TL2D;_TL2C:;}_TE= 
# 153
Cyc_List_imp_append(earlier,new_ps);return _TE;}}
# 155
static struct _fat_ptr*Cyc_Tcpat_get_name(struct Cyc_Absyn_Vardecl*vd){struct Cyc_Absyn_Vardecl*_T0;struct _tuple2*_T1;struct _tuple2 _T2;struct _fat_ptr*_T3;_T0= vd;_T1= _T0->name;_T2= *_T1;_T3= _T2.f1;return _T3;}
static void*Cyc_Tcpat_any_type(struct Cyc_List_List*s,void**topt){void*_T0;struct Cyc_Core_Opt*_T1;struct Cyc_Core_Opt*_T2;struct Cyc_Core_Opt*_T3;void**_T4;
if(topt!=0)goto _TL2E;_T1= & Cyc_Kinds_mko;_T2= (struct Cyc_Core_Opt*)_T1;{struct Cyc_Core_Opt*_T5=_cycalloc(sizeof(struct Cyc_Core_Opt));_T5->v= s;_T3= (struct Cyc_Core_Opt*)_T5;}_T0= Cyc_Absyn_new_evar(_T2,_T3);goto _TL2F;_TL2E: _T4= topt;_T0= *_T4;_TL2F: return _T0;}
# 159
static void*Cyc_Tcpat_num_type(void**topt,void*numt){void*_T0;void**_T1;void*_T2;intptr_t _T3;void**_T4;void*_T5;int*_T6;int _T7;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T8;void*_T9;int*_TA;unsigned _TB;void**_TC;void*_TD;void*_TE;
# 163
if(topt!=0)goto _TL30;_T0= numt;
return _T0;_TL30: _T1= topt;_T2= *_T1;_T3= 
Cyc_Tcutil_is_arithmetic_type(_T2);if(!_T3)goto _TL32;_T4= topt;_T5= *_T4;
return _T5;_TL32: {
void*_TF=Cyc_Absyn_compress(numt);_T6= (int*)_TF;_T7= *_T6;if(_T7!=0)goto _TL34;_T8= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TF;_T9= _T8->f1;_TA= (int*)_T9;_TB= *_TA;switch(_TB){case 19: goto _LL4;case 20: _LL4: _TC= topt;_TD= *_TC;
# 170
return _TD;default: goto _LL5;}goto _TL35;_TL34: _LL5: _TE= numt;
# 172
return _TE;_TL35:;}}struct _tuple19{struct Cyc_Absyn_Vardecl**f0;struct Cyc_Absyn_Exp*f1;};
# 176
static void Cyc_Tcpat_set_vd(struct Cyc_Absyn_Vardecl**vd,struct Cyc_Absyn_Exp*e,struct Cyc_List_List**v_result_ptr,void*t){struct Cyc_Absyn_Vardecl**_T0;struct Cyc_Absyn_Vardecl*_T1;struct Cyc_Absyn_Vardecl**_T2;struct Cyc_Absyn_Vardecl*_T3;uintptr_t _T4;struct Cyc_List_List**_T5;struct Cyc_List_List*_T6;struct _tuple19*_T7;struct Cyc_List_List**_T8;
# 178
if(vd==0)goto _TL37;_T0= vd;_T1= *_T0;
_T1->type= t;_T2= vd;_T3= *_T2;_T4= (uintptr_t)0U;
({__typeof__(Cyc_Absyn_empty_tqual(_T4))_T9=Cyc_Absyn_empty_tqual(_T4);_T3->tq= _T9;});goto _TL38;_TL37: _TL38: _T5= v_result_ptr;{struct Cyc_List_List*_T9=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple19*_TA=_cycalloc(sizeof(struct _tuple19));
# 182
_TA->f0= vd;_TA->f1= e;_T7= (struct _tuple19*)_TA;}_T9->hd= _T7;_T8= v_result_ptr;_T9->tl= *_T8;_T6= (struct Cyc_List_List*)_T9;}*_T5= _T6;}
# 184
static struct Cyc_Tcpat_TcPatResult Cyc_Tcpat_combine_results(struct Cyc_Tcpat_TcPatResult res1,struct Cyc_Tcpat_TcPatResult res2){struct Cyc_Tcpat_TcPatResult _T0;struct Cyc_Tcpat_TcPatResult _T1;struct Cyc_Tcpat_TcPatResult _T2;struct Cyc_Tcpat_TcPatResult _T3;struct Cyc_Tcpat_TcPatResult _T4;struct Cyc_Tcpat_TcPatResult _T5;struct Cyc_Tcpat_TcPatResult _T6;struct _tuple1*_T7;struct _tuple1*_T8;struct Cyc_Tcpat_TcPatResult _T9;struct _tuple1*_TA;struct _tuple1*_TB;struct _tuple1 _TC;struct Cyc_List_List*_TD;struct _tuple1*_TE;struct _tuple1 _TF;struct Cyc_List_List*_T10;struct _tuple1*_T11;struct _tuple1 _T12;struct Cyc_List_List*_T13;struct _tuple1*_T14;struct _tuple1 _T15;struct Cyc_List_List*_T16;struct Cyc_List_List*_T17;struct Cyc_List_List*_T18;struct _tuple1*_T19;_T0= res1;_T19= _T0.tvars_and_effconstr_opt;_T1= res1;_T18= _T1.patvars;_T2= res1;_T17= _T2.aquals_bounds;{struct _tuple1*p1=_T19;struct Cyc_List_List*vs1=_T18;struct Cyc_List_List*aq1=_T17;struct Cyc_List_List*_T1A;struct Cyc_List_List*_T1B;struct _tuple1*_T1C;_T3= res2;_T1C= _T3.tvars_and_effconstr_opt;_T4= res2;_T1B= _T4.patvars;_T5= res2;_T1A= _T5.aquals_bounds;{struct _tuple1*p2=_T1C;struct Cyc_List_List*vs2=_T1B;struct Cyc_List_List*aq2=_T1A;
# 188
struct Cyc_List_List*aq=Cyc_List_append(aq1,aq2);
if(p1!=0)goto _TL39;if(p2!=0)goto _TL39;{struct Cyc_Tcpat_TcPatResult _T1D;
_T1D.tvars_and_effconstr_opt= 0;({__typeof__(Cyc_List_append(vs1,vs2))_T1E=Cyc_List_append(vs1,vs2);_T1D.patvars= _T1E;});_T1D.aquals_bounds= aq;_T6= _T1D;}return _T6;_TL39:
 if(p1!=0)goto _TL3B;{struct _tuple1*_T1D=_cycalloc(sizeof(struct _tuple1));
_T1D->f0= 0;_T1D->f1= 0;_T7= (struct _tuple1*)_T1D;}p1= _T7;goto _TL3C;_TL3B: _TL3C:
 if(p2!=0)goto _TL3D;{struct _tuple1*_T1D=_cycalloc(sizeof(struct _tuple1));
_T1D->f0= 0;_T1D->f1= 0;_T8= (struct _tuple1*)_T1D;}p2= _T8;goto _TL3E;_TL3D: _TL3E:{struct Cyc_Tcpat_TcPatResult _T1D;{struct _tuple1*_T1E=_cycalloc(sizeof(struct _tuple1));_TB= p1;_TC= *_TB;_TD= _TC.f0;_TE= p2;_TF= *_TE;_T10= _TF.f0;
# 196
({__typeof__(Cyc_List_append(_TD,_T10))_T1F=Cyc_List_append(_TD,_T10);_T1E->f0= _T1F;});_T11= p1;_T12= *_T11;_T13= _T12.f1;_T14= p2;_T15= *_T14;_T16= _T15.f1;({__typeof__(Cyc_List_append(_T13,_T16))_T1F=Cyc_List_append(_T13,_T16);_T1E->f1= _T1F;});_TA= (struct _tuple1*)_T1E;}_T1D.tvars_and_effconstr_opt= _TA;
({__typeof__(Cyc_List_append(vs1,vs2))_T1E=Cyc_List_append(vs1,vs2);_T1D.patvars= _T1E;});_T1D.aquals_bounds= aq;_T9= _T1D;}
# 196
return _T9;}}}
# 201
static void*Cyc_Tcpat_pat_promote_array(struct Cyc_Tcenv_Tenv*te,void*t,void*rgn_opt){void*_T0;intptr_t _T1;void*_T2;void*_T3;struct Cyc_Core_Opt*_T4;struct Cyc_Core_Opt*_T5;struct Cyc_Core_Opt*_T6;void*_T7;intptr_t _T8;_T1= 
Cyc_Tcutil_is_array_type(t);if(!_T1)goto _TL3F;_T2= t;
if(rgn_opt!=0)goto _TL41;_T4= & Cyc_Kinds_eko;_T5= (struct Cyc_Core_Opt*)_T4;{struct Cyc_Core_Opt*_T9=_cycalloc(sizeof(struct Cyc_Core_Opt));
({__typeof__(Cyc_Tcenv_lookup_type_vars(te))_TA=Cyc_Tcenv_lookup_type_vars(te);_T9->v= _TA;});_T6= (struct Cyc_Core_Opt*)_T9;}_T3= Cyc_Absyn_new_evar(_T5,_T6);goto _TL42;_TL41: _T3= rgn_opt;_TL42: _T7= Cyc_Absyn_al_qual_type;_T8= (intptr_t)0;_T0= 
# 202
Cyc_Tcutil_promote_array(_T2,_T3,_T7,_T8);goto _TL40;_TL3F: _T0= t;_TL40: return _T0;}struct _tuple20{struct Cyc_Absyn_Tvar*f0;intptr_t f1;};
# 212
static struct _tuple20*Cyc_Tcpat_add_false(struct Cyc_Absyn_Tvar*tv){struct _tuple20*_T0;{struct _tuple20*_T1=_cycalloc(sizeof(struct _tuple20));_T1->f0= tv;_T1->f1= (intptr_t)0;_T0= (struct _tuple20*)_T1;}return _T0;}static struct _tuple20*Cyc_Tcpat_add_false(struct Cyc_Absyn_Tvar*);static void*Cyc_Tcpat_add_false__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Tcpat_add_false((struct Cyc_Absyn_Tvar*)a0);}static const struct _CycFn Cyc_Tcpat_add_false__fn={(void(*)(void))Cyc_Tcpat_add_false__entry,(void(*)(void))Cyc_Tcpat_add_false};static struct _tuple18*Cyc_Tcpat_wild_dlp(uintptr_t);static void*Cyc_Tcpat_wild_dlp__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Tcpat_wild_dlp((uintptr_t)((long)a0));}static const struct _CycFn Cyc_Tcpat_wild_dlp__fn={(void(*)(void))Cyc_Tcpat_wild_dlp__entry,(void(*)(void))Cyc_Tcpat_wild_dlp};struct _tuple21{struct Cyc_Absyn_Aggrfield*f0;struct Cyc_Absyn_Pat*f1;};extern void*Cyc_Core_snd(struct _tuple0*);void* __attribute__((weak )) Cyc_Core_snd__entry(const struct _CycFn*self,void*a0){return Cyc_Core_snd((struct _tuple0*)a0);}const struct _CycFn Cyc_Core_snd__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Core_snd__entry,(void(*)(void))Cyc_Core_snd};extern struct _tuple17*Cyc_Tcutil_r_make_inst_var(struct _tuple16*,struct Cyc_Absyn_Tvar*);void* __attribute__((weak )) Cyc_Tcutil_r_make_inst_var__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Tcutil_r_make_inst_var((struct _tuple16*)a0,(struct Cyc_Absyn_Tvar*)a1);}const struct _CycFn Cyc_Tcutil_r_make_inst_var__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Tcutil_r_make_inst_var__entry,(void(*)(void))Cyc_Tcutil_r_make_inst_var};static struct Cyc_Absyn_Pat*Cyc_Tcpat_wild_pat(uintptr_t);static void*Cyc_Tcpat_wild_pat__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Tcpat_wild_pat((uintptr_t)((long)a0));}static const struct _CycFn Cyc_Tcpat_wild_pat__fn={(void(*)(void))Cyc_Tcpat_wild_pat__entry,(void(*)(void))Cyc_Tcpat_wild_pat};struct _tuple22{struct Cyc_Absyn_Tqual f0;void*f1;};
# 214
static struct Cyc_Tcpat_TcPatResult Cyc_Tcpat_tcPatRec(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,struct Cyc_Absyn_Pat*p,void**topt,void*rgn_pat,intptr_t allow_ref_pat,struct Cyc_Absyn_Exp*access_exp){struct Cyc_Tcpat_TcPatResult _T0;struct Cyc_Absyn_Pat*_T1;int*_T2;unsigned _T3;struct Cyc_List_List*_T4;void**_T5;struct Cyc_Absyn_Vardecl*_T6;struct _fat_ptr*_T7;struct _fat_ptr _T8;struct _fat_ptr _T9;int _TA;struct _fat_ptr _TB;struct _fat_ptr _TC;int _TD;struct Cyc_Warn_String_Warn_Warg_struct _TE;struct Cyc_Warn_String_Warn_Warg_struct _TF;struct Cyc_Warn_String_Warn_Warg_struct _T10;struct Cyc_Absyn_Pat*_T11;uintptr_t _T12;struct _fat_ptr _T13;struct Cyc_Absyn_Pat*_T14;void*_T15;int*_T16;int _T17;intptr_t _T18;struct Cyc_Warn_String_Warn_Warg_struct _T19;struct Cyc_Absyn_Pat*_T1A;uintptr_t _T1B;struct _fat_ptr _T1C;struct Cyc_Absyn_Kind*_T1D;struct Cyc_Absyn_Kind*_T1E;struct Cyc_Absyn_Kind*_T1F;intptr_t _T20;struct Cyc_Warn_String_Warn_Warg_struct _T21;struct Cyc_Absyn_Pat*_T22;uintptr_t _T23;struct _fat_ptr _T24;struct Cyc_Absyn_Vardecl**_T25;struct Cyc_Absyn_Exp*_T26;struct Cyc_List_List**_T27;void*_T28;struct Cyc_Absyn_Pat*_T29;uintptr_t _T2A;struct Cyc_Tcenv_Tenv*_T2B;struct Cyc_List_List*_T2C;struct Cyc_Absyn_Tvar*_T2D;struct _fat_ptr _T2E;struct Cyc_Tcpat_TcPatResult _T2F;struct _tuple1*_T30;struct _tuple1*_T31;struct Cyc_Tcpat_TcPatResult _T32;struct _tuple1*_T33;struct Cyc_Tcpat_TcPatResult _T34;struct _tuple1*_T35;struct _tuple1 _T36;struct Cyc_List_List*_T37;struct Cyc_List_List*_T38;struct _tuple20*_T39;struct Cyc_Tc_TcContext*_T3A;struct Cyc_Absyn_Pat*_T3B;uintptr_t _T3C;struct Cyc_Tcenv_Tenv*_T3D;struct Cyc_List_List*_T3E;struct Cyc_Absyn_Kind*_T3F;struct Cyc_Absyn_Kind*_T40;intptr_t _T41;intptr_t _T42;struct Cyc_Absyn_Vardecl*_T43;void*_T44;struct Cyc_Absyn_Vardecl*_T45;int*_T46;int _T47;struct Cyc_Absyn_PtrInfo _T48;struct Cyc_Absyn_PtrAtts _T49;void*_T4A;void*_T4B;intptr_t _T4C;struct Cyc_Warn_String_Warn_Warg_struct _T4D;struct Cyc_Warn_Typ_Warn_Warg_struct _T4E;struct Cyc_Warn_String_Warn_Warg_struct _T4F;struct Cyc_Warn_Typ_Warn_Warg_struct _T50;struct Cyc_Absyn_Pat*_T51;uintptr_t _T52;struct _fat_ptr _T53;struct Cyc_List_List*_T54;void**_T55;int*_T56;int _T57;intptr_t _T58;struct Cyc_Warn_String_Warn_Warg_struct _T59;struct Cyc_Absyn_Pat*_T5A;uintptr_t _T5B;struct _fat_ptr _T5C;struct Cyc_Absyn_Kind*_T5D;struct Cyc_Absyn_Kind*_T5E;struct Cyc_Absyn_Kind*_T5F;intptr_t _T60;struct Cyc_Warn_String_Warn_Warg_struct _T61;struct Cyc_Absyn_Pat*_T62;uintptr_t _T63;struct _fat_ptr _T64;struct Cyc_Absyn_Vardecl**_T65;struct Cyc_Absyn_Exp*_T66;struct Cyc_List_List**_T67;struct Cyc_Absyn_Vardecl*_T68;void*_T69;struct Cyc_Absyn_Pat*_T6A;void*_T6B;intptr_t _T6C;struct Cyc_Warn_String_Warn_Warg_struct _T6D;struct Cyc_Absyn_Pat*_T6E;uintptr_t _T6F;struct _fat_ptr _T70;struct Cyc_List_List*_T71;void*_T72;intptr_t _T73;struct Cyc_Warn_String_Warn_Warg_struct _T74;struct Cyc_Absyn_Pat*_T75;uintptr_t _T76;struct _fat_ptr _T77;struct Cyc_Absyn_Exp*_T78;uintptr_t _T79;struct Cyc_Absyn_Exp*_T7A;uintptr_t _T7B;struct Cyc_Absyn_Exp*_T7C;struct Cyc_Absyn_Vardecl**_T7D;struct Cyc_Absyn_Exp*_T7E;struct Cyc_List_List**_T7F;void*_T80;struct Cyc_Absyn_Vardecl**_T81;struct Cyc_Absyn_Exp*_T82;struct Cyc_List_List**_T83;struct Cyc_Absyn_Vardecl*_T84;void*_T85;struct Cyc_Absyn_Pat*_T86;uintptr_t _T87;struct Cyc_Tcenv_Tenv*_T88;struct Cyc_List_List*_T89;struct Cyc_Absyn_Tvar*_T8A;struct _fat_ptr _T8B;struct Cyc_Tcpat_TcPatResult _T8C;struct _tuple1*_T8D;struct _tuple1*_T8E;struct Cyc_Tcpat_TcPatResult _T8F;struct _tuple1*_T90;struct Cyc_List_List*_T91;struct _tuple20*_T92;struct Cyc_Tcpat_TcPatResult _T93;struct _tuple1*_T94;struct _tuple1 _T95;struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct*_T96;enum Cyc_Absyn_Sign _T97;void**_T98;int _T99;unsigned _T9A;void*_T9B;void**_T9C;struct Cyc_Absyn_Enumdecl*_T9D;struct _tuple2*_T9E;struct Cyc_Absyn_Enumdecl*_T9F;void*_TA0;void*_TA1;void**_TA2;void*_TA3;int*_TA4;int _TA5;void**_TA6;void**_TA7;void*_TA8;int*_TA9;int _TAA;struct Cyc_Absyn_PtrInfo _TAB;struct Cyc_Absyn_PtrInfo _TAC;struct Cyc_Absyn_Tqual _TAD;struct Cyc_Core_Opt*_TAE;struct Cyc_Core_Opt*_TAF;struct Cyc_Core_Opt*_TB0;struct Cyc_Absyn_Exp*_TB1;uintptr_t _TB2;struct Cyc_Absyn_Exp*_TB3;uintptr_t _TB4;struct Cyc_Tcpat_TcPatResult _TB5;struct Cyc_Tc_TcContext*_TB6;struct Cyc_Tcenv_Tenv*_TB7;struct Cyc_Absyn_Pat*_TB8;void**_TB9;void*_TBA;intptr_t _TBB;struct Cyc_Absyn_Exp*_TBC;struct Cyc_Tcpat_TcPatResult _TBD;struct Cyc_Absyn_Pat*_TBE;void*_TBF;void*_TC0;int*_TC1;int _TC2;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TC3;void*_TC4;int*_TC5;int _TC6;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TC7;void*_TC8;struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_TC9;union Cyc_Absyn_DatatypeFieldInfo _TCA;struct _union_DatatypeFieldInfo_KnownDatatypefield _TCB;unsigned _TCC;void*_TCD;union Cyc_Absyn_DatatypeFieldInfo _TCE;struct _union_DatatypeFieldInfo_KnownDatatypefield _TCF;struct _tuple3 _TD0;union Cyc_Absyn_DatatypeFieldInfo _TD1;struct _union_DatatypeFieldInfo_KnownDatatypefield _TD2;struct _tuple3 _TD3;int*_TD4;int _TD5;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TD6;void*_TD7;int*_TD8;int _TD9;struct Cyc_Absyn_Datatypedecl**_TDA;union Cyc_Absyn_DatatypeInfo _TDB;struct Cyc_List_List*_TDC;struct Cyc_Absyn_Pat*_TDD;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TDE;intptr_t _TDF;uintptr_t _TE0;uintptr_t _TE1;struct Cyc_List_List*_TE2;struct Cyc_List_List*_TE3;struct Cyc_Core_Opt*_TE4;struct Cyc_Core_Opt*_TE5;struct Cyc_Core_Opt*_TE6;struct Cyc_Absyn_Pat*_TE7;void*_TE8;struct Cyc_Absyn_Tqual _TE9;intptr_t _TEA;uintptr_t _TEB;uintptr_t _TEC;struct Cyc_Absyn_Exp*_TED;uintptr_t _TEE;struct Cyc_Absyn_Exp*_TEF;struct Cyc_Absyn_Pat*_TF0;void*_TF1;struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_TF2;struct Cyc_List_List**_TF3;struct Cyc_List_List**_TF4;struct Cyc_Core_Opt*_TF5;int*_TF6;unsigned _TF7;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TF8;void*_TF9;int*_TFA;int _TFB;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TFC;void*_TFD;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_TFE;union Cyc_Absyn_AggrInfo _TFF;struct _union_AggrInfo_KnownAggr _T100;unsigned _T101;void*_T102;struct _union_AggrInfo_KnownAggr _T103;struct Cyc_Absyn_Aggrdecl**_T104;struct Cyc_Absyn_Aggrdecl*_T105;struct Cyc_Absyn_AggrdeclImpl*_T106;struct Cyc_Warn_String_Warn_Warg_struct _T107;struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T108;struct Cyc_Absyn_Pat*_T109;uintptr_t _T10A;struct _fat_ptr _T10B;struct Cyc_Core_Opt*_T10C;struct Cyc_Absyn_Aggrdecl*_T10D;enum Cyc_Absyn_AggrKind _T10E;int _T10F;struct Cyc_Absyn_Aggrdecl*_T110;struct Cyc_Absyn_AggrdeclImpl*_T111;intptr_t _T112;void**_T113;void*_T114;struct Cyc_Absyn_Kind*_T115;struct Cyc_Absyn_Kind*_T116;struct Cyc_Absyn_Kind*_T117;struct Cyc_Absyn_Aggrdecl*_T118;struct Cyc_Absyn_AggrdeclImpl*_T119;struct Cyc_Absyn_AggrdeclImpl*_T11A;struct Cyc_List_List*_T11B;void*_T11C;struct Cyc_List_List*_T11D;void*_T11E;struct Cyc_List_List*_T11F;struct Cyc_Absyn_Tvar*_T120;void*_T121;struct Cyc_Absyn_Tvar*_T122;void*_T123;void*_T124;int*_T125;unsigned _T126;void*_T127;void*_T128;struct Cyc_Warn_String_Warn_Warg_struct _T129;struct _fat_ptr _T12A;void*_T12B;int*_T12C;unsigned _T12D;void*_T12E;intptr_t _T12F;struct Cyc_Warn_String_Warn_Warg_struct _T130;struct Cyc_Warn_Tvar_Warn_Warg_struct _T131;struct Cyc_Warn_String_Warn_Warg_struct _T132;struct Cyc_Warn_KindBound_Warn_Warg_struct _T133;struct Cyc_Warn_String_Warn_Warg_struct _T134;struct Cyc_Warn_Kind_Warn_Warg_struct _T135;struct Cyc_Absyn_Pat*_T136;uintptr_t _T137;struct _fat_ptr _T138;void*_T139;void*_T13A;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T13B;struct Cyc_Core_Opt**_T13C;void*_T13D;void*_T13E;struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T13F;struct Cyc_Core_Opt**_T140;struct Cyc_Core_Opt**_T141;struct Cyc_Core_Opt*_T142;struct Cyc_Absyn_VarType_Absyn_Type_struct*_T143;struct Cyc_List_List*_T144;struct _RegionHandle*_T145;struct Cyc_List_List*_T146;struct Cyc_Absyn_Pat*_T147;uintptr_t _T148;struct Cyc_Tcenv_Tenv*_T149;struct Cyc_List_List*_T14A;struct _tuple16 _T14B;struct _RegionHandle*_T14C;const struct _CycFn*_T14D;struct _tuple16*_T14E;void*_T14F;struct Cyc_Absyn_Aggrdecl*_T150;struct Cyc_List_List*_T151;struct _RegionHandle*_T152;struct _RegionHandle*_T153;struct Cyc_Absyn_Aggrdecl*_T154;struct Cyc_Absyn_AggrdeclImpl*_T155;struct Cyc_Absyn_AggrdeclImpl*_T156;struct Cyc_List_List*_T157;struct Cyc_List_List*_T158;const struct _CycFn*_T159;struct Cyc_List_List*_T15A;const struct _CycFn*_T15B;struct Cyc_List_List*_T15C;struct Cyc_Absyn_Aggrdecl*_T15D;struct Cyc_Absyn_AggrdeclImpl*_T15E;struct Cyc_Absyn_AggrdeclImpl*_T15F;struct Cyc_List_List*_T160;struct Cyc_Tcpat_TcPatResult _T161;struct _tuple1*_T162;struct _tuple1*_T163;struct Cyc_Tcpat_TcPatResult _T164;struct _tuple1*_T165;struct Cyc_Tcpat_TcPatResult _T166;struct _tuple1*_T167;struct _tuple1 _T168;struct Cyc_List_List*_T169;const struct _CycFn*_T16A;struct Cyc_List_List*_T16B;struct Cyc_List_List*_T16C;struct _RegionHandle*_T16D;struct Cyc_List_List*_T16E;struct Cyc_Absyn_Aggrdecl*_T16F;struct Cyc_Absyn_AggrdeclImpl*_T170;struct Cyc_Absyn_AggrdeclImpl*_T171;struct Cyc_List_List*_T172;struct Cyc_Tcpat_TcPatResult _T173;struct _tuple1*_T174;struct Cyc_Tcpat_TcPatResult _T175;struct _tuple1*_T176;struct _tuple1 _T177;struct Cyc_List_List*_T178;struct Cyc_List_List*_T179;struct Cyc_Absyn_Aggrdecl*_T17A;struct Cyc_Absyn_AggrdeclImpl*_T17B;struct Cyc_Absyn_AggrdeclImpl*_T17C;struct _tuple0 _T17D;struct _RegionHandle*_T17E;struct Cyc_List_List*_T17F;struct Cyc_List_List*_T180;void*_T181;struct _tuple0*_T182;struct _tuple0 _T183;void*_T184;struct _RegionHandle*_T185;struct Cyc_List_List*_T186;struct Cyc_List_List*_T187;void*_T188;struct _tuple0*_T189;struct _tuple0 _T18A;void*_T18B;struct Cyc_List_List*_T18C;struct _tuple0*_T18D;struct Cyc_List_List*_T18E;struct Cyc_Absyn_Aggrdecl**_T18F;union Cyc_Absyn_AggrInfo _T190;struct Cyc_List_List*_T191;intptr_t _T192;struct Cyc_Absyn_Aggrdecl*_T193;enum Cyc_Absyn_AggrKind _T194;int _T195;struct Cyc_Absyn_Pat*_T196;uintptr_t _T197;struct _fat_ptr _T198;struct _fat_ptr _T199;intptr_t _T19A;struct Cyc_List_List**_T19B;struct Cyc_List_List*_T19C;int _T19D;struct Cyc_Absyn_Aggrdecl*_T19E;struct Cyc_Absyn_AggrdeclImpl*_T19F;struct Cyc_Absyn_AggrdeclImpl*_T1A0;struct Cyc_List_List*_T1A1;int _T1A2;const struct _CycFn*_T1A3;struct Cyc_Absyn_Pat*_T1A4;uintptr_t _T1A5;struct _fat_ptr _T1A6;struct Cyc_List_List**_T1A7;struct _RegionHandle*_T1A8;struct Cyc_Absyn_Pat*_T1A9;uintptr_t _T1AA;struct Cyc_List_List*_T1AB;struct Cyc_Absyn_Aggrdecl*_T1AC;enum Cyc_Absyn_AggrKind _T1AD;struct Cyc_Absyn_Aggrdecl*_T1AE;struct Cyc_Absyn_AggrdeclImpl*_T1AF;struct Cyc_Absyn_AggrdeclImpl*_T1B0;struct Cyc_List_List*_T1B1;struct Cyc_List_List*_T1B2;void*_T1B3;struct _RegionHandle*_T1B4;struct Cyc_List_List*_T1B5;struct Cyc_Absyn_Aggrfield*_T1B6;void*_T1B7;struct Cyc_Absyn_Exp*_T1B8;uintptr_t _T1B9;struct Cyc_Absyn_Exp*_T1BA;struct Cyc_Absyn_Aggrfield*_T1BB;struct _fat_ptr*_T1BC;uintptr_t _T1BD;struct Cyc_Tcpat_TcPatResult _T1BE;struct Cyc_Tc_TcContext*_T1BF;struct Cyc_Tcenv_Tenv*_T1C0;struct Cyc_Absyn_Pat*_T1C1;void**_T1C2;void*_T1C3;intptr_t _T1C4;struct Cyc_Absyn_Exp*_T1C5;struct Cyc_Tcpat_TcPatResult _T1C6;struct Cyc_Absyn_Pat*_T1C7;uintptr_t _T1C8;struct Cyc_Absyn_Pat*_T1C9;void*_T1CA;void*_T1CB;void*_T1CC;intptr_t _T1CD;struct Cyc_Warn_String_Warn_Warg_struct _T1CE;struct Cyc_Warn_String_Warn_Warg_struct _T1CF;struct Cyc_Absyn_Aggrfield*_T1D0;struct _fat_ptr*_T1D1;struct Cyc_Warn_String_Warn_Warg_struct _T1D2;struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T1D3;struct Cyc_Warn_String_Warn_Warg_struct _T1D4;struct Cyc_Warn_Typ_Warn_Warg_struct _T1D5;struct Cyc_Warn_String_Warn_Warg_struct _T1D6;struct Cyc_Warn_Typ_Warn_Warg_struct _T1D7;struct Cyc_Absyn_Pat*_T1D8;void*_T1D9;struct Cyc_Absyn_Pat*_T1DA;uintptr_t _T1DB;struct _fat_ptr _T1DC;struct Cyc_Absyn_Exp*_T1DD;uintptr_t _T1DE;struct Cyc_Absyn_Exp*_T1DF;struct Cyc_Absyn_Pat*_T1E0;struct Cyc_List_List*_T1E1;struct Cyc_Warn_String_Warn_Warg_struct _T1E2;struct Cyc_Absyn_Pat*_T1E3;uintptr_t _T1E4;struct _fat_ptr _T1E5;intptr_t _T1E6;enum Cyc_Absyn_AggrKind _T1E7;int _T1E8;struct Cyc_Absyn_Pat*_T1E9;uintptr_t _T1EA;struct _fat_ptr _T1EB;struct _fat_ptr _T1EC;intptr_t _T1ED;struct Cyc_List_List**_T1EE;struct Cyc_List_List*_T1EF;int _T1F0;int _T1F1;const struct _CycFn*_T1F2;struct Cyc_Absyn_Pat*_T1F3;uintptr_t _T1F4;struct _fat_ptr _T1F5;intptr_t _T1F6;struct Cyc_List_List**_T1F7;struct _RegionHandle*_T1F8;struct Cyc_Absyn_Pat*_T1F9;uintptr_t _T1FA;struct Cyc_List_List*_T1FB;enum Cyc_Absyn_AggrKind _T1FC;struct Cyc_List_List*_T1FD;struct Cyc_List_List*_T1FE;void*_T1FF;struct Cyc_Absyn_Aggrfield*_T200;struct Cyc_Absyn_Exp*_T201;uintptr_t _T202;struct Cyc_Absyn_Exp*_T203;struct Cyc_Absyn_Aggrfield*_T204;struct _fat_ptr*_T205;uintptr_t _T206;struct Cyc_Tcpat_TcPatResult _T207;struct Cyc_Tc_TcContext*_T208;struct Cyc_Tcenv_Tenv*_T209;struct Cyc_Absyn_Pat*_T20A;void**_T20B;void*_T20C;intptr_t _T20D;struct Cyc_Absyn_Exp*_T20E;struct Cyc_Tcpat_TcPatResult _T20F;struct Cyc_Absyn_Pat*_T210;uintptr_t _T211;struct Cyc_Absyn_Pat*_T212;void*_T213;void*_T214;void*_T215;intptr_t _T216;struct Cyc_Warn_String_Warn_Warg_struct _T217;struct Cyc_Warn_String_Warn_Warg_struct _T218;struct Cyc_Absyn_Aggrfield*_T219;struct _fat_ptr*_T21A;struct Cyc_Warn_String_Warn_Warg_struct _T21B;struct Cyc_Warn_Typ_Warn_Warg_struct _T21C;struct Cyc_Warn_String_Warn_Warg_struct _T21D;struct Cyc_Warn_Typ_Warn_Warg_struct _T21E;struct Cyc_Absyn_Pat*_T21F;void*_T220;struct Cyc_Absyn_Pat*_T221;uintptr_t _T222;struct _fat_ptr _T223;struct Cyc_Absyn_Exp*_T224;uintptr_t _T225;struct Cyc_Absyn_Exp*_T226;struct Cyc_Absyn_Pat*_T227;struct Cyc_List_List*_T228;struct Cyc_Warn_String_Warn_Warg_struct _T229;struct _fat_ptr _T22A;struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*_T22B;struct Cyc_List_List**_T22C;struct Cyc_List_List**_T22D;struct Cyc_Absyn_Datatypefield*_T22E;struct _tuple16 _T22F;const struct _CycFn*_T230;struct _tuple16*_T231;void*_T232;struct Cyc_Absyn_Datatypedecl*_T233;struct Cyc_List_List*_T234;const struct _CycFn*_T235;struct Cyc_List_List*_T236;union Cyc_Absyn_DatatypeFieldInfo _T237;struct Cyc_List_List*_T238;intptr_t _T239;struct Cyc_List_List**_T23A;struct Cyc_List_List*_T23B;int _T23C;int _T23D;const struct _CycFn*_T23E;struct Cyc_Absyn_Pat*_T23F;uintptr_t _T240;struct _fat_ptr _T241;struct Cyc_List_List**_T242;struct Cyc_List_List*_T243;void*_T244;struct Cyc_List_List*_T245;struct Cyc_List_List*_T246;void*_T247;struct _tuple22*_T248;struct _tuple22 _T249;void*_T24A;struct Cyc_Absyn_Exp*_T24B;uintptr_t _T24C;struct Cyc_Absyn_Exp*_T24D;struct Cyc_List_List**_T24E;void*_T24F;struct Cyc_Tcpat_TcPatResult _T250;struct Cyc_Tc_TcContext*_T251;struct Cyc_Tcenv_Tenv*_T252;struct Cyc_Absyn_Pat*_T253;void**_T254;void*_T255;intptr_t _T256;struct Cyc_Tcpat_TcPatResult _T257;struct Cyc_Absyn_Pat*_T258;uintptr_t _T259;struct Cyc_Absyn_Pat*_T25A;void*_T25B;void*_T25C;void*_T25D;intptr_t _T25E;struct Cyc_Warn_Qvar_Warn_Warg_struct _T25F;struct Cyc_Absyn_Datatypefield*_T260;struct Cyc_Warn_String_Warn_Warg_struct _T261;struct Cyc_Warn_Typ_Warn_Warg_struct _T262;struct Cyc_Warn_String_Warn_Warg_struct _T263;struct Cyc_Warn_Typ_Warn_Warg_struct _T264;struct Cyc_Absyn_Pat*_T265;void*_T266;struct Cyc_Absyn_Pat*_T267;uintptr_t _T268;struct _fat_ptr _T269;struct Cyc_List_List*_T26A;struct Cyc_List_List*_T26B;struct Cyc_Warn_String_Warn_Warg_struct _T26C;struct Cyc_Warn_Qvar_Warn_Warg_struct _T26D;struct Cyc_Absyn_Datatypefield*_T26E;struct Cyc_Absyn_Pat*_T26F;uintptr_t _T270;struct _fat_ptr _T271;struct Cyc_Warn_String_Warn_Warg_struct _T272;struct Cyc_Warn_Qvar_Warn_Warg_struct _T273;struct Cyc_Absyn_Datatypefield*_T274;struct Cyc_Absyn_Pat*_T275;uintptr_t _T276;struct _fat_ptr _T277;struct Cyc_Core_Opt*_T278;struct Cyc_Absyn_Pat*_T279;struct Cyc_Tcpat_TcPatResult _T27A;
# 216
Cyc_Tcpat_resolve_pat(ctx,te,topt,p);{
void*t;{struct Cyc_Tcpat_TcPatResult _T27B;
_T27B.tvars_and_effconstr_opt= 0;_T27B.patvars= 0;_T27B.aquals_bounds= 0;_T0= _T27B;}{struct Cyc_Tcpat_TcPatResult res=_T0;_T1= p;{
# 221
void*_T27B=_T1->r;struct Cyc_Absyn_Datatypefield*_T27C;struct Cyc_Absyn_Datatypedecl*_T27D;intptr_t _T27E;struct Cyc_List_List*_T27F;intptr_t _T280;int _T281;void*_T282;void*_T283;_T2= (int*)_T27B;_T3= *_T2;switch(_T3){case 0: _T4= 
# 223
Cyc_Tcenv_lookup_type_vars(te);_T5= topt;t= Cyc_Tcpat_any_type(_T4,_T5);goto _LL0;case 1:{struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T284=(struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_T27B;_T283= _T284->f1;_T282= _T284->f2;}{struct Cyc_Absyn_Vardecl*vd=_T283;struct Cyc_Absyn_Pat*p2=_T282;_T6= vd;{
# 228
struct _tuple2*_T284=_T6->name;struct _fat_ptr _T285;{struct _tuple2 _T286=*_T284;_T7= _T286.f1;{struct _fat_ptr _T287=*_T7;_T285= _T287;}}{struct _fat_ptr v=_T285;_T8= v;_T9= 
_tag_fat("true",sizeof(char),5U);_TA= Cyc_strcmp(_T8,_T9);if(_TA==0)goto _TL46;else{goto _TL47;}_TL47: _TB= v;_TC= _tag_fat("false",sizeof(char),6U);_TD= Cyc_strcmp(_TB,_TC);if(_TD==0)goto _TL46;else{goto _TL44;}
_TL46:{struct Cyc_Warn_String_Warn_Warg_struct _T286;_T286.tag= 0;({__typeof__(_tag_fat("you probably do not want to use ",sizeof(char),33U))_T287=_tag_fat("you probably do not want to use ",sizeof(char),33U);_T286.f1= _T287;});_TE= _T286;}{struct Cyc_Warn_String_Warn_Warg_struct _T286=_TE;{struct Cyc_Warn_String_Warn_Warg_struct _T287;_T287.tag= 0;_T287.f1= v;_TF= _T287;}{struct Cyc_Warn_String_Warn_Warg_struct _T287=_TF;{struct Cyc_Warn_String_Warn_Warg_struct _T288;_T288.tag= 0;({__typeof__(_tag_fat(" as a local variable",sizeof(char),21U))_T289=_tag_fat(" as a local variable",sizeof(char),21U);_T288.f1= _T289;});_T10= _T288;}{struct Cyc_Warn_String_Warn_Warg_struct _T288=_T10;void*_T289[3];_T289[0]= & _T286;_T289[1]= & _T287;_T289[2]= & _T288;_T11= p;_T12= _T11->loc;_T13= _tag_fat(_T289,sizeof(void*),3);Cyc_Warn_warn2(_T12,_T13);}}}goto _TL45;_TL44: _TL45:
 res= Cyc_Tcpat_tcPatRec(ctx,te,p2,topt,rgn_pat,allow_ref_pat,access_exp);_T14= p2;_T15= _T14->topt;
t= _check_null(_T15);{
# 235
void*_T286=Cyc_Absyn_compress(t);_T16= (int*)_T286;_T17= *_T16;if(_T17!=5)goto _TL48;
# 237
if(rgn_pat==0)goto _TL4C;else{goto _TL4D;}_TL4D: _T18= allow_ref_pat;if(_T18)goto _TL4A;else{goto _TL4C;}
_TL4C:{struct Cyc_Warn_String_Warn_Warg_struct _T287;_T287.tag= 0;({__typeof__(_tag_fat("array reference would point into unknown/unallowed region",sizeof(char),58U))_T288=_tag_fat("array reference would point into unknown/unallowed region",sizeof(char),58U);_T287.f1= _T288;});_T19= _T287;}{struct Cyc_Warn_String_Warn_Warg_struct _T287=_T19;void*_T288[1];_T288[0]= & _T287;_T1A= p;_T1B= _T1A->loc;_T1C= _tag_fat(_T288,sizeof(void*),1);Cyc_Warn_err2(_T1B,_T1C);}goto _TL4B;_TL4A: _TL4B: goto _LL28;_TL48: _T1D= 
# 241
Cyc_Tcutil_type_kind(t);_T1E= & Cyc_Kinds_mk;_T1F= (struct Cyc_Absyn_Kind*)_T1E;_T20= Cyc_Kinds_kind_leq(_T1D,_T1F);if(_T20)goto _TL4E;else{goto _TL50;}
_TL50:{struct Cyc_Warn_String_Warn_Warg_struct _T287;_T287.tag= 0;({__typeof__(_tag_fat("pattern would point to an abstract member",sizeof(char),42U))_T288=_tag_fat("pattern would point to an abstract member",sizeof(char),42U);_T287.f1= _T288;});_T21= _T287;}{struct Cyc_Warn_String_Warn_Warg_struct _T287=_T21;void*_T288[1];_T288[0]= & _T287;_T22= p;_T23= _T22->loc;_T24= _tag_fat(_T288,sizeof(void*),1);Cyc_Warn_err2(_T23,_T24);}goto _TL4F;_TL4E: _TL4F: goto _LL28;_LL28:;}{struct Cyc_Absyn_Vardecl**_T286=_cycalloc(sizeof(struct Cyc_Absyn_Vardecl*));
# 245
*_T286= vd;_T25= (struct Cyc_Absyn_Vardecl**)_T286;}_T26= access_exp;_T27= & res.patvars;_T28= Cyc_Tcpat_pat_promote_array(te,t,rgn_pat);Cyc_Tcpat_set_vd(_T25,_T26,_T27,_T28);goto _LL0;}}}case 2:{struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct*_T284=(struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct*)_T27B;_T283= _T284->f1;_T282= _T284->f2;}{struct Cyc_Absyn_Tvar*tv=_T283;struct Cyc_Absyn_Vardecl*vd=_T282;_T29= p;_T2A= _T29->loc;_T2B= te;{void*_T284[1];_T2D= tv;_T284[0]= (void*)_T2D;_T2E= _tag_fat(_T284,sizeof(void*),1);_T2C= Cyc_List_list(_T2E);}{
# 248
struct Cyc_Tcenv_Tenv*te2=Cyc_Tcenv_add_type_vars(_T2A,_T2B,_T2C);_T2F= res;_T30= _T2F.tvars_and_effconstr_opt;
if(_T30!=0)goto _TL51;{struct _tuple1*_T284=_cycalloc(sizeof(struct _tuple1));
_T284->f0= 0;_T284->f1= 0;_T31= (struct _tuple1*)_T284;}res.tvars_and_effconstr_opt= _T31;goto _TL52;_TL51: _TL52: _T32= res;_T33= _T32.tvars_and_effconstr_opt;_T34= res;_T35= _T34.tvars_and_effconstr_opt;_T36= *_T35;_T37= _T36.f0;{struct Cyc_List_List*_T284=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple20*_T285=_cycalloc(sizeof(struct _tuple20));
# 252
_T285->f0= tv;_T285->f1= (intptr_t)1;_T39= (struct _tuple20*)_T285;}_T284->hd= _T39;_T284->tl= 0;_T38= (struct Cyc_List_List*)_T284;}
# 251
({__typeof__(
Cyc_List_append(_T37,_T38))_T284=Cyc_List_append(_T37,_T38);
# 251
(*_T33).f0= _T284;});_T3A= ctx;_T3B= p;_T3C= _T3B->loc;_T3D= te2;_T3E= 
# 253
Cyc_Tcenv_lookup_type_vars(te2);_T3F= & Cyc_Kinds_mk;_T40= (struct Cyc_Absyn_Kind*)_T3F;_T41= (intptr_t)1;_T42= (intptr_t)0;_T43= vd;_T44= _T43->type;Cyc_Tctyp_check_type(_T3A,_T3C,_T3D,_T3E,_T40,_T41,_T42,_T44);_T45= vd;{
void*_T284=_T45->type;void*_T285;_T46= (int*)_T284;_T47= *_T46;if(_T47!=4)goto _TL53;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T286=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T284;_T48= _T286->f1;_T49= _T48.ptr_atts;_T285= _T49.eff;}{void*eff=_T285;
# 257
void*atv=Cyc_Absyn_var_type(tv);_T4A= eff;_T4B= 
Cyc_Absyn_var_type(tv);_T4C= Cyc_Unify_unify(_T4A,_T4B);if(_T4C)goto _TL55;else{goto _TL57;}
_TL57:{struct Cyc_Warn_String_Warn_Warg_struct _T286;_T286.tag= 0;({__typeof__(_tag_fat("Mismatched effect variables in alias pattern:",sizeof(char),46U))_T287=_tag_fat("Mismatched effect variables in alias pattern:",sizeof(char),46U);_T286.f1= _T287;});_T4D= _T286;}{struct Cyc_Warn_String_Warn_Warg_struct _T286=_T4D;{struct Cyc_Warn_Typ_Warn_Warg_struct _T287;_T287.tag= 2;_T287.f1= eff;_T4E= _T287;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T287=_T4E;{struct Cyc_Warn_String_Warn_Warg_struct _T288;_T288.tag= 0;({__typeof__(_tag_fat(", ",sizeof(char),3U))_T289=_tag_fat(", ",sizeof(char),3U);_T288.f1= _T289;});_T4F= _T288;}{struct Cyc_Warn_String_Warn_Warg_struct _T288=_T4F;{struct Cyc_Warn_Typ_Warn_Warg_struct _T289;_T289.tag= 2;_T289.f1= atv;_T50= _T289;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T289=_T50;void*_T28A[4];_T28A[0]= & _T286;_T28A[1]= & _T287;_T28A[2]= & _T288;_T28A[3]= & _T289;_T51= p;_T52= _T51->loc;_T53= _tag_fat(_T28A,sizeof(void*),4);Cyc_Warn_err2(_T52,_T53);}}}}goto _TL56;_TL55: _TL56: goto _LL2D;}_TL53: goto _LL2D;_LL2D:;}_T54= 
# 266
Cyc_Tcenv_lookup_type_vars(te);_T55= topt;t= Cyc_Tcpat_any_type(_T54,_T55);{
void*_T284=Cyc_Absyn_compress(t);_T56= (int*)_T284;_T57= *_T56;if(_T57!=5)goto _TL58;
# 269
if(rgn_pat==0)goto _TL5C;else{goto _TL5D;}_TL5D: _T58= allow_ref_pat;if(_T58)goto _TL5A;else{goto _TL5C;}
_TL5C:{struct Cyc_Warn_String_Warn_Warg_struct _T285;_T285.tag= 0;({__typeof__(_tag_fat("array reference would point into unknown/unallowed region",sizeof(char),58U))_T286=_tag_fat("array reference would point into unknown/unallowed region",sizeof(char),58U);_T285.f1= _T286;});_T59= _T285;}{struct Cyc_Warn_String_Warn_Warg_struct _T285=_T59;void*_T286[1];_T286[0]= & _T285;_T5A= p;_T5B= _T5A->loc;_T5C= _tag_fat(_T286,sizeof(void*),1);Cyc_Warn_err2(_T5B,_T5C);}goto _TL5B;_TL5A: _TL5B: goto _LL32;_TL58: _T5D= 
# 273
Cyc_Tcutil_type_kind(t);_T5E= & Cyc_Kinds_mk;_T5F= (struct Cyc_Absyn_Kind*)_T5E;_T60= Cyc_Kinds_kind_leq(_T5D,_T5F);if(_T60)goto _TL5E;else{goto _TL60;}
_TL60:{struct Cyc_Warn_String_Warn_Warg_struct _T285;_T285.tag= 0;({__typeof__(_tag_fat("pattern would point to an abstract member",sizeof(char),42U))_T286=_tag_fat("pattern would point to an abstract member",sizeof(char),42U);_T285.f1= _T286;});_T61= _T285;}{struct Cyc_Warn_String_Warn_Warg_struct _T285=_T61;void*_T286[1];_T286[0]= & _T285;_T62= p;_T63= _T62->loc;_T64= _tag_fat(_T286,sizeof(void*),1);Cyc_Warn_err2(_T63,_T64);}goto _TL5F;_TL5E: _TL5F: goto _LL32;_LL32:;}{struct Cyc_Absyn_Vardecl**_T284=_cycalloc(sizeof(struct Cyc_Absyn_Vardecl*));
# 277
*_T284= vd;_T65= (struct Cyc_Absyn_Vardecl**)_T284;}_T66= access_exp;_T67= & res.patvars;_T68= vd;_T69= _T68->type;Cyc_Tcpat_set_vd(_T65,_T66,_T67,_T69);goto _LL0;}}case 3:{struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*_T284=(struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*)_T27B;_T283= _T284->f1;_T282= _T284->f2;}{struct Cyc_Absyn_Vardecl*vd=_T283;struct Cyc_Absyn_Pat*p2=_T282;
# 281
res= Cyc_Tcpat_tcPatRec(ctx,te,p2,topt,rgn_pat,allow_ref_pat,access_exp);_T6A= p2;_T6B= _T6A->topt;
t= _check_null(_T6B);_T6C= allow_ref_pat;
if(_T6C)goto _TL64;else{goto _TL63;}_TL64: if(rgn_pat==0)goto _TL63;else{goto _TL61;}
_TL63:{struct Cyc_Warn_String_Warn_Warg_struct _T284;_T284.tag= 0;({__typeof__(_tag_fat("* pattern would point into an unknown/unallowed region",sizeof(char),55U))_T285=_tag_fat("* pattern would point into an unknown/unallowed region",sizeof(char),55U);_T284.f1= _T285;});_T6D= _T284;}{struct Cyc_Warn_String_Warn_Warg_struct _T284=_T6D;void*_T285[1];_T285[0]= & _T284;_T6E= p;_T6F= _T6E->loc;_T70= _tag_fat(_T285,sizeof(void*),1);Cyc_Warn_err2(_T6F,_T70);}goto _LL0;
# 286
_TL61: _T71= Cyc_Tcenv_curr_aquals_bounds(te);_T72= t;_T73= Cyc_Tcutil_is_noalias_pointer_or_aggr(_T71,_T72);if(!_T73)goto _TL65;{struct Cyc_Warn_String_Warn_Warg_struct _T284;_T284.tag= 0;
({__typeof__(_tag_fat("* pattern cannot take the address of an alias-free path",sizeof(char),56U))_T285=_tag_fat("* pattern cannot take the address of an alias-free path",sizeof(char),56U);_T284.f1= _T285;});_T74= _T284;}{struct Cyc_Warn_String_Warn_Warg_struct _T284=_T74;void*_T285[1];_T285[0]= & _T284;_T75= p;_T76= _T75->loc;_T77= _tag_fat(_T285,sizeof(void*),1);Cyc_Warn_err2(_T76,_T77);}goto _TL66;_TL65: _TL66: {
struct Cyc_Absyn_Exp*new_access_exp=0;
struct Cyc_Absyn_PtrInfo pi=Cyc_Tcexp_fresh_pointer_type(te);
pi.elt_type= t;
pi.ptr_atts.eff= rgn_pat;
pi.ptr_atts.nullable= Cyc_Absyn_false_type;{
void*t2=Cyc_Absyn_pointer_type(pi);_T78= access_exp;_T79= (uintptr_t)_T78;
if(!_T79)goto _TL67;_T7A= access_exp;_T7B= (uintptr_t)0U;
new_access_exp= Cyc_Absyn_address_exp(_T7A,_T7B);_T7C= new_access_exp;
_T7C->topt= t2;goto _TL68;_TL67: _TL68:{struct Cyc_Absyn_Vardecl**_T284=_cycalloc(sizeof(struct Cyc_Absyn_Vardecl*));
# 298
*_T284= vd;_T7D= (struct Cyc_Absyn_Vardecl**)_T284;}_T7E= new_access_exp;_T7F= & res.patvars;_T80= t2;Cyc_Tcpat_set_vd(_T7D,_T7E,_T7F,_T80);goto _LL0;}}}case 4:{struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct*_T284=(struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct*)_T27B;_T283= _T284->f1;_T282= _T284->f2;}{struct Cyc_Absyn_Tvar*tv=_T283;struct Cyc_Absyn_Vardecl*vd=_T282;{struct Cyc_Absyn_Vardecl**_T284=_cycalloc(sizeof(struct Cyc_Absyn_Vardecl*));
# 304
*_T284= vd;_T81= (struct Cyc_Absyn_Vardecl**)_T284;}_T82= access_exp;_T83= & res.patvars;_T84= vd;_T85= _T84->type;Cyc_Tcpat_set_vd(_T81,_T82,_T83,_T85);_T86= p;_T87= _T86->loc;_T88= te;{void*_T284[1];_T8A= tv;_T284[0]= (void*)_T8A;_T8B= _tag_fat(_T284,sizeof(void*),1);_T89= Cyc_List_list(_T8B);}
# 308
Cyc_Tcenv_add_type_vars(_T87,_T88,_T89);_T8C= res;_T8D= _T8C.tvars_and_effconstr_opt;
if(_T8D!=0)goto _TL69;{struct _tuple1*_T284=_cycalloc(sizeof(struct _tuple1));
_T284->f0= 0;_T284->f1= 0;_T8E= (struct _tuple1*)_T284;}res.tvars_and_effconstr_opt= _T8E;goto _TL6A;_TL69: _TL6A: _T8F= res;_T90= _T8F.tvars_and_effconstr_opt;{struct Cyc_List_List*_T284=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple20*_T285=_cycalloc(sizeof(struct _tuple20));
# 312
_T285->f0= tv;_T285->f1= (intptr_t)0;_T92= (struct _tuple20*)_T285;}_T284->hd= _T92;_T93= res;_T94= _T93.tvars_and_effconstr_opt;_T95= *_T94;_T284->tl= _T95.f0;_T91= (struct Cyc_List_List*)_T284;}
# 311
(*_T90).f0= _T91;
# 313
t= Cyc_Absyn_uint_type;goto _LL0;}case 9: _T96= (struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct*)_T27B;_T97= _T96->f1;if(_T97!=Cyc_Absyn_Unsigned)goto _TL6B;
# 317
t= Cyc_Tcpat_num_type(topt,Cyc_Absyn_uint_type);goto _LL0;_TL6B:
# 320
 t= Cyc_Tcpat_num_type(topt,Cyc_Absyn_sint_type);goto _LL0;case 10:
# 323
 t= Cyc_Tcpat_num_type(topt,Cyc_Absyn_char_type);goto _LL0;case 11:{struct Cyc_Absyn_Float_p_Absyn_Raw_pat_struct*_T284=(struct Cyc_Absyn_Float_p_Absyn_Raw_pat_struct*)_T27B;_T281= _T284->f2;}{int i=_T281;_T98= topt;_T99= i;_T9A= (unsigned)_T99;_T9B= 
# 326
Cyc_Absyn_gen_float_type(_T9A);t= Cyc_Tcpat_num_type(_T98,_T9B);goto _LL0;}case 12:{struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct*_T284=(struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct*)_T27B;_T283= _T284->f1;}{struct Cyc_Absyn_Enumdecl*ed=_T283;_T9C= topt;_T9D= ed;_T9E= _T9D->name;_T9F= ed;_TA0= 
# 329
Cyc_Absyn_enum_type(_T9E,_T9F);t= Cyc_Tcpat_num_type(_T9C,_TA0);goto _LL0;}case 13:{struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct*_T284=(struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct*)_T27B;_TA1= _T284->f1;_T283= (void*)_TA1;}{void*tenum=_T283;
# 332
t= Cyc_Tcpat_num_type(topt,tenum);goto _LL0;}case 8:
# 335
 if(topt==0)goto _TL6D;_TA2= topt;_TA3= *_TA2;{
void*_T284=Cyc_Absyn_compress(_TA3);_TA4= (int*)_T284;_TA5= *_TA4;if(_TA5!=4)goto _TL6F;_TA6= topt;
# 338
t= *_TA6;goto tcpat_end;_TL6F: goto _LL37;_LL37:;}goto _TL6E;_TL6D: _TL6E: {
# 343
struct Cyc_Absyn_PtrInfo pi=Cyc_Tcexp_fresh_pointer_type(te);
pi.ptr_atts.nullable= Cyc_Absyn_true_type;
t= Cyc_Absyn_pointer_type(pi);goto _LL0;}case 5:{struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*_T284=(struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*)_T27B;_T283= _T284->f1;}{struct Cyc_Absyn_Pat*p2=_T283;
# 351
void*inner_typ=Cyc_Absyn_void_type;
void**inner_topt=0;
intptr_t elt_const=(intptr_t)0;
if(topt==0)goto _TL71;_TA7= topt;_TA8= *_TA7;{
void*_T284=Cyc_Absyn_compress(_TA8);struct Cyc_Absyn_Tqual _T285;void*_T286;_TA9= (int*)_T284;_TAA= *_TA9;if(_TAA!=4)goto _TL73;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T287=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T284;_TAB= _T287->f1;_T286= _TAB.elt_type;_TAC= _T287->f1;_T285= _TAC.elt_tq;}{void*elt_typ=_T286;struct Cyc_Absyn_Tqual elt_tq=_T285;
# 357
inner_typ= elt_typ;
inner_topt= & inner_typ;_TAD= elt_tq;
elt_const= _TAD.real_const;goto _LL3C;}_TL73: goto _LL3C;_LL3C:;}goto _TL72;_TL71: _TL72: _TAE= & Cyc_Kinds_eko;_TAF= (struct Cyc_Core_Opt*)_TAE;_TB0= 
# 368
Cyc_Tcenv_lookup_opt_type_vars(te);{void*ptr_rgn=Cyc_Absyn_new_evar(_TAF,_TB0);
struct Cyc_Absyn_Exp*new_access_exp=0;_TB1= access_exp;_TB2= (uintptr_t)_TB1;
if(!_TB2)goto _TL75;_TB3= access_exp;_TB4= (uintptr_t)0U;
new_access_exp= Cyc_Absyn_deref_exp(_TB3,_TB4);goto _TL76;_TL75: _TL76: _TB5= res;_TB6= ctx;_TB7= te;_TB8= p2;_TB9= inner_topt;_TBA= ptr_rgn;_TBB= (intptr_t)1;_TBC= new_access_exp;_TBD= 
Cyc_Tcpat_tcPatRec(_TB6,_TB7,_TB8,_TB9,_TBA,_TBB,_TBC);res= Cyc_Tcpat_combine_results(_TB5,_TBD);_TBE= p2;_TBF= _TBE->topt;_TC0= 
# 377
_check_null(_TBF);{void*_T284=Cyc_Absyn_compress(_TC0);struct Cyc_List_List*_T285;struct Cyc_Absyn_Datatypefield*_T286;struct Cyc_Absyn_Datatypedecl*_T287;_TC1= (int*)_T284;_TC2= *_TC1;if(_TC2!=0)goto _TL77;_TC3= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T284;_TC4= _TC3->f1;_TC5= (int*)_TC4;_TC6= *_TC5;if(_TC6!=23)goto _TL79;_TC7= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T284;_TC8= _TC7->f1;_TC9= (struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_TC8;_TCA= _TC9->f1;_TCB= _TCA.KnownDatatypefield;_TCC= _TCB.tag;if(_TCC!=2)goto _TL7B;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T288=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T284;_TCD= _T288->f1;{struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_T289=(struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_TCD;_TCE= _T289->f1;_TCF= _TCE.KnownDatatypefield;_TD0= _TCF.val;_T287= _TD0.f0;_TD1= _T289->f1;_TD2= _TD1.KnownDatatypefield;_TD3= _TD2.val;_T286= _TD3.f1;}_T285= _T288->f2;}{struct Cyc_Absyn_Datatypedecl*tud=_T287;struct Cyc_Absyn_Datatypefield*tuf=_T286;struct Cyc_List_List*targs=_T285;{
# 381
void*_T288=Cyc_Absyn_compress(inner_typ);_TD4= (int*)_T288;_TD5= *_TD4;if(_TD5!=0)goto _TL7D;_TD6= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T288;_TD7= _TD6->f1;_TD8= (int*)_TD7;_TD9= *_TD8;if(_TD9!=23)goto _TL7F;goto DONT_PROMOTE;_TL7F: goto _LL49;_TL7D: _LL49: goto _LL46;_LL46:;}{struct Cyc_Absyn_Datatypedecl**_T288=_cycalloc(sizeof(struct Cyc_Absyn_Datatypedecl*));
# 388
*_T288= tud;_TDA= (struct Cyc_Absyn_Datatypedecl**)_T288;}_TDB= Cyc_Absyn_KnownDatatype(_TDA);_TDC= targs;{void*new_type=Cyc_Absyn_datatype_type(_TDB,_TDC);_TDD= p2;
# 390
_TDD->topt= new_type;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T288=_cycalloc(sizeof(struct Cyc_Absyn_PointerType_Absyn_Type_struct));_T288->tag= 4;
_T288->f1.elt_type= new_type;_TDF= elt_const;if(!_TDF)goto _TL81;_TE0= (uintptr_t)0U;({__typeof__(Cyc_Absyn_const_tqual(_TE0))_T289=Cyc_Absyn_const_tqual(_TE0);_T288->f1.elt_tq= _T289;});goto _TL82;_TL81: _TE1= (uintptr_t)0U;({__typeof__(Cyc_Absyn_empty_tqual(_TE1))_T289=Cyc_Absyn_empty_tqual(_TE1);_T288->f1.elt_tq= _T289;});_TL82:
 _T288->f1.ptr_atts.eff= ptr_rgn;_TE2= Cyc_Tcenv_lookup_type_vars(te);({__typeof__(Cyc_Tcutil_any_bool(_TE2))_T289=Cyc_Tcutil_any_bool(_TE2);_T288->f1.ptr_atts.nullable= _T289;});({__typeof__(Cyc_Absyn_bounds_one())_T289=Cyc_Absyn_bounds_one();_T288->f1.ptr_atts.bounds= _T289;});
_T288->f1.ptr_atts.zero_term= Cyc_Absyn_false_type;_T288->f1.ptr_atts.ptrloc= 0;_TE3= Cyc_Tcenv_lookup_type_vars(te);({__typeof__(Cyc_Tcutil_any_bool(_TE3))_T289=Cyc_Tcutil_any_bool(_TE3);_T288->f1.ptr_atts.autoreleased= _T289;});_TE4= & Cyc_Kinds_aqko;_TE5= (struct Cyc_Core_Opt*)_TE4;_TE6= 
Cyc_Tcenv_lookup_opt_type_vars(te);({__typeof__(Cyc_Absyn_new_evar(_TE5,_TE6))_T289=Cyc_Absyn_new_evar(_TE5,_TE6);_T288->f1.ptr_atts.aqual= _T289;});_TDE= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T288;}
# 391
t= (void*)_TDE;goto _LL41;}}_TL7B: goto _LL44;_TL79: goto _LL44;_TL77: _LL44:
# 397
 DONT_PROMOTE:{
struct Cyc_Absyn_PtrInfo pi=Cyc_Tcexp_fresh_pointer_type(te);_TE7= p2;_TE8= _TE7->topt;
({__typeof__(_check_null(_TE8))_T288=_check_null(_TE8);pi.elt_type= _T288;});_TEA= elt_const;
if(!_TEA)goto _TL83;_TEB= (uintptr_t)0U;_TE9= Cyc_Absyn_const_tqual(_TEB);goto _TL84;_TL83: _TEC= (uintptr_t)0U;_TE9= Cyc_Absyn_empty_tqual(_TEC);_TL84: pi.elt_tq= _TE9;
pi.ptr_atts.eff= ptr_rgn;
t= Cyc_Absyn_pointer_type(pi);}_LL41:;}_TED= new_access_exp;_TEE= (uintptr_t)_TED;
# 404
if(!_TEE)goto _TL85;_TEF= new_access_exp;_TF0= p2;
_TEF->topt= _TF0->topt;goto _TL86;_TL85: _TL86: goto _LL0;}}case 6:{struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T284=(struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_T27B;_TF1= _T284->f1;_T283= (void*)_TF1;_T280= _T284->f2;_T27F= _T284->f3;_TF2= (struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_T27B;_TF3= & _TF2->f4;_T282= (struct Cyc_List_List**)_TF3;_T27E= _T284->f5;}{void*atype=_T283;intptr_t is_tuple=_T280;struct Cyc_List_List*exist_ts=_T27F;struct Cyc_List_List**dps_p=(struct Cyc_List_List**)_T282;intptr_t dots=_T27E;_TF4= dps_p;{
# 409
struct Cyc_List_List*dps=*_TF4;
if(atype!=0)goto _TL87;_TF5= 
# 412
Cyc_Tcenv_lookup_opt_type_vars(te);t= Cyc_Absyn_wildtyp(_TF5);goto _LL0;_TL87:
# 415
 t= atype;{
void*_T284=Cyc_Absyn_compress(t);struct Cyc_List_List*_T285;intptr_t _T286;enum Cyc_Absyn_AggrKind _T287;struct Cyc_Absyn_Aggrdecl*_T288;union Cyc_Absyn_AggrInfo _T289;_TF6= (int*)_T284;_TF7= *_TF6;switch(_TF7){case 0: _TF8= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T284;_TF9= _TF8->f1;_TFA= (int*)_TF9;_TFB= *_TFA;if(_TFB!=24)goto _TL8A;_TFC= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T284;_TFD= _TFC->f1;_TFE= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_TFD;_TFF= _TFE->f1;_T100= _TFF.KnownAggr;_T101= _T100.tag;if(_T101!=2)goto _TL8C;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T28A=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T284;_T102= _T28A->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T28B=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T102;_T289= _T28B->f1;_T103= _T289.KnownAggr;_T104= _T103.val;{struct Cyc_Absyn_Aggrdecl*_T28C=*_T104;_T288= _T28C;}}}{union Cyc_Absyn_AggrInfo ainfo=_T289;struct Cyc_Absyn_Aggrdecl*ad=_T288;_T105= ad;_T106= _T105->impl;
# 418
if(_T106!=0)goto _TL8E;{struct Cyc_Warn_String_Warn_Warg_struct _T28A;_T28A.tag= 0;
({__typeof__(_tag_fat("can't destructure abstract ",sizeof(char),28U))_T28B=_tag_fat("can't destructure abstract ",sizeof(char),28U);_T28A.f1= _T28B;});_T107= _T28A;}{struct Cyc_Warn_String_Warn_Warg_struct _T28A=_T107;{struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T28B;_T28B.tag= 6;_T28B.f1= ad;_T108= _T28B;}{struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T28B=_T108;void*_T28C[2];_T28C[0]= & _T28A;_T28C[1]= & _T28B;_T109= p;_T10A= _T109->loc;_T10B= _tag_fat(_T28C,sizeof(void*),2);Cyc_Warn_err2(_T10A,_T10B);}}_T10C= 
Cyc_Tcenv_lookup_opt_type_vars(te);t= Cyc_Absyn_wildtyp(_T10C);goto _LL4B;_TL8E: _T10D= ad;_T10E= _T10D->kind;_T10F= (int)_T10E;
# 425
if(_T10F!=1)goto _TL90;_T110= ad;_T111= _T110->impl;_T112= _T111->tagged;if(!_T112)goto _TL90;
allow_ref_pat= (intptr_t)0;goto _TL91;_TL90: _TL91:
 if(exist_ts==0)goto _TL92;
# 431
if(topt==0)goto _TL96;else{goto _TL97;}_TL97: _T113= topt;_T114= *_T113;_T115= Cyc_Tcutil_type_kind(_T114);_T116= & Cyc_Kinds_ak;_T117= (struct Cyc_Absyn_Kind*)_T116;if(_T115!=_T117)goto _TL96;else{goto _TL94;}
_TL96: allow_ref_pat= (intptr_t)0;goto _TL95;_TL94: _TL95: goto _TL93;_TL92: _TL93:{struct _RegionHandle _T28A=_new_region(0U,"rgn");struct _RegionHandle*rgn=& _T28A;_push_region(rgn);{
# 438
struct Cyc_List_List*var_tvs=0;_T118= ad;_T119= _T118->impl;_T11A= 
_check_null(_T119);{struct Cyc_List_List*u=_T11A->exist_vars;{
struct Cyc_List_List*t=exist_ts;_TL9B: if(t!=0)goto _TL99;else{goto _TL9A;}
_TL99: _T11B= t;_T11C= _T11B->hd;{struct Cyc_Absyn_Tvar*tv=(struct Cyc_Absyn_Tvar*)_T11C;_T11D= 
_check_null(u);_T11E= _T11D->hd;{struct Cyc_Absyn_Tvar*uv=(struct Cyc_Absyn_Tvar*)_T11E;_T11F= u;
u= _T11F->tl;_T120= tv;_T121= _T120->kind;{
void*kb1=Cyc_Kinds_compress_kb(_T121);_T122= uv;_T123= _T122->kind;{
void*kb2=Cyc_Kinds_compress_kb(_T123);
struct Cyc_Absyn_Kind*k2;{struct Cyc_Absyn_Kind*_T28B;_T124= kb2;_T125= (int*)_T124;_T126= *_T125;switch(_T126){case 2: _T127= kb2;{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T28C=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T127;_T28B= _T28C->f2;}{struct Cyc_Absyn_Kind*k=_T28B;_T28B= k;goto _LL56;}case 0: _T128= kb2;{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T28C=(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T128;_T28B= _T28C->f1;}_LL56: {struct Cyc_Absyn_Kind*k=_T28B;
# 451
k2= k;goto _LL52;}default:{struct Cyc_Warn_String_Warn_Warg_struct _T28C;_T28C.tag= 0;
# 454
({__typeof__(_tag_fat("unconstrained existential tyvar in aggregate",sizeof(char),45U))_T28D=_tag_fat("unconstrained existential tyvar in aggregate",sizeof(char),45U);_T28C.f1= _T28D;});_T129= _T28C;}{struct Cyc_Warn_String_Warn_Warg_struct _T28C=_T129;void*_T28D[1];_T28D[0]= & _T28C;_T12A= _tag_fat(_T28D,sizeof(void*),1);Cyc_Warn_impos2(_T12A);}}_LL52:;}{struct Cyc_Absyn_Kind*_T28B;void*_T28C;_T12B= kb1;_T12C= (int*)_T12B;_T12D= *_T12C;switch(_T12D){case 0: _T12E= kb1;{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T28D=(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T12E;_T28C= _T28D->f1;}{struct Cyc_Absyn_Kind*k1=_T28C;_T12F= 
# 459
Cyc_Kinds_kind_leq(k2,k1);if(_T12F)goto _TL9E;else{goto _TLA0;}
_TLA0:{struct Cyc_Warn_String_Warn_Warg_struct _T28D;_T28D.tag= 0;({__typeof__(_tag_fat("type variable ",sizeof(char),15U))_T28E=_tag_fat("type variable ",sizeof(char),15U);_T28D.f1= _T28E;});_T130= _T28D;}{struct Cyc_Warn_String_Warn_Warg_struct _T28D=_T130;{struct Cyc_Warn_Tvar_Warn_Warg_struct _T28E;_T28E.tag= 7;_T28E.f1= tv;_T131= _T28E;}{struct Cyc_Warn_Tvar_Warn_Warg_struct _T28E=_T131;{struct Cyc_Warn_String_Warn_Warg_struct _T28F;_T28F.tag= 0;({__typeof__(_tag_fat(" has kind ",sizeof(char),11U))_T290=_tag_fat(" has kind ",sizeof(char),11U);_T28F.f1= _T290;});_T132= _T28F;}{struct Cyc_Warn_String_Warn_Warg_struct _T28F=_T132;{struct Cyc_Warn_KindBound_Warn_Warg_struct _T290;_T290.tag= 8;_T290.f1= kb1;_T133= _T290;}{struct Cyc_Warn_KindBound_Warn_Warg_struct _T290=_T133;{struct Cyc_Warn_String_Warn_Warg_struct _T291;_T291.tag= 0;
({__typeof__(_tag_fat(" but must have at least kind ",sizeof(char),30U))_T292=_tag_fat(" but must have at least kind ",sizeof(char),30U);_T291.f1= _T292;});_T134= _T291;}{struct Cyc_Warn_String_Warn_Warg_struct _T291=_T134;{struct Cyc_Warn_Kind_Warn_Warg_struct _T292;_T292.tag= 9;_T292.f1= k2;_T135= _T292;}{struct Cyc_Warn_Kind_Warn_Warg_struct _T292=_T135;void*_T293[6];_T293[0]= & _T28D;_T293[1]= & _T28E;_T293[2]= & _T28F;_T293[3]= & _T290;_T293[4]= & _T291;_T293[5]= & _T292;_T136= p;_T137= _T136->loc;_T138= _tag_fat(_T293,sizeof(void*),6);Cyc_Warn_err2(_T137,_T138);}}}}}}goto _TL9F;_TL9E: _TL9F: goto _LL59;}case 2: _T139= kb1;{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T28D=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T139;_T13A= kb1;_T13B= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T13A;_T13C= & _T13B->f1;_T28C= (struct Cyc_Core_Opt**)_T13C;_T28B= _T28D->f2;}{struct Cyc_Core_Opt**f=_T28C;struct Cyc_Absyn_Kind*k=_T28B;_T28C= f;goto _LL5F;}default: _T13D= kb1;{struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T28D=(struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T13D;_T13E= kb1;_T13F= (struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T13E;_T140= & _T13F->f1;_T28C= (struct Cyc_Core_Opt**)_T140;}_LL5F: {struct Cyc_Core_Opt**f=(struct Cyc_Core_Opt**)_T28C;_T141= f;{struct Cyc_Core_Opt*_T28D=_cycalloc(sizeof(struct Cyc_Core_Opt));
# 466
_T28D->v= kb2;_T142= (struct Cyc_Core_Opt*)_T28D;}*_T141= _T142;goto _LL59;}}_LL59:;}{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T28B=_cycalloc(sizeof(struct Cyc_Absyn_VarType_Absyn_Type_struct));_T28B->tag= 2;
# 469
_T28B->f1= tv;_T143= (struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T28B;}{void*vartype=(void*)_T143;_T145= rgn;{struct Cyc_List_List*_T28B=_region_malloc(_T145,0U,sizeof(struct Cyc_List_List));
_T28B->hd= vartype;_T28B->tl= var_tvs;_T144= (struct Cyc_List_List*)_T28B;}var_tvs= _T144;}}}}}_T146= t;
# 440
t= _T146->tl;goto _TL9B;_TL9A:;}
# 486
var_tvs= Cyc_List_imp_rev(var_tvs);_T147= p;_T148= _T147->loc;_T149= te;_T14A= exist_ts;{
# 488
struct Cyc_Tcenv_Tenv*te2=Cyc_Tcenv_add_type_vars(_T148,_T149,_T14A);{struct _tuple16 _T28B;
# 490
({__typeof__(Cyc_Tcenv_lookup_type_vars(te2))_T28C=Cyc_Tcenv_lookup_type_vars(te2);_T28B.f0= _T28C;});_T28B.f1= rgn;_T14B= _T28B;}{struct _tuple16 env=_T14B;_T14C= rgn;_T14D= & Cyc_Tcutil_r_make_inst_var__fn;_T14E= & env;_T14F= (void*)_T14E;_T150= ad;_T151= _T150->tvs;{
struct Cyc_List_List*all_inst=Cyc_List_rmap_c(_T14C,_T14D,_T14F,_T151);_T152= rgn;_T153= rgn;_T154= ad;_T155= _T154->impl;_T156= 
_check_null(_T155);_T157= _T156->exist_vars;_T158= var_tvs;{struct Cyc_List_List*exist_inst=Cyc_List_rzip(_T152,_T153,_T157,_T158);_T159= & Cyc_Core_snd__fn;_T15A= all_inst;{
struct Cyc_List_List*all_typs=Cyc_List_map(_T159,_T15A);_T15B= & Cyc_Core_snd__fn;_T15C= exist_inst;{
struct Cyc_List_List*exist_typs=Cyc_List_map(_T15B,_T15C);
struct Cyc_List_List*inst=Cyc_List_rappend(rgn,all_inst,exist_inst);
# 497
if(exist_ts!=0)goto _TLA3;else{goto _TLA4;}_TLA4: _T15D= ad;_T15E= _T15D->impl;_T15F= 
_check_null(_T15E);_T160= _T15F->effconstr;
# 497
if(_T160!=0)goto _TLA3;else{goto _TLA1;}
# 499
_TLA3: _T161= res;_T162= _T161.tvars_and_effconstr_opt;if(_T162!=0)goto _TLA5;{struct _tuple1*_T28B=_cycalloc(sizeof(struct _tuple1));
_T28B->f0= 0;_T28B->f1= 0;_T163= (struct _tuple1*)_T28B;}res.tvars_and_effconstr_opt= _T163;goto _TLA6;_TLA5: _TLA6: _T164= res;_T165= _T164.tvars_and_effconstr_opt;_T166= res;_T167= _T166.tvars_and_effconstr_opt;_T168= *_T167;_T169= _T168.f0;_T16A= & Cyc_Tcpat_add_false__fn;_T16B= exist_ts;_T16C= 
# 502
Cyc_List_map(_T16A,_T16B);
# 501
({__typeof__(
Cyc_List_append(_T169,_T16C))_T28B=Cyc_List_append(_T169,_T16C);
# 501
(*_T165).f0= _T28B;});_T16D= rgn;_T16E= inst;_T16F= ad;_T170= _T16F->impl;_T171= 
# 506
_check_null(_T170);_T172= _T171->effconstr;{struct Cyc_List_List*ec_inst=Cyc_Tcutil_rsubst_effconstr(_T16D,_T16E,_T172);_T173= res;_T174= _T173.tvars_and_effconstr_opt;_T175= res;_T176= _T175.tvars_and_effconstr_opt;_T177= *_T176;_T178= _T177.f1;_T179= ec_inst;
# 508
({__typeof__(
Cyc_List_append(_T178,_T179))_T28B=Cyc_List_append(_T178,_T179);
# 508
(*_T174).f1= _T28B;});{
# 510
struct Cyc_List_List*aqb_inst=0;_T17A= ad;_T17B= _T17A->impl;_T17C= 
_check_null(_T17B);{struct Cyc_List_List*aqb=_T17C->qual_bnd;_TLAA: if(aqb!=0)goto _TLA8;else{goto _TLA9;}
_TLA8:{struct _tuple0 _T28B;_T17E= rgn;_T17F= inst;_T180= aqb;_T181= _T180->hd;_T182= (struct _tuple0*)_T181;_T183= *_T182;_T184= _T183.f0;
({__typeof__(Cyc_Tcutil_rsubstitute(_T17E,_T17F,_T184))_T28C=Cyc_Tcutil_rsubstitute(_T17E,_T17F,_T184);_T28B.f0= _T28C;});_T185= rgn;_T186= inst;_T187= aqb;_T188= _T187->hd;_T189= (struct _tuple0*)_T188;_T18A= *_T189;_T18B= _T18A.f1;({__typeof__(Cyc_Tcutil_rsubstitute(_T185,_T186,_T18B))_T28C=Cyc_Tcutil_rsubstitute(_T185,_T186,_T18B);_T28B.f1= _T28C;});_T17D= _T28B;}{
# 512
struct _tuple0 _T28B=_T17D;void*_T28C;void*_T28D;_T28D= _T28B.f0;_T28C= _T28B.f1;{void*tv=_T28D;void*b=_T28C;{struct Cyc_List_List*_T28E=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple0*_T28F=_cycalloc(sizeof(struct _tuple0));
# 514
_T28F->f0= tv;_T28F->f1= b;_T18D= (struct _tuple0*)_T28F;}_T28E->hd= _T18D;_T28E->tl= aqb_inst;_T18C= (struct Cyc_List_List*)_T28E;}aqb_inst= _T18C;}}_T18E= aqb;
# 511
aqb= _T18E->tl;goto _TLAA;_TLA9:;}
# 516
aqb_inst= Cyc_List_imp_rev(aqb_inst);
res.aquals_bounds= aqb_inst;}}goto _TLA2;_TLA1: _TLA2:{struct Cyc_Absyn_Aggrdecl**_T28B=_cycalloc(sizeof(struct Cyc_Absyn_Aggrdecl*));
# 521
*_T28B= ad;_T18F= (struct Cyc_Absyn_Aggrdecl**)_T28B;}_T190= Cyc_Absyn_KnownAggr(_T18F);_T191= all_typs;t= Cyc_Absyn_aggr_type(_T190,_T191);_T192= dots;
if(!_T192)goto _TLAB;_T193= ad;_T194= _T193->kind;_T195= (int)_T194;if(_T195!=1)goto _TLAB;_T196= p;_T197= _T196->loc;_T198= 
_tag_fat("`...' pattern not allowed in union pattern",sizeof(char),43U);_T199= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_warn(_T197,_T198,_T199);goto _TLAC;
_TLAB: _T19A= dots;if(!_T19A)goto _TLAD;_T19B= dps_p;_T19C= dps;_T19D= 
Cyc_List_length(dps);_T19E= ad;_T19F= _T19E->impl;_T1A0= _check_null(_T19F);_T1A1= _T1A0->fields;_T1A2= Cyc_List_length(_T1A1);_T1A3= & Cyc_Tcpat_wild_dlp__fn;_T1A4= p;_T1A5= _T1A4->loc;_T1A6= 
_tag_fat("struct",sizeof(char),7U);
# 525
({__typeof__(Cyc_Tcpat_remove_dots(_T19C,_T19D,_T1A2,_T1A3,_T1A5,_T1A6))_T28B=Cyc_Tcpat_remove_dots(_T19C,_T19D,_T1A2,_T1A3,_T1A5,_T1A6);*_T19B= _T28B;});_T1A7= dps_p;
# 527
dps= *_T1A7;goto _TLAE;_TLAD: _TLAE: _TLAC: _T1A8= rgn;_T1A9= p;_T1AA= _T1A9->loc;_T1AB= dps;_T1AC= ad;_T1AD= _T1AC->kind;_T1AE= ad;_T1AF= _T1AE->impl;_T1B0= 
# 530
_check_null(_T1AF);_T1B1= _T1B0->fields;{
# 529
struct Cyc_List_List*fields=
Cyc_Tcutil_resolve_aggregate_designators(_T1A8,_T1AA,_T1AB,_T1AD,_T1B1);
_TLB2: if(fields!=0)goto _TLB0;else{goto _TLB1;}
_TLB0: _T1B2= fields;_T1B3= _T1B2->hd;{struct _tuple21*_T28B=(struct _tuple21*)_T1B3;struct Cyc_Absyn_Pat*_T28C;struct Cyc_Absyn_Aggrfield*_T28D;{struct _tuple21 _T28E=*_T28B;_T28D= _T28E.f0;_T28C= _T28E.f1;}{struct Cyc_Absyn_Aggrfield*field=_T28D;struct Cyc_Absyn_Pat*pat=_T28C;_T1B4= rgn;_T1B5= inst;_T1B6= field;_T1B7= _T1B6->type;{
void*inst_fieldtyp=Cyc_Tcutil_rsubstitute(_T1B4,_T1B5,_T1B7);
# 535
struct Cyc_Absyn_Exp*new_access_exp=0;_T1B8= access_exp;_T1B9= (uintptr_t)_T1B8;
if(!_T1B9)goto _TLB3;_T1BA= access_exp;_T1BB= field;_T1BC= _T1BB->name;_T1BD= (uintptr_t)0U;
new_access_exp= Cyc_Absyn_aggrmember_exp(_T1BA,_T1BC,_T1BD);goto _TLB4;_TLB3: _TLB4: _T1BE= res;_T1BF= ctx;_T1C0= te2;_T1C1= pat;_T1C2= & inst_fieldtyp;_T1C3= rgn_pat;_T1C4= allow_ref_pat;_T1C5= new_access_exp;_T1C6= 
# 539
Cyc_Tcpat_tcPatRec(_T1BF,_T1C0,_T1C1,_T1C2,_T1C3,_T1C4,_T1C5);
# 538
res= Cyc_Tcpat_combine_results(_T1BE,_T1C6);_T1C7= p;_T1C8= _T1C7->loc;_T1C9= pat;_T1CA= _T1C9->topt;_T1CB= 
# 543
_check_null(_T1CA);_T1CC= inst_fieldtyp;_T1CD= Cyc_Unify_unify_and_constrain(_T1C8,_T1CB,_T1CC);if(_T1CD)goto _TLB5;else{goto _TLB7;}
_TLB7:{struct Cyc_Warn_String_Warn_Warg_struct _T28E;_T28E.tag= 0;({__typeof__(_tag_fat("field ",sizeof(char),7U))_T28F=_tag_fat("field ",sizeof(char),7U);_T28E.f1= _T28F;});_T1CE= _T28E;}{struct Cyc_Warn_String_Warn_Warg_struct _T28E=_T1CE;{struct Cyc_Warn_String_Warn_Warg_struct _T28F;_T28F.tag= 0;_T1D0= field;_T1D1= _T1D0->name;_T28F.f1= *_T1D1;_T1CF= _T28F;}{struct Cyc_Warn_String_Warn_Warg_struct _T28F=_T1CF;{struct Cyc_Warn_String_Warn_Warg_struct _T290;_T290.tag= 0;({__typeof__(_tag_fat(" of ",sizeof(char),5U))_T291=_tag_fat(" of ",sizeof(char),5U);_T290.f1= _T291;});_T1D2= _T290;}{struct Cyc_Warn_String_Warn_Warg_struct _T290=_T1D2;{struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T291;_T291.tag= 6;_T291.f1= ad;_T1D3= _T291;}{struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T291=_T1D3;{struct Cyc_Warn_String_Warn_Warg_struct _T292;_T292.tag= 0;({__typeof__(_tag_fat(" pattern expects type ",sizeof(char),23U))_T293=_tag_fat(" pattern expects type ",sizeof(char),23U);_T292.f1= _T293;});_T1D4= _T292;}{struct Cyc_Warn_String_Warn_Warg_struct _T292=_T1D4;{struct Cyc_Warn_Typ_Warn_Warg_struct _T293;_T293.tag= 2;
_T293.f1= inst_fieldtyp;_T1D5= _T293;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T293=_T1D5;{struct Cyc_Warn_String_Warn_Warg_struct _T294;_T294.tag= 0;({__typeof__(_tag_fat(" != ",sizeof(char),5U))_T295=_tag_fat(" != ",sizeof(char),5U);_T294.f1= _T295;});_T1D6= _T294;}{struct Cyc_Warn_String_Warn_Warg_struct _T294=_T1D6;{struct Cyc_Warn_Typ_Warn_Warg_struct _T295;_T295.tag= 2;_T1D8= pat;_T1D9= _T1D8->topt;({__typeof__(_check_null(_T1D9))_T296=_check_null(_T1D9);_T295.f1= _T296;});_T1D7= _T295;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T295=_T1D7;void*_T296[8];_T296[0]= & _T28E;_T296[1]= & _T28F;_T296[2]= & _T290;_T296[3]= & _T291;_T296[4]= & _T292;_T296[5]= & _T293;_T296[6]= & _T294;_T296[7]= & _T295;_T1DA= p;_T1DB= _T1DA->loc;_T1DC= _tag_fat(_T296,sizeof(void*),8);Cyc_Warn_err2(_T1DB,_T1DC);}}}}}}}}goto _TLB6;_TLB5: _TLB6: _T1DD= new_access_exp;_T1DE= (uintptr_t)_T1DD;
if(!_T1DE)goto _TLB8;_T1DF= new_access_exp;_T1E0= pat;
_T1DF->topt= _T1E0->topt;goto _TLB9;_TLB8: _TLB9:;}}}_T1E1= fields;
# 531
fields= _T1E1->tl;goto _TLB2;_TLB1:;}}}}}}}}}_pop_region();}goto _LL4B;}_TL8C: goto _LL50;_TL8A: goto _LL50;case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T28A=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T284;_T287= _T28A->f1;_T286= _T28A->f2;_T285= _T28A->f3;}{enum Cyc_Absyn_AggrKind ak=_T287;intptr_t is_tuple=_T286;struct Cyc_List_List*afs=_T285;
# 553
if(exist_ts==0)goto _TLBA;{struct Cyc_Warn_String_Warn_Warg_struct _T28A;_T28A.tag= 0;
({__typeof__(_tag_fat("bad existentially-bound type variables",sizeof(char),39U))_T28B=_tag_fat("bad existentially-bound type variables",sizeof(char),39U);_T28A.f1= _T28B;});_T1E2= _T28A;}{struct Cyc_Warn_String_Warn_Warg_struct _T28A=_T1E2;void*_T28B[1];_T28B[0]= & _T28A;_T1E3= p;_T1E4= _T1E3->loc;_T1E5= _tag_fat(_T28B,sizeof(void*),1);Cyc_Warn_err2(_T1E4,_T1E5);}goto _TLBB;_TLBA: _TLBB: _T1E6= dots;
if(!_T1E6)goto _TLBC;_T1E7= ak;_T1E8= (int)_T1E7;if(_T1E8!=1)goto _TLBC;_T1E9= p;_T1EA= _T1E9->loc;_T1EB= 
_tag_fat("`...' patterns not allowed in union pattern",sizeof(char),44U);_T1EC= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_warn(_T1EA,_T1EB,_T1EC);goto _TLBD;
_TLBC: _T1ED= dots;if(!_T1ED)goto _TLBE;_T1EE= dps_p;_T1EF= dps;_T1F0= 
Cyc_List_length(dps);_T1F1= Cyc_List_length(afs);_T1F2= & Cyc_Tcpat_wild_dlp__fn;_T1F3= p;_T1F4= _T1F3->loc;_T1F6= is_tuple;
if(!_T1F6)goto _TLC0;_T1F5= _tag_fat("tuple",sizeof(char),6U);goto _TLC1;_TLC0: _T1F5= _tag_fat("struct",sizeof(char),7U);_TLC1:
# 558
({__typeof__(Cyc_Tcpat_remove_dots(_T1EF,_T1F0,_T1F1,_T1F2,_T1F4,_T1F5))_T28A=Cyc_Tcpat_remove_dots(_T1EF,_T1F0,_T1F1,_T1F2,_T1F4,_T1F5);*_T1EE= _T28A;});_T1F7= dps_p;
# 560
dps= *_T1F7;goto _TLBF;_TLBE: _TLBF: _TLBD:{struct _RegionHandle _T28A=_new_region(0U,"rgn");struct _RegionHandle*rgn=& _T28A;_push_region(rgn);_T1F8= rgn;_T1F9= p;_T1FA= _T1F9->loc;_T1FB= dps;_T1FC= ak;_T1FD= afs;{
# 564
struct Cyc_List_List*fields=
Cyc_Tcutil_resolve_aggregate_designators(_T1F8,_T1FA,_T1FB,_T1FC,_T1FD);
_TLC5: if(fields!=0)goto _TLC3;else{goto _TLC4;}
_TLC3: _T1FE= fields;_T1FF= _T1FE->hd;{struct _tuple21*_T28B=(struct _tuple21*)_T1FF;struct Cyc_Absyn_Pat*_T28C;struct Cyc_Absyn_Aggrfield*_T28D;{struct _tuple21 _T28E=*_T28B;_T28D= _T28E.f0;_T28C= _T28E.f1;}{struct Cyc_Absyn_Aggrfield*field=_T28D;struct Cyc_Absyn_Pat*pat=_T28C;_T200= field;{
void*fieldtyp=_T200->type;
struct Cyc_Absyn_Exp*new_access_exp=0;_T201= access_exp;_T202= (uintptr_t)_T201;
if(!_T202)goto _TLC6;_T203= access_exp;_T204= field;_T205= _T204->name;_T206= (uintptr_t)0U;
new_access_exp= Cyc_Absyn_aggrmember_exp(_T203,_T205,_T206);goto _TLC7;_TLC6: _TLC7: _T207= res;_T208= ctx;_T209= te;_T20A= pat;_T20B= & fieldtyp;_T20C= rgn_pat;_T20D= allow_ref_pat;_T20E= new_access_exp;_T20F= 
# 573
Cyc_Tcpat_tcPatRec(_T208,_T209,_T20A,_T20B,_T20C,_T20D,_T20E);
# 572
res= Cyc_Tcpat_combine_results(_T207,_T20F);_T210= p;_T211= _T210->loc;_T212= pat;_T213= _T212->topt;_T214= 
# 577
_check_null(_T213);_T215= fieldtyp;_T216= Cyc_Unify_unify_and_constrain(_T211,_T214,_T215);if(_T216)goto _TLC8;else{goto _TLCA;}
_TLCA:{struct Cyc_Warn_String_Warn_Warg_struct _T28E;_T28E.tag= 0;({__typeof__(_tag_fat("field ",sizeof(char),7U))_T28F=_tag_fat("field ",sizeof(char),7U);_T28E.f1= _T28F;});_T217= _T28E;}{struct Cyc_Warn_String_Warn_Warg_struct _T28E=_T217;{struct Cyc_Warn_String_Warn_Warg_struct _T28F;_T28F.tag= 0;_T219= field;_T21A= _T219->name;_T28F.f1= *_T21A;_T218= _T28F;}{struct Cyc_Warn_String_Warn_Warg_struct _T28F=_T218;{struct Cyc_Warn_String_Warn_Warg_struct _T290;_T290.tag= 0;({__typeof__(_tag_fat(" pattern expects type ",sizeof(char),23U))_T291=_tag_fat(" pattern expects type ",sizeof(char),23U);_T290.f1= _T291;});_T21B= _T290;}{struct Cyc_Warn_String_Warn_Warg_struct _T290=_T21B;{struct Cyc_Warn_Typ_Warn_Warg_struct _T291;_T291.tag= 2;_T291.f1= fieldtyp;_T21C= _T291;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T291=_T21C;{struct Cyc_Warn_String_Warn_Warg_struct _T292;_T292.tag= 0;
({__typeof__(_tag_fat(" != ",sizeof(char),5U))_T293=_tag_fat(" != ",sizeof(char),5U);_T292.f1= _T293;});_T21D= _T292;}{struct Cyc_Warn_String_Warn_Warg_struct _T292=_T21D;{struct Cyc_Warn_Typ_Warn_Warg_struct _T293;_T293.tag= 2;_T21F= pat;_T220= _T21F->topt;({__typeof__(_check_null(_T220))_T294=_check_null(_T220);_T293.f1= _T294;});_T21E= _T293;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T293=_T21E;void*_T294[6];_T294[0]= & _T28E;_T294[1]= & _T28F;_T294[2]= & _T290;_T294[3]= & _T291;_T294[4]= & _T292;_T294[5]= & _T293;_T221= p;_T222= _T221->loc;_T223= _tag_fat(_T294,sizeof(void*),6);Cyc_Warn_err2(_T222,_T223);}}}}}}goto _TLC9;_TLC8: _TLC9: _T224= new_access_exp;_T225= (uintptr_t)_T224;
if(!_T225)goto _TLCB;_T226= new_access_exp;_T227= pat;
_T226->topt= _T227->topt;goto _TLCC;_TLCB: _TLCC:;}}}_T228= fields;
# 566
fields= _T228->tl;goto _TLC5;_TLC4:;}_pop_region();}goto _LL4B;}default: _LL50:{struct Cyc_Warn_String_Warn_Warg_struct _T28A;_T28A.tag= 0;
# 586
({__typeof__(_tag_fat("bad type in tcpat",sizeof(char),18U))_T28B=_tag_fat("bad type in tcpat",sizeof(char),18U);_T28A.f1= _T28B;});_T229= _T28A;}{struct Cyc_Warn_String_Warn_Warg_struct _T28A=_T229;void*_T28B[1];_T28B[0]= & _T28A;_T22A= _tag_fat(_T28B,sizeof(void*),1);Cyc_Warn_impos2(_T22A);}}_LL4B:;}goto _LL0;}}case 7:{struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*_T284=(struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*)_T27B;_T27D= _T284->f1;_T27C= _T284->f2;_T22B= (struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*)_T27B;_T22C= & _T22B->f3;_T283= (struct Cyc_List_List**)_T22C;_T280= _T284->f4;}{struct Cyc_Absyn_Datatypedecl*tud=_T27D;struct Cyc_Absyn_Datatypefield*tuf=_T27C;struct Cyc_List_List**ps_p=(struct Cyc_List_List**)_T283;intptr_t dots=_T280;_T22D= ps_p;{
# 591
struct Cyc_List_List*ps=*_T22D;_T22E= tuf;{
struct Cyc_List_List*tqts=_T22E->typs;{struct _tuple16 _T284;
# 594
({__typeof__(Cyc_Tcenv_lookup_type_vars(te))_T285=Cyc_Tcenv_lookup_type_vars(te);_T284.f0= _T285;});_T284.f1= Cyc_Core_heap_region;_T22F= _T284;}{struct _tuple16 env=_T22F;_T230= & Cyc_Tcutil_r_make_inst_var__fn;_T231= & env;_T232= (void*)_T231;_T233= tud;_T234= _T233->tvs;{
struct Cyc_List_List*inst=Cyc_List_map_c(_T230,_T232,_T234);_T235= & Cyc_Core_snd__fn;_T236= inst;{
struct Cyc_List_List*all_typs=Cyc_List_map(_T235,_T236);_T237= 
Cyc_Absyn_KnownDatatypefield(tud,tuf);_T238= all_typs;t= Cyc_Absyn_datatype_field_type(_T237,_T238);_T239= dots;
if(!_T239)goto _TLCD;_T23A= ps_p;_T23B= ps;_T23C= 
Cyc_List_length(ps);_T23D= Cyc_List_length(tqts);_T23E= & Cyc_Tcpat_wild_pat__fn;_T23F= p;_T240= _T23F->loc;_T241= _tag_fat("datatype field",sizeof(char),15U);({__typeof__(Cyc_Tcpat_remove_dots(_T23B,_T23C,_T23D,_T23E,_T240,_T241))_T284=Cyc_Tcpat_remove_dots(_T23B,_T23C,_T23D,_T23E,_T240,_T241);*_T23A= _T284;});_T242= ps_p;
ps= *_T242;goto _TLCE;_TLCD: _TLCE:
# 602
 _TLD2: if(ps!=0)goto _TLD3;else{goto _TLD1;}_TLD3: if(tqts!=0)goto _TLD0;else{goto _TLD1;}
_TLD0: _T243= ps;_T244= _T243->hd;{struct Cyc_Absyn_Pat*p2=(struct Cyc_Absyn_Pat*)_T244;_T245= inst;_T246= tqts;_T247= _T246->hd;_T248= (struct _tuple22*)_T247;_T249= *_T248;_T24A= _T249.f1;{
# 606
void*field_typ=Cyc_Tcutil_substitute(_T245,_T24A);_T24B= access_exp;_T24C= (uintptr_t)_T24B;
# 609
if(!_T24C)goto _TLD4;_T24D= access_exp;_T24E= & res.patvars;_T24F= Cyc_Absyn_char_type;
Cyc_Tcpat_set_vd(0,_T24D,_T24E,_T24F);goto _TLD5;_TLD4: _TLD5: _T250= res;_T251= ctx;_T252= te;_T253= p2;_T254= & field_typ;_T255= rgn_pat;_T256= allow_ref_pat;_T257= 
Cyc_Tcpat_tcPatRec(_T251,_T252,_T253,_T254,_T255,_T256,0);res= Cyc_Tcpat_combine_results(_T250,_T257);_T258= p2;_T259= _T258->loc;_T25A= p2;_T25B= _T25A->topt;_T25C= 
# 615
_check_null(_T25B);_T25D= field_typ;_T25E= Cyc_Unify_unify_and_constrain(_T259,_T25C,_T25D);if(_T25E)goto _TLD6;else{goto _TLD8;}
_TLD8:{struct Cyc_Warn_Qvar_Warn_Warg_struct _T284;_T284.tag= 1;_T260= tuf;_T284.f1= _T260->name;_T25F= _T284;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T284=_T25F;{struct Cyc_Warn_String_Warn_Warg_struct _T285;_T285.tag= 0;({__typeof__(_tag_fat(" expects argument type ",sizeof(char),24U))_T286=_tag_fat(" expects argument type ",sizeof(char),24U);_T285.f1= _T286;});_T261= _T285;}{struct Cyc_Warn_String_Warn_Warg_struct _T285=_T261;{struct Cyc_Warn_Typ_Warn_Warg_struct _T286;_T286.tag= 2;_T286.f1= field_typ;_T262= _T286;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T286=_T262;{struct Cyc_Warn_String_Warn_Warg_struct _T287;_T287.tag= 0;({__typeof__(_tag_fat(" not ",sizeof(char),6U))_T288=_tag_fat(" not ",sizeof(char),6U);_T287.f1= _T288;});_T263= _T287;}{struct Cyc_Warn_String_Warn_Warg_struct _T287=_T263;{struct Cyc_Warn_Typ_Warn_Warg_struct _T288;_T288.tag= 2;_T265= p2;_T266= _T265->topt;
({__typeof__(_check_null(_T266))_T289=_check_null(_T266);_T288.f1= _T289;});_T264= _T288;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T288=_T264;void*_T289[5];_T289[0]= & _T284;_T289[1]= & _T285;_T289[2]= & _T286;_T289[3]= & _T287;_T289[4]= & _T288;_T267= p2;_T268= _T267->loc;_T269= _tag_fat(_T289,sizeof(void*),5);Cyc_Warn_err2(_T268,_T269);}}}}}goto _TLD7;_TLD6: _TLD7:;}}_T26A= ps;
# 602
ps= _T26A->tl;_T26B= tqts;tqts= _T26B->tl;goto _TLD2;_TLD1:
# 619
 if(ps==0)goto _TLD9;{struct Cyc_Warn_String_Warn_Warg_struct _T284;_T284.tag= 0;
({__typeof__(_tag_fat("too many arguments for datatype constructor ",sizeof(char),45U))_T285=_tag_fat("too many arguments for datatype constructor ",sizeof(char),45U);_T284.f1= _T285;});_T26C= _T284;}{struct Cyc_Warn_String_Warn_Warg_struct _T284=_T26C;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T285;_T285.tag= 1;_T26E= tuf;_T285.f1= _T26E->name;_T26D= _T285;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T285=_T26D;void*_T286[2];_T286[0]= & _T284;_T286[1]= & _T285;_T26F= p;_T270= _T26F->loc;_T271= _tag_fat(_T286,sizeof(void*),2);Cyc_Warn_err2(_T270,_T271);}}goto _TLDA;_TLD9: _TLDA:
 if(tqts==0)goto _TLDB;{struct Cyc_Warn_String_Warn_Warg_struct _T284;_T284.tag= 0;
({__typeof__(_tag_fat("too few arguments for datatype constructor ",sizeof(char),44U))_T285=_tag_fat("too few arguments for datatype constructor ",sizeof(char),44U);_T284.f1= _T285;});_T272= _T284;}{struct Cyc_Warn_String_Warn_Warg_struct _T284=_T272;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T285;_T285.tag= 1;_T274= tuf;_T285.f1= _T274->name;_T273= _T285;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T285=_T273;void*_T286[2];_T286[0]= & _T284;_T286[1]= & _T285;_T275= p;_T276= _T275->loc;_T277= _tag_fat(_T286,sizeof(void*),2);Cyc_Warn_err2(_T276,_T277);}}goto _TLDC;_TLDB: _TLDC: goto _LL0;}}}}}}case 14: goto _LL22;case 16: _LL22: goto _LL24;default: _LL24: _T278= 
# 628
Cyc_Tcenv_lookup_opt_type_vars(te);t= Cyc_Absyn_wildtyp(_T278);goto _LL0;}_LL0:;}
# 631
tcpat_end: _T279= p;
_T279->topt= t;_T27A= res;
return _T27A;}}}static struct _fat_ptr*Cyc_Tcpat_get_name(struct Cyc_Absyn_Vardecl*);static void*Cyc_Tcpat_get_name__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Tcpat_get_name((struct Cyc_Absyn_Vardecl*)a0);}static const struct _CycFn Cyc_Tcpat_get_name__fn={(void(*)(void))Cyc_Tcpat_get_name__entry,(void(*)(void))Cyc_Tcpat_get_name};
# 636
struct Cyc_Tcpat_TcPatResult Cyc_Tcpat_tcPat(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,struct Cyc_Absyn_Pat*p,void**topt,struct Cyc_Absyn_Exp*pat_var_exp){struct Cyc_Tc_TcContext*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Absyn_Pat*_T2;void**_T3;intptr_t _T4;struct Cyc_Absyn_Exp*_T5;struct Cyc_Tcpat_TcPatResult _T6;struct Cyc_List_List*_T7;struct Cyc_List_List*_T8;void*_T9;struct Cyc_Absyn_Vardecl**_TA;struct Cyc_List_List*_TB;struct Cyc_List_List*_TC;void*_TD;struct Cyc_Absyn_Vardecl**_TE;struct Cyc_List_List*_TF;const struct _CycFn*_T10;struct Cyc_List_List*_T11;struct Cyc_List_List*_T12;struct Cyc_Absyn_Pat*_T13;uintptr_t _T14;struct _fat_ptr _T15;struct Cyc_Tcpat_TcPatResult _T16;struct Cyc_List_List*_T17;void*_T18;struct Cyc_Absyn_Exp**_T19;struct Cyc_Absyn_Exp**_T1A;struct Cyc_Absyn_Exp*_T1B;struct Cyc_Absyn_Exp**_T1C;struct Cyc_Absyn_Exp*_T1D;struct Cyc_Absyn_Exp*_T1E;struct Cyc_Absyn_Exp**_T1F;intptr_t _T20;struct Cyc_Absyn_Exp**_T21;struct Cyc_Absyn_Exp*_T22;struct Cyc_List_List*_T23;struct Cyc_Tcpat_TcPatResult _T24;_T0= ctx;_T1= te;_T2= p;_T3= topt;_T4= (intptr_t)0;_T5= pat_var_exp;{
struct Cyc_Tcpat_TcPatResult ans=Cyc_Tcpat_tcPatRec(_T0,_T1,_T2,_T3,0,_T4,_T5);_T6= ans;_T7= _T6.patvars;{
# 639
struct _tuple1 _T25=Cyc_List_split(_T7);struct Cyc_List_List*_T26;_T26= _T25.f0;{struct Cyc_List_List*vs1=_T26;
struct Cyc_List_List*vs=0;{
struct Cyc_List_List*x=vs1;_TLE0: if(x!=0)goto _TLDE;else{goto _TLDF;}
_TLDE: _T8= x;_T9= _T8->hd;_TA= (struct Cyc_Absyn_Vardecl**)_T9;if(_TA==0)goto _TLE1;{struct Cyc_List_List*_T27=_cycalloc(sizeof(struct Cyc_List_List));_TC= x;_TD= _TC->hd;_TE= (struct Cyc_Absyn_Vardecl**)_TD;
_T27->hd= *_TE;_T27->tl= vs;_TB= (struct Cyc_List_List*)_T27;}vs= _TB;goto _TLE2;_TLE1: _TLE2: _TF= x;
# 641
x= _TF->tl;goto _TLE0;_TLDF:;}_T10= & Cyc_Tcpat_get_name__fn;_T11= vs;_T12= 
# 644
Cyc_List_map(_T10,_T11);_T13= p;_T14= _T13->loc;_T15= _tag_fat("pattern contains a repeated variable",sizeof(char),37U);Cyc_Tcutil_check_unique_vars(_T12,_T14,_T15);_T16= ans;{
# 648
struct Cyc_List_List*x=_T16.patvars;_TLE6: if(x!=0)goto _TLE4;else{goto _TLE5;}
_TLE4: _T17= x;_T18= _T17->hd;{struct _tuple19*_T27=(struct _tuple19*)_T18;void*_T28;struct Cyc_Absyn_Vardecl**_T29;{struct _tuple19 _T2A=*_T27;_T29= _T2A.f0;_T19= & _T27->f1;_T28= (struct Cyc_Absyn_Exp**)_T19;}{struct Cyc_Absyn_Vardecl**vdopt=_T29;struct Cyc_Absyn_Exp**expopt=(struct Cyc_Absyn_Exp**)_T28;_T1A= expopt;_T1B= *_T1A;
if(_T1B==0)goto _TLE7;_T1C= expopt;_T1D= *_T1C;_T1E= pat_var_exp;if(_T1D==_T1E)goto _TLE7;_T1F= expopt;_T20= (intptr_t)1;_T21= expopt;_T22= *_T21;
({__typeof__(Cyc_Tcutil_deep_copy_exp(_T20,_T22))_T2A=Cyc_Tcutil_deep_copy_exp(_T20,_T22);*_T1F= _T2A;});goto _TLE8;_TLE7: _TLE8:;}}_T23= x;
# 648
x= _T23->tl;goto _TLE6;_TLE5:;}_T24= ans;
# 653
return _T24;}}}}
# 659
static intptr_t Cyc_Tcpat_try_alias_coerce(struct Cyc_Tcenv_Tenv*tenv,void*old_type,void*new_type,struct Cyc_Absyn_Exp*initializer,struct Cyc_List_List*assump){struct _tuple0 _T0;void*_T1;int*_T2;int _T3;void*_T4;int*_T5;int _T6;void*_T7;void*_T8;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T9;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TA;struct Cyc_Absyn_PtrInfo _TB;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TC;struct Cyc_Absyn_PtrInfo _TD;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TE;struct Cyc_Absyn_PtrInfo _TF;struct Cyc_Absyn_PtrAtts _T10;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T11;struct Cyc_Absyn_PtrInfo _T12;struct Cyc_Absyn_PtrAtts _T13;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T14;struct Cyc_Absyn_PtrInfo _T15;struct Cyc_Absyn_PtrAtts _T16;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T17;struct Cyc_Absyn_PtrInfo _T18;struct Cyc_Absyn_PtrAtts _T19;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T1A;struct Cyc_Absyn_PtrInfo _T1B;struct Cyc_Absyn_PtrAtts _T1C;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T1D;struct Cyc_Absyn_PtrInfo _T1E;struct Cyc_Absyn_PtrAtts _T1F;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T20;struct Cyc_Absyn_PtrInfo _T21;struct Cyc_Absyn_PtrAtts _T22;int _T23;struct Cyc_Absyn_Exp*_T24;uintptr_t _T25;struct Cyc_List_List*_T26;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T27;void*_T28;void*_T29;intptr_t _T2A;struct Cyc_List_List*_T2B;struct Cyc_Absyn_Exp*_T2C;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T2D;void*_T2E;intptr_t _T2F;intptr_t _T30;{struct _tuple0 _T31;
# 661
({__typeof__(Cyc_Absyn_compress(old_type))_T32=Cyc_Absyn_compress(old_type);_T31.f0= _T32;});({__typeof__(Cyc_Absyn_compress(new_type))_T32=Cyc_Absyn_compress(new_type);_T31.f1= _T32;});_T0= _T31;}{struct _tuple0 _T31=_T0;struct Cyc_Absyn_PtrInfo _T32;struct Cyc_Absyn_PtrInfo _T33;_T1= _T31.f0;_T2= (int*)_T1;_T3= *_T2;if(_T3!=4)goto _TLE9;_T4= _T31.f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=4)goto _TLEB;_T7= _T31.f0;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T34=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T7;_T33= _T34->f1;}_T8= _T31.f1;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T34=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T8;_T32= _T34->f1;}{struct Cyc_Absyn_PtrInfo pold=_T33;struct Cyc_Absyn_PtrInfo pnew=_T32;
# 663
struct Cyc_Absyn_PointerType_Absyn_Type_struct*ptry;ptry= _cycalloc(sizeof(struct Cyc_Absyn_PointerType_Absyn_Type_struct));_T9= ptry;_T9->tag= 4;_TA= ptry;_TB= pold;
_TA->f1.elt_type= _TB.elt_type;_TC= ptry;_TD= pnew;_TC->f1.elt_tq= _TD.elt_tq;_TE= ptry;_TF= pold;_T10= _TF.ptr_atts;
_TE->f1.ptr_atts.eff= _T10.eff;_T11= ptry;_T12= pnew;_T13= _T12.ptr_atts;_T11->f1.ptr_atts.nullable= _T13.nullable;_T14= ptry;_T15= pnew;_T16= _T15.ptr_atts;_T14->f1.ptr_atts.bounds= _T16.bounds;_T17= ptry;_T18= pnew;_T19= _T18.ptr_atts;
_T17->f1.ptr_atts.zero_term= _T19.zero_term;_T1A= ptry;_T1B= pold;_T1C= _T1B.ptr_atts;_T1A->f1.ptr_atts.ptrloc= _T1C.ptrloc;_T1D= ptry;_T1E= pnew;_T1F= _T1E.ptr_atts;_T1D->f1.ptr_atts.autoreleased= _T1F.autoreleased;_T20= ptry;_T21= pold;_T22= _T21.ptr_atts;
_T20->f1.ptr_atts.aqual= _T22.aqual;_T24= initializer;_T25= _T24->loc;_T26= assump;_T27= ptry;_T28= (void*)_T27;_T29= new_type;_T2A= 
Cyc_Subtype_subtype(_T25,_T26,_T28,_T29);if(!_T2A)goto _TLED;_T2B= 
Cyc_Tcenv_curr_aquals_bounds(tenv);_T2C= initializer;_T2D= ptry;_T2E= (void*)_T2D;_T23= Cyc_Tcutil_coerce_assign(_T2B,_T2C,_T2E);goto _TLEE;_TLED: _T23= 0;_TLEE: _T2F= (intptr_t)_T23;
# 668
return _T2F;}_TLEB: goto _LL3;_TLE9: _LL3: _T30= (intptr_t)0;
# 671
return _T30;;}}
# 679
static void Cyc_Tcpat_check_alias_coercion(struct Cyc_Tcenv_Tenv*tenv,uintptr_t loc,void*old_type,struct Cyc_Absyn_Tvar*tv,void*new_type,struct Cyc_Absyn_Exp*initializer){struct _tuple0 _T0;void*_T1;int*_T2;int _T3;void*_T4;int*_T5;int _T6;void*_T7;struct Cyc_Absyn_PtrInfo _T8;struct Cyc_Absyn_PtrAtts _T9;struct Cyc_Absyn_PtrInfo _TA;struct Cyc_Absyn_PtrAtts _TB;void*_TC;void*_TD;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TE;void**_TF;struct Cyc_List_List*_T10;struct _tuple0*_T11;struct Cyc_Absyn_VarType_Absyn_Type_struct*_T12;void**_T13;int*_T14;int _T15;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T16;void*_T17;int*_T18;int _T19;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1A;struct Cyc_List_List*_T1B;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1C;struct Cyc_List_List*_T1D;struct Cyc_List_List*_T1E;void*_T1F;int*_T20;int _T21;struct Cyc_List_List*_T22;void**_T23;struct Cyc_Warn_String_Warn_Warg_struct _T24;uintptr_t _T25;struct _fat_ptr _T26;intptr_t _T27;struct _tuple0 _T28;void*_T29;int*_T2A;int _T2B;void*_T2C;int*_T2D;int _T2E;void*_T2F;void*_T30;struct Cyc_Warn_String_Warn_Warg_struct _T31;uintptr_t _T32;struct _fat_ptr _T33;struct Cyc_Warn_String_Warn_Warg_struct _T34;struct Cyc_Warn_Typ_Warn_Warg_struct _T35;struct Cyc_Warn_String_Warn_Warg_struct _T36;struct Cyc_Warn_Typ_Warn_Warg_struct _T37;uintptr_t _T38;struct _fat_ptr _T39;
# 681
struct Cyc_List_List*assump=0;{struct _tuple0 _T3A;
({__typeof__(Cyc_Absyn_compress(old_type))_T3B=Cyc_Absyn_compress(old_type);_T3A.f0= _T3B;});({__typeof__(Cyc_Absyn_compress(new_type))_T3B=Cyc_Absyn_compress(new_type);_T3A.f1= _T3B;});_T0= _T3A;}{struct _tuple0 _T3A=_T0;void*_T3B;void*_T3C;void*_T3D;_T1= _T3A.f0;_T2= (int*)_T1;_T3= *_T2;if(_T3!=4)goto _TLEF;_T4= _T3A.f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=4)goto _TLF1;_T7= _T3A.f0;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T3E=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T7;_T8= _T3E->f1;_T9= _T8.ptr_atts;_T3D= _T9.eff;_TA= _T3E->f1;_TB= _TA.ptr_atts;_T3C= _TB.aqual;}_TC= _T3A.f1;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T3E=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TC;_TD= _T3A.f1;_TE= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TD;_TF= & _TE->f1.ptr_atts.aqual;_T3B= (void**)_TF;}{void*oldrgn=_T3D;void*aq_old=_T3C;void**aq_new=(void**)_T3B;{struct Cyc_List_List*_T3E=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple0*_T3F=_cycalloc(sizeof(struct _tuple0));
# 685
_T3F->f0= oldrgn;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T40=_cycalloc(sizeof(struct Cyc_Absyn_VarType_Absyn_Type_struct));_T40->tag= 2;_T40->f1= tv;_T12= (struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T40;}_T3F->f1= (void*)_T12;_T11= (struct _tuple0*)_T3F;}_T3E->hd= _T11;_T3E->tl= 0;_T10= (struct Cyc_List_List*)_T3E;}assump= _T10;_T13= aq_new;{
void*_T3E=*_T13;struct Cyc_List_List*_T3F;_T14= (int*)_T3E;_T15= *_T14;if(_T15!=0)goto _TLF3;_T16= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3E;_T17= _T16->f1;_T18= (int*)_T17;_T19= *_T18;if(_T19!=17)goto _TLF5;_T1A= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3E;_T1B= _T1A->f2;if(_T1B==0)goto _TLF7;_T1C= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3E;_T1D= _T1C->f2;_T1E= (struct Cyc_List_List*)_T1D;_T1F= _T1E->hd;_T20= (int*)_T1F;_T21= *_T20;if(_T21!=1)goto _TLF9;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T40=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3E;_T22= _T40->f2;{struct Cyc_List_List _T41=*_T22;_T3F= _T41.tl;}}{struct Cyc_List_List*bnd=_T3F;_T23= aq_new;
# 688
*_T23= Cyc_Absyn_al_qual_type;goto _LL5;}_TLF9: goto _LL8;_TLF7: goto _LL8;_TLF5: goto _LL8;_TLF3: _LL8: goto _LL5;_LL5:;}goto _LL0;}_TLF1: goto _LL3;_TLEF: _LL3:{struct Cyc_Warn_String_Warn_Warg_struct _T3E;_T3E.tag= 0;
# 696
({__typeof__(_tag_fat("alias requires pointer type",sizeof(char),28U))_T3F=_tag_fat("alias requires pointer type",sizeof(char),28U);_T3E.f1= _T3F;});_T24= _T3E;}{struct Cyc_Warn_String_Warn_Warg_struct _T3E=_T24;void*_T3F[1];_T3F[0]= & _T3E;_T25= loc;_T26= _tag_fat(_T3F,sizeof(void*),1);Cyc_Warn_err2(_T25,_T26);}goto _LL0;_LL0:;}_T27= 
# 700
Cyc_Subtype_subtype(loc,assump,old_type,new_type);if(!_T27)goto _TLFB;{struct _tuple0 _T3A;
# 717
({__typeof__(Cyc_Absyn_compress(old_type))_T3B=Cyc_Absyn_compress(old_type);_T3A.f0= _T3B;});({__typeof__(Cyc_Absyn_compress(new_type))_T3B=Cyc_Absyn_compress(new_type);_T3A.f1= _T3B;});_T28= _T3A;}{struct _tuple0 _T3A=_T28;struct Cyc_Absyn_PtrInfo _T3B;struct Cyc_Absyn_PtrInfo _T3C;_T29= _T3A.f0;_T2A= (int*)_T29;_T2B= *_T2A;if(_T2B!=4)goto _TLFD;_T2C= _T3A.f1;_T2D= (int*)_T2C;_T2E= *_T2D;if(_T2E!=4)goto _TLFF;_T2F= _T3A.f0;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T3D=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T2F;_T3C= _T3D->f1;}_T30= _T3A.f1;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T3D=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T30;_T3B= _T3D->f1;}{struct Cyc_Absyn_PtrInfo pold=_T3C;struct Cyc_Absyn_PtrInfo pnew=_T3B;goto _LLA;}_TLFF: goto _LLD;_TLFD: _LLD:{struct Cyc_Warn_String_Warn_Warg_struct _T3D;_T3D.tag= 0;
# 721
({__typeof__(_tag_fat("alias requires pointer type",sizeof(char),28U))_T3E=_tag_fat("alias requires pointer type",sizeof(char),28U);_T3D.f1= _T3E;});_T31= _T3D;}{struct Cyc_Warn_String_Warn_Warg_struct _T3D=_T31;void*_T3E[1];_T3E[0]= & _T3D;_T32= loc;_T33= _tag_fat(_T3E,sizeof(void*),1);Cyc_Warn_err2(_T32,_T33);}goto _LLA;_LLA:;}goto _TLFC;
# 725
_TLFB:{struct Cyc_Warn_String_Warn_Warg_struct _T3A;_T3A.tag= 0;({__typeof__(_tag_fat("cannot alias value of type ",sizeof(char),28U))_T3B=_tag_fat("cannot alias value of type ",sizeof(char),28U);_T3A.f1= _T3B;});_T34= _T3A;}{struct Cyc_Warn_String_Warn_Warg_struct _T3A=_T34;{struct Cyc_Warn_Typ_Warn_Warg_struct _T3B;_T3B.tag= 2;_T3B.f1= old_type;_T35= _T3B;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T3B=_T35;{struct Cyc_Warn_String_Warn_Warg_struct _T3C;_T3C.tag= 0;({__typeof__(_tag_fat(" to type ",sizeof(char),10U))_T3D=_tag_fat(" to type ",sizeof(char),10U);_T3C.f1= _T3D;});_T36= _T3C;}{struct Cyc_Warn_String_Warn_Warg_struct _T3C=_T36;{struct Cyc_Warn_Typ_Warn_Warg_struct _T3D;_T3D.tag= 2;_T3D.f1= new_type;_T37= _T3D;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T3D=_T37;void*_T3E[4];_T3E[0]= & _T3A;_T3E[1]= & _T3B;_T3E[2]= & _T3C;_T3E[3]= & _T3D;_T38= loc;_T39= _tag_fat(_T3E,sizeof(void*),4);Cyc_Warn_err2(_T38,_T39);}}}}_TLFC:;}
# 731
void Cyc_Tcpat_check_pat_regions_rec(struct Cyc_Tcenv_Tenv*te,struct Cyc_Absyn_Pat*p,intptr_t did_noalias_deref,struct Cyc_List_List*patvars){struct Cyc_Absyn_Pat*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Pat*_T3;void*_T4;int*_T5;int _T6;struct Cyc_Absyn_PtrInfo _T7;struct Cyc_Absyn_PtrAtts _T8;struct Cyc_Absyn_PtrInfo _T9;struct Cyc_Absyn_PtrAtts _TA;struct Cyc_Tcenv_Tenv*_TB;struct Cyc_Absyn_Pat*_TC;uintptr_t _TD;void*_TE;struct Cyc_Tcenv_Tenv*_TF;struct Cyc_Absyn_Pat*_T10;void*_T11;intptr_t _T12;intptr_t _T13;struct Cyc_List_List*_T14;struct Cyc_Warn_String_Warn_Warg_struct _T15;struct _fat_ptr _T16;void*_T17;struct Cyc_Tcenv_Tenv*_T18;struct Cyc_List_List*_T19;void*_T1A;struct _tuple18*_T1B;struct _tuple18 _T1C;struct Cyc_Absyn_Pat*_T1D;intptr_t _T1E;struct Cyc_List_List*_T1F;struct Cyc_List_List*_T20;struct Cyc_Tcenv_Tenv*_T21;struct Cyc_List_List*_T22;void*_T23;struct Cyc_Absyn_Pat*_T24;intptr_t _T25;struct Cyc_List_List*_T26;struct Cyc_List_List*_T27;struct Cyc_List_List*_T28;void*_T29;struct Cyc_Absyn_Vardecl**_T2A;struct Cyc_Absyn_Vardecl*_T2B;struct Cyc_Absyn_Vardecl*_T2C;struct Cyc_Absyn_Exp*_T2D;int*_T2E;int _T2F;struct Cyc_List_List*_T30;struct Cyc_Absyn_Exp*_T31;void*_T32;void*_T33;intptr_t _T34;struct Cyc_Warn_String_Warn_Warg_struct _T35;struct Cyc_Absyn_Pat*_T36;uintptr_t _T37;struct _fat_ptr _T38;struct Cyc_Warn_String_Warn_Warg_struct _T39;struct _fat_ptr _T3A;struct Cyc_List_List*_T3B;struct Cyc_Absyn_Pat*_T3C;int*_T3D;int _T3E;intptr_t _T3F;struct Cyc_Warn_String_Warn_Warg_struct _T40;struct Cyc_Absyn_Pat*_T41;uintptr_t _T42;struct _fat_ptr _T43;struct Cyc_List_List*_T44;void*_T45;struct Cyc_Absyn_Vardecl**_T46;struct Cyc_Absyn_Vardecl*_T47;struct Cyc_Absyn_Vardecl*_T48;struct Cyc_Warn_String_Warn_Warg_struct _T49;struct Cyc_Absyn_Pat*_T4A;uintptr_t _T4B;struct _fat_ptr _T4C;struct Cyc_Absyn_Pat*_T4D;uintptr_t _T4E;struct Cyc_Tcenv_Tenv*_T4F;struct Cyc_List_List*_T50;struct Cyc_Absyn_Tvar*_T51;struct _fat_ptr _T52;struct Cyc_Tcenv_Tenv*_T53;struct Cyc_Absyn_VarType_Absyn_Type_struct*_T54;void*_T55;intptr_t _T56;intptr_t _T57;struct Cyc_Tcenv_Tenv*_T58;struct Cyc_Absyn_Pat*_T59;uintptr_t _T5A;struct Cyc_Absyn_Exp*_T5B;void*_T5C;void*_T5D;struct Cyc_Absyn_Tvar*_T5E;struct Cyc_Absyn_Vardecl*_T5F;void*_T60;struct Cyc_Absyn_Exp*_T61;struct Cyc_List_List*_T62;_T0= p;{
# 733
void*_T63=_T0->r;struct Cyc_Absyn_Tvar*_T64;struct Cyc_Absyn_Pat*_T65;struct Cyc_Absyn_Vardecl*_T66;struct Cyc_List_List*_T67;struct Cyc_List_List*_T68;intptr_t _T69;void*_T6A;_T1= (int*)_T63;_T2= *_T1;switch(_T2){case 5:{struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*_T6B=(struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*)_T63;_T6A= _T6B->f1;}{struct Cyc_Absyn_Pat*p2=_T6A;_T3= p;_T4= _T3->topt;{
# 735
void*_T6B=_check_null(_T4);void*_T6C;void*_T6D;_T5= (int*)_T6B;_T6= *_T5;if(_T6!=4)goto _TL102;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T6E=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T6B;_T7= _T6E->f1;_T8= _T7.ptr_atts;_T6D= _T8.eff;_T9= _T6E->f1;_TA= _T9.ptr_atts;_T6C= _TA.aqual;}{void*rt=_T6D;void*aq=_T6C;_TB= te;_TC= p;_TD= _TC->loc;_TE= rt;
# 737
Cyc_Tcenv_check_effect_accessible_nodelay(_TB,_TD,_TE);_TF= te;_T10= p2;_T11= aq;_T12= (intptr_t)0;_T13= 
Cyc_Tcutil_is_noalias_qual(_T11,_T12);_T14= patvars;Cyc_Tcpat_check_pat_regions_rec(_TF,_T10,_T13,_T14);
return;}_TL102:{struct Cyc_Warn_String_Warn_Warg_struct _T6E;_T6E.tag= 0;
# 741
({__typeof__(_tag_fat("check_pat_regions: bad pointer type",sizeof(char),36U))_T6F=_tag_fat("check_pat_regions: bad pointer type",sizeof(char),36U);_T6E.f1= _T6F;});_T15= _T6E;}{struct Cyc_Warn_String_Warn_Warg_struct _T6E=_T15;void*_T6F[1];_T6F[0]= & _T6E;_T16= _tag_fat(_T6F,sizeof(void*),1);Cyc_Warn_impos2(_T16);};}}case 6:{struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T6B=(struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_T63;_T17= _T6B->f1;_T6A= (void*)_T17;_T69= _T6B->f2;_T68= _T6B->f3;_T67= _T6B->f4;}{void*ai=_T6A;intptr_t is_tuple=_T69;struct Cyc_List_List*exist_ts=_T68;struct Cyc_List_List*dps=_T67;
# 744
_TL107: if(dps!=0)goto _TL105;else{goto _TL106;}
_TL105: _T18= te;_T19= dps;_T1A= _T19->hd;_T1B= (struct _tuple18*)_T1A;_T1C= *_T1B;_T1D= _T1C.f1;_T1E= did_noalias_deref;_T1F= patvars;Cyc_Tcpat_check_pat_regions_rec(_T18,_T1D,_T1E,_T1F);_T20= dps;
# 744
dps= _T20->tl;goto _TL107;_TL106:
# 746
 return;}case 7:{struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*_T6B=(struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*)_T63;_T68= _T6B->f3;}{struct Cyc_List_List*ps=_T68;
# 749
did_noalias_deref= (intptr_t)0;
_TL10B: if(ps!=0)goto _TL109;else{goto _TL10A;}
_TL109: _T21= te;_T22= ps;_T23= _T22->hd;_T24= (struct Cyc_Absyn_Pat*)_T23;_T25= did_noalias_deref;_T26= patvars;Cyc_Tcpat_check_pat_regions_rec(_T21,_T24,_T25,_T26);_T27= ps;
# 750
ps= _T27->tl;goto _TL10B;_TL10A:
# 752
 return;}case 3:{struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*_T6B=(struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*)_T63;_T66= _T6B->f1;_T65= _T6B->f2;}{struct Cyc_Absyn_Vardecl*vd=_T66;struct Cyc_Absyn_Pat*p2=_T65;{
# 754
struct Cyc_List_List*x=patvars;_TL10F: if(x!=0)goto _TL10D;else{goto _TL10E;}
_TL10D: _T28= x;_T29= _T28->hd;{struct _tuple19*_T6B=(struct _tuple19*)_T29;struct Cyc_Absyn_Exp*_T6C;struct Cyc_Absyn_Vardecl**_T6D;{struct _tuple19 _T6E=*_T6B;_T6D= _T6E.f0;_T6C= _T6E.f1;}{struct Cyc_Absyn_Vardecl**vdopt=_T6D;struct Cyc_Absyn_Exp*eopt=_T6C;
# 760
if(vdopt==0)goto _TL110;_T2A= vdopt;_T2B= *_T2A;_T2C= vd;if(_T2B!=_T2C)goto _TL110;if(eopt==0)goto _TL110;_T2D= eopt;{
void*_T6E=_T2D->r;struct Cyc_Absyn_Exp*_T6F;_T2E= (int*)_T6E;_T2F= *_T2E;if(_T2F!=15)goto _TL112;{struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_T70=(struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*)_T6E;_T6F= _T70->f1;}{struct Cyc_Absyn_Exp*e=_T6F;_T30= 
# 763
Cyc_Tcenv_curr_aquals_bounds(te);_T31= e;_T32= _T31->topt;_T33= _check_null(_T32);_T34= Cyc_Tcutil_is_noalias_pointer_or_aggr(_T30,_T33);if(!_T34)goto _TL114;{struct Cyc_Warn_String_Warn_Warg_struct _T70;_T70.tag= 0;
({__typeof__(_tag_fat("reference pattern not allowed on alias-free pointers",sizeof(char),53U))_T71=_tag_fat("reference pattern not allowed on alias-free pointers",sizeof(char),53U);_T70.f1= _T71;});_T35= _T70;}{struct Cyc_Warn_String_Warn_Warg_struct _T70=_T35;void*_T71[1];_T71[0]= & _T70;_T36= p;_T37= _T36->loc;_T38= _tag_fat(_T71,sizeof(void*),1);Cyc_Warn_err2(_T37,_T38);}goto _TL115;_TL114: _TL115: goto _LL17;}_TL112:{struct Cyc_Warn_String_Warn_Warg_struct _T70;_T70.tag= 0;
# 767
({__typeof__(_tag_fat("check_pat_regions: bad reference access exp",sizeof(char),44U))_T71=_tag_fat("check_pat_regions: bad reference access exp",sizeof(char),44U);_T70.f1= _T71;});_T39= _T70;}{struct Cyc_Warn_String_Warn_Warg_struct _T70=_T39;void*_T71[1];_T71[0]= & _T70;_T3A= _tag_fat(_T71,sizeof(void*),1);Cyc_Warn_impos2(_T3A);}_LL17:;}goto _TL10E;_TL110:;}}_T3B= x;
# 754
x= _T3B->tl;goto _TL10F;_TL10E:;}
# 772
Cyc_Tcpat_check_pat_regions_rec(te,p2,did_noalias_deref,patvars);
return;}case 1:{struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T6B=(struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_T63;_T66= _T6B->f1;_T65= _T6B->f2;}{struct Cyc_Absyn_Vardecl*vd=_T66;struct Cyc_Absyn_Pat*p2=_T65;_T3C= p;{
# 775
void*_T6B=_T3C->topt;if(_T6B==0)goto _TL116;_T3D= (int*)_T6B;_T3E= *_T3D;if(_T3E!=5)goto _TL118;_T3F= did_noalias_deref;
# 777
if(_T3F)goto _TL11A;else{goto _TL11C;}
_TL11C: goto _LL1C;_TL11A:{struct Cyc_Warn_String_Warn_Warg_struct _T6C;_T6C.tag= 0;
({__typeof__(_tag_fat("pattern to array would create alias of no-alias pointer",sizeof(char),56U))_T6D=_tag_fat("pattern to array would create alias of no-alias pointer",sizeof(char),56U);_T6C.f1= _T6D;});_T40= _T6C;}{struct Cyc_Warn_String_Warn_Warg_struct _T6C=_T40;void*_T6D[1];_T6D[0]= & _T6C;_T41= p;_T42= _T41->loc;_T43= _tag_fat(_T6D,sizeof(void*),1);Cyc_Warn_err2(_T42,_T43);}
return;_TL118: goto _LL1F;_TL116: _LL1F: goto _LL1C;_LL1C:;}
# 784
Cyc_Tcpat_check_pat_regions_rec(te,p2,did_noalias_deref,patvars);
return;}case 2:{struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct*_T6B=(struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct*)_T63;_T64= _T6B->f1;_T66= _T6B->f2;}{struct Cyc_Absyn_Tvar*tv=_T64;struct Cyc_Absyn_Vardecl*vd=_T66;{
# 787
struct Cyc_List_List*x=patvars;_TL120: if(x!=0)goto _TL11E;else{goto _TL11F;}
_TL11E: _T44= x;_T45= _T44->hd;{struct _tuple19*_T6B=(struct _tuple19*)_T45;struct Cyc_Absyn_Exp*_T6C;struct Cyc_Absyn_Vardecl**_T6D;{struct _tuple19 _T6E=*_T6B;_T6D= _T6E.f0;_T6C= _T6E.f1;}{struct Cyc_Absyn_Vardecl**vdopt=_T6D;struct Cyc_Absyn_Exp*eopt=_T6C;
# 791
if(vdopt==0)goto _TL121;_T46= vdopt;_T47= *_T46;_T48= vd;if(_T47!=_T48)goto _TL121;
if(eopt!=0)goto _TL123;{struct Cyc_Warn_String_Warn_Warg_struct _T6E;_T6E.tag= 0;
({__typeof__(_tag_fat("cannot alias pattern expression in datatype",sizeof(char),44U))_T6F=_tag_fat("cannot alias pattern expression in datatype",sizeof(char),44U);_T6E.f1= _T6F;});_T49= _T6E;}{struct Cyc_Warn_String_Warn_Warg_struct _T6E=_T49;void*_T6F[1];_T6F[0]= & _T6E;_T4A= p;_T4B= _T4A->loc;_T4C= _tag_fat(_T6F,sizeof(void*),1);Cyc_Warn_err2(_T4B,_T4C);}goto _TL124;
# 795
_TL123: _T4D= p;_T4E= _T4D->loc;_T4F= te;{void*_T6E[1];_T51= tv;_T6E[0]= (void*)_T51;_T52= _tag_fat(_T6E,sizeof(void*),1);_T50= Cyc_List_list(_T52);}{struct Cyc_Tcenv_Tenv*te2=Cyc_Tcenv_add_type_vars(_T4E,_T4F,_T50);_T53= te2;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T6E=_cycalloc(sizeof(struct Cyc_Absyn_VarType_Absyn_Type_struct));_T6E->tag= 2;
_T6E->f1= tv;_T54= (struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T6E;}_T55= (void*)_T54;_T56= (intptr_t)0;_T57= (intptr_t)0;te2= Cyc_Tcenv_add_region(_T53,_T55,_T56,_T57);_T58= te2;_T59= p;_T5A= _T59->loc;_T5B= eopt;_T5C= _T5B->topt;_T5D= 
# 798
_check_null(_T5C);_T5E= tv;_T5F= vd;_T60= _T5F->type;_T61= eopt;Cyc_Tcpat_check_alias_coercion(_T58,_T5A,_T5D,_T5E,_T60,_T61);}_TL124: goto _TL11F;_TL121:;}}_T62= x;
# 787
x= _T62->tl;goto _TL120;_TL11F:;}goto _LL0;}default:
# 805
 return;}_LL0:;}}
# 820
void Cyc_Tcpat_check_pat_regions(struct Cyc_Tcenv_Tenv*te,struct Cyc_Absyn_Pat*p,struct Cyc_Tcpat_TcPatResult*pat_res){struct Cyc_Tcpat_TcPatResult*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Absyn_Pat*_T2;intptr_t _T3;struct Cyc_List_List*_T4;struct Cyc_Tcpat_TcPatResult*_T5;struct Cyc_List_List*_T6;void*_T7;int*_T8;int _T9;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TA;void*_TB;int*_TC;int _TD;struct Cyc_List_List*_TE;struct Cyc_List_List*_TF;void*_T10;struct Cyc_List_List*_T11;struct Cyc_Absyn_Exp*_T12;void*_T13;void*_T14;intptr_t _T15;struct Cyc_List_List*_T16;struct Cyc_Absyn_Exp*_T17;intptr_t _T18;struct Cyc_Warn_String_Warn_Warg_struct _T19;struct Cyc_Warn_String_Warn_Warg_struct _T1A;struct Cyc_Absyn_Pat*_T1B;uintptr_t _T1C;struct _fat_ptr _T1D;struct Cyc_Warn_String_Warn_Warg_struct _T1E;struct Cyc_Warn_Qvar_Warn_Warg_struct _T1F;struct Cyc_Absyn_Vardecl**_T20;struct Cyc_Absyn_Vardecl*_T21;struct Cyc_Warn_String_Warn_Warg_struct _T22;struct Cyc_Absyn_Pat*_T23;uintptr_t _T24;struct _fat_ptr _T25;struct Cyc_List_List*_T26;_T0= pat_res;{
struct Cyc_List_List*patvars=_T0->patvars;_T1= te;_T2= p;_T3= (intptr_t)0;_T4= patvars;
Cyc_Tcpat_check_pat_regions_rec(_T1,_T2,_T3,_T4);{struct Cyc_List_List*_T27;_T5= pat_res;{struct Cyc_Tcpat_TcPatResult _T28=*_T5;_T27= _T28.aquals_bounds;}{struct Cyc_List_List*aqb=_T27;
# 825
_TL128: if(aqb!=0)goto _TL126;else{goto _TL127;}
_TL126: _T6= aqb;_T7= _T6->hd;{struct _tuple0*_T28=(struct _tuple0*)_T7;void*_T29;void*_T2A;{struct _tuple0 _T2B=*_T28;_T2A= _T2B.f0;_T29= _T2B.f1;}{void*tv=_T2A;void*b=_T29;
void*_T2B=Cyc_Absyn_compress(tv);_T8= (int*)_T2B;_T9= *_T8;if(_T9!=0)goto _TL129;_TA= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2B;_TB= _TA->f1;_TC= (int*)_TB;_TD= *_TC;if(_TD!=15)goto _TL12B;
# 829
te= Cyc_Tcenv_add_aquals_bound(te,tv,b);goto _LL6;_TL12B: goto _LL9;_TL129: _LL9: goto _LL6;_LL6:;}}_TE= aqb;
# 825
aqb= _TE->tl;goto _TL128;_TL127: {
# 835
struct Cyc_List_List*x=patvars;_TL130: if(x!=0)goto _TL12E;else{goto _TL12F;}
_TL12E: _TF= x;_T10= _TF->hd;{struct _tuple19*_T28=(struct _tuple19*)_T10;struct Cyc_Absyn_Exp*_T29;struct Cyc_Absyn_Vardecl**_T2A;{struct _tuple19 _T2B=*_T28;_T2A= _T2B.f0;_T29= _T2B.f1;}{struct Cyc_Absyn_Vardecl**vdopt=_T2A;struct Cyc_Absyn_Exp*eopt=_T29;
if(eopt==0)goto _TL131;{
struct Cyc_Absyn_Exp*e=eopt;_T11= 
Cyc_Tcenv_curr_aquals_bounds(te);_T12= e;_T13= _T12->topt;_T14= _check_null(_T13);_T15= Cyc_Tcutil_is_noalias_pointer_or_aggr(_T11,_T14);if(!_T15)goto _TL133;_T16= 
Cyc_Tcenv_curr_aquals_bounds(te);_T17= e;_T18= Cyc_Tcutil_is_noalias_path(_T16,_T17);
# 839
if(_T18)goto _TL133;else{goto _TL135;}
# 842
_TL135: if(vdopt!=0)goto _TL136;{struct Cyc_Warn_String_Warn_Warg_struct _T2B;_T2B.tag= 0;
({__typeof__(_tag_fat("pattern dereferences an alias-free-pointer ",sizeof(char),44U))_T2C=_tag_fat("pattern dereferences an alias-free-pointer ",sizeof(char),44U);_T2B.f1= _T2C;});_T19= _T2B;}{struct Cyc_Warn_String_Warn_Warg_struct _T2B=_T19;{struct Cyc_Warn_String_Warn_Warg_struct _T2C;_T2C.tag= 0;
({__typeof__(_tag_fat("from a non-unique path",sizeof(char),23U))_T2D=_tag_fat("from a non-unique path",sizeof(char),23U);_T2C.f1= _T2D;});_T1A= _T2C;}{struct Cyc_Warn_String_Warn_Warg_struct _T2C=_T1A;void*_T2D[2];_T2D[0]= & _T2B;_T2D[1]= & _T2C;_T1B= p;_T1C= _T1B->loc;_T1D= _tag_fat(_T2D,sizeof(void*),2);Cyc_Warn_err2(_T1C,_T1D);}}goto _TL137;
# 846
_TL136:{struct Cyc_Warn_String_Warn_Warg_struct _T2B;_T2B.tag= 0;({__typeof__(_tag_fat("pattern for variable ",sizeof(char),22U))_T2C=_tag_fat("pattern for variable ",sizeof(char),22U);_T2B.f1= _T2C;});_T1E= _T2B;}{struct Cyc_Warn_String_Warn_Warg_struct _T2B=_T1E;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T2C;_T2C.tag= 1;_T20= vdopt;_T21= *_T20;_T2C.f1= _T21->name;_T1F= _T2C;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T2C=_T1F;{struct Cyc_Warn_String_Warn_Warg_struct _T2D;_T2D.tag= 0;
({__typeof__(_tag_fat(" dereferences an alias-free-pointer from a non-unique path",sizeof(char),59U))_T2E=_tag_fat(" dereferences an alias-free-pointer from a non-unique path",sizeof(char),59U);_T2D.f1= _T2E;});_T22= _T2D;}{struct Cyc_Warn_String_Warn_Warg_struct _T2D=_T22;void*_T2E[3];_T2E[0]= & _T2B;_T2E[1]= & _T2C;_T2E[2]= & _T2D;_T23= p;_T24= _T23->loc;_T25= _tag_fat(_T2E,sizeof(void*),3);Cyc_Warn_err2(_T24,_T25);}}}_TL137: goto _TL134;_TL133: _TL134:;}goto _TL132;_TL131: _TL132:;}}_T26= x;
# 835
x= _T26->tl;goto _TL130;_TL12F:;}}}}}
# 893
struct Cyc_Tcpat_EqNull_Tcpat_PatTest_struct Cyc_Tcpat_EqNull_val={1};
struct Cyc_Tcpat_NeqNull_Tcpat_PatTest_struct Cyc_Tcpat_NeqNull_val={2};
# 902
struct Cyc_Tcpat_Dummy_Tcpat_Access_struct Cyc_Tcpat_Dummy_val={0};struct _union_Name_value_Name_v{int tag;struct _fat_ptr val;};struct _union_Name_value_Int_v{int tag;int val;};union Cyc_Tcpat_Name_value{struct _union_Name_value_Name_v Name_v;struct _union_Name_value_Int_v Int_v;};
# 918
union Cyc_Tcpat_Name_value Cyc_Tcpat_Name_v(struct _fat_ptr s){union Cyc_Tcpat_Name_value _T0;{union Cyc_Tcpat_Name_value _T1;_T1.Name_v.tag= 1U;_T1.Name_v.val= s;_T0= _T1;}return _T0;}
union Cyc_Tcpat_Name_value Cyc_Tcpat_Int_v(int i){union Cyc_Tcpat_Name_value _T0;{union Cyc_Tcpat_Name_value _T1;_T1.Int_v.tag= 2U;_T1.Int_v.val= i;_T0= _T1;}return _T0;}struct Cyc_Tcpat_Con_s{union Cyc_Tcpat_Name_value name;int arity;int*span;union Cyc_Tcpat_PatOrWhere orig_pat;};struct Cyc_Tcpat_Any_Tcpat_Simple_pat_struct{int tag;};struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct{int tag;struct Cyc_Tcpat_Con_s*f1;struct Cyc_List_List*f2;};
# 935
static int Cyc_Tcpat_compare_con(struct Cyc_Tcpat_Con_s*c1,struct Cyc_Tcpat_Con_s*c2){struct Cyc_Tcpat_Con_s*_T0;struct _union_Name_value_Name_v _T1;unsigned _T2;struct _union_Name_value_Name_v _T3;struct Cyc_Tcpat_Con_s*_T4;struct _union_Name_value_Name_v _T5;unsigned _T6;struct _union_Name_value_Name_v _T7;int _T8;int _T9;struct _union_Name_value_Int_v _TA;struct Cyc_Tcpat_Con_s*_TB;struct _union_Name_value_Name_v _TC;unsigned _TD;struct _union_Name_value_Int_v _TE;int _TF;_T0= c1;{
union Cyc_Tcpat_Name_value _T10=_T0->name;int _T11;struct _fat_ptr _T12;_T1= _T10.Name_v;_T2= _T1.tag;if(_T2!=1)goto _TL138;_T3= _T10.Name_v;_T12= _T3.val;{struct _fat_ptr n1=_T12;_T4= c2;{
# 938
union Cyc_Tcpat_Name_value _T13=_T4->name;struct _fat_ptr _T14;_T5= _T13.Name_v;_T6= _T5.tag;if(_T6!=1)goto _TL13A;_T7= _T13.Name_v;_T14= _T7.val;{struct _fat_ptr n2=_T14;_T8= 
# 940
Cyc_strcmp(n1,n2);return _T8;}_TL13A: _T9= - 1;
# 942
return _T9;;}}goto _TL139;_TL138: _TA= _T10.Int_v;_T11= _TA.val;{int i1=_T11;_TB= c2;{
# 945
union Cyc_Tcpat_Name_value _T13=_TB->name;int _T14;_TC= _T13.Name_v;_TD= _TC.tag;if(_TD!=1)goto _TL13C;
# 947
return 1;_TL13C: _TE= _T13.Int_v;_T14= _TE.val;{int i2=_T14;_TF= i1 - i2;
# 949
return _TF;};}}_TL139:;}}static int Cyc_Tcpat_compare_con(struct Cyc_Tcpat_Con_s*,struct Cyc_Tcpat_Con_s*);static int Cyc_Tcpat_compare_con__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Tcpat_compare_con((struct Cyc_Tcpat_Con_s*)a0,(struct Cyc_Tcpat_Con_s*)a1);}static const struct _CycFn Cyc_Tcpat_compare_con__fn={(void(*)(void))Cyc_Tcpat_compare_con__entry,(void(*)(void))Cyc_Tcpat_compare_con};
# 955
static struct Cyc_Set_Set*Cyc_Tcpat_empty_con_set (void){struct _RegionHandle*_T0;const struct _CycFn*_T1;struct Cyc_Set_Set*_T2;_T0= Cyc_Core_heap_region;_T1= & Cyc_Tcpat_compare_con__fn;_T2= Cyc_Set_rempty(_T0,_T1);return _T2;}
# 957
static int Cyc_Tcpat_one_opt=1;
static int Cyc_Tcpat_two_opt=2;
static int Cyc_Tcpat_twofiftysix_opt=256;
# 961
static unsigned Cyc_Tcpat_datatype_tag_number(struct Cyc_Absyn_Datatypedecl*td,struct _tuple2*name){struct Cyc_Absyn_Datatypedecl*_T0;struct Cyc_Core_Opt*_T1;struct Cyc_Core_Opt*_T2;void*_T3;struct _tuple2*_T4;struct Cyc_List_List*_T5;void*_T6;struct Cyc_Absyn_Datatypefield*_T7;struct _tuple2*_T8;int _T9;struct Cyc_List_List*_TA;unsigned _TB;
unsigned ans=0U;_T0= td;_T1= _T0->fields;_T2= 
_check_null(_T1);_T3= _T2->v;{struct Cyc_List_List*fs=(struct Cyc_List_List*)_T3;
_TL13E: _T4= name;_T5= _check_null(fs);_T6= _T5->hd;_T7= (struct Cyc_Absyn_Datatypefield*)_T6;_T8= _T7->name;_T9= Cyc_Absyn_qvar_cmp(_T4,_T8);if(_T9!=0)goto _TL13F;else{goto _TL140;}
_TL13F: ans= ans + 1;_TA= fs;
fs= _TA->tl;goto _TL13E;_TL140: _TB= ans;
# 968
return _TB;}}
# 971
static int Cyc_Tcpat_get_member_offset(struct Cyc_Absyn_Aggrdecl*ad,struct _fat_ptr*f){struct Cyc_Absyn_Aggrdecl*_T0;struct Cyc_Absyn_AggrdeclImpl*_T1;struct Cyc_Absyn_AggrdeclImpl*_T2;struct Cyc_List_List*_T3;void*_T4;struct Cyc_Absyn_Aggrfield*_T5;struct _fat_ptr*_T6;struct _fat_ptr _T7;struct _fat_ptr*_T8;struct _fat_ptr _T9;int _TA;int _TB;struct Cyc_List_List*_TC;struct Cyc_Warn_String_Warn_Warg_struct _TD;struct Cyc_Warn_String_Warn_Warg_struct _TE;struct _fat_ptr*_TF;struct Cyc_Warn_String_Warn_Warg_struct _T10;struct _fat_ptr _T11;
int i=1;_T0= ad;_T1= _T0->impl;_T2= 
_check_null(_T1);{struct Cyc_List_List*fields=_T2->fields;_TL144: if(fields!=0)goto _TL142;else{goto _TL143;}
_TL142: _T3= fields;_T4= _T3->hd;_T5= (struct Cyc_Absyn_Aggrfield*)_T4;_T6= _T5->name;_T7= *_T6;_T8= f;_T9= *_T8;_TA= Cyc_strcmp(_T7,_T9);if(_TA!=0)goto _TL145;_TB= i;
return _TB;_TL145: _TC= fields;
# 973
fields= _TC->tl;i= i + 1;goto _TL144;_TL143:;}{struct Cyc_Warn_String_Warn_Warg_struct _T12;_T12.tag= 0;
# 976
({__typeof__(_tag_fat("get_member_offset ",sizeof(char),19U))_T13=_tag_fat("get_member_offset ",sizeof(char),19U);_T12.f1= _T13;});_TD= _T12;}{struct Cyc_Warn_String_Warn_Warg_struct _T12=_TD;{struct Cyc_Warn_String_Warn_Warg_struct _T13;_T13.tag= 0;_TF= f;_T13.f1= *_TF;_TE= _T13;}{struct Cyc_Warn_String_Warn_Warg_struct _T13=_TE;{struct Cyc_Warn_String_Warn_Warg_struct _T14;_T14.tag= 0;({__typeof__(_tag_fat(" failed",sizeof(char),8U))_T15=_tag_fat(" failed",sizeof(char),8U);_T14.f1= _T15;});_T10= _T14;}{struct Cyc_Warn_String_Warn_Warg_struct _T14=_T10;void*_T15[3];_T15[0]= & _T12;_T15[1]= & _T13;_T15[2]= & _T14;_T11= _tag_fat(_T15,sizeof(void*),3);Cyc_Warn_impos2(_T11);}}}}
# 979
static void*Cyc_Tcpat_get_pat_test(union Cyc_Tcpat_PatOrWhere pw){union Cyc_Tcpat_PatOrWhere _T0;struct _union_PatOrWhere_where_clause _T1;unsigned _T2;union Cyc_Tcpat_PatOrWhere _T3;struct _union_PatOrWhere_where_clause _T4;struct Cyc_Tcpat_WhereTest_Tcpat_PatTest_struct*_T5;void*_T6;union Cyc_Tcpat_PatOrWhere _T7;struct _union_PatOrWhere_pattern _T8;struct Cyc_Absyn_Pat*_T9;int*_TA;unsigned _TB;union Cyc_Tcpat_PatOrWhere _TC;void*_TD;struct Cyc_Tcpat_EqNull_Tcpat_PatTest_struct*_TE;struct Cyc_Tcpat_EqNull_Tcpat_PatTest_struct*_TF;void*_T10;struct Cyc_Tcpat_EqConst_Tcpat_PatTest_struct*_T11;int _T12;void*_T13;struct Cyc_Tcpat_EqConst_Tcpat_PatTest_struct*_T14;char _T15;void*_T16;struct Cyc_Tcpat_EqFloat_Tcpat_PatTest_struct*_T17;void*_T18;struct Cyc_Tcpat_EqEnum_Tcpat_PatTest_struct*_T19;void*_T1A;void*_T1B;struct Cyc_Tcpat_EqAnonEnum_Tcpat_PatTest_struct*_T1C;void*_T1D;struct Cyc_Absyn_Pat*_T1E;void*_T1F;void*_T20;intptr_t _T21;struct Cyc_Absyn_Pat*_T22;void*_T23;void*_T24;intptr_t _T25;intptr_t _T26;struct Cyc_Warn_String_Warn_Warg_struct _T27;struct _fat_ptr _T28;struct Cyc_Tcpat_NeqNull_Tcpat_PatTest_struct*_T29;struct Cyc_Tcpat_NeqNull_Tcpat_PatTest_struct*_T2A;void*_T2B;struct Cyc_Absyn_Datatypedecl*_T2C;intptr_t _T2D;struct Cyc_Tcpat_EqExtensibleDatatype_Tcpat_PatTest_struct*_T2E;void*_T2F;struct Cyc_Tcpat_EqDatatypeTag_Tcpat_PatTest_struct*_T30;struct Cyc_Absyn_Datatypedecl*_T31;struct Cyc_Absyn_Datatypefield*_T32;struct _tuple2*_T33;unsigned _T34;void*_T35;void*_T36;void*_T37;int*_T38;int _T39;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3A;void*_T3B;int*_T3C;int _T3D;void*_T3E;struct Cyc_Absyn_Aggrdecl*_T3F;struct Cyc_Absyn_AggrdeclImpl*_T40;struct Cyc_Absyn_AggrdeclImpl*_T41;intptr_t _T42;struct Cyc_Warn_String_Warn_Warg_struct _T43;struct _fat_ptr _T44;struct Cyc_List_List*_T45;void*_T46;struct _tuple18*_T47;struct _tuple18 _T48;struct Cyc_List_List*_T49;struct Cyc_List_List*_T4A;int*_T4B;int _T4C;struct Cyc_Tcpat_EqTaggedUnion_Tcpat_PatTest_struct*_T4D;void*_T4E;struct Cyc_Warn_String_Warn_Warg_struct _T4F;struct _fat_ptr _T50;struct Cyc_Warn_String_Warn_Warg_struct _T51;struct _fat_ptr _T52;struct Cyc_Warn_String_Warn_Warg_struct _T53;struct _fat_ptr _T54;struct Cyc_Absyn_Pat*_T55;struct Cyc_Absyn_Exp*_T56;_T0= pw;_T1= _T0.where_clause;_T2= _T1.tag;if(_T2!=2)goto _TL147;_T3= pw;_T4= _T3.where_clause;_T56= _T4.val;{struct Cyc_Absyn_Exp*e=_T56;{struct Cyc_Tcpat_WhereTest_Tcpat_PatTest_struct*_T57=_cycalloc(sizeof(struct Cyc_Tcpat_WhereTest_Tcpat_PatTest_struct));_T57->tag= 0;
# 982
_T57->f1= e;_T5= (struct Cyc_Tcpat_WhereTest_Tcpat_PatTest_struct*)_T57;}_T6= (void*)_T5;return _T6;}_TL147: _T7= pw;_T8= _T7.pattern;_T55= _T8.val;{struct Cyc_Absyn_Pat*p=_T55;_T9= p;{
# 984
void*_T57=_T9->r;struct Cyc_List_List*_T58;struct Cyc_Absyn_Datatypefield*_T59;struct Cyc_Absyn_Enumfield*_T5A;struct _fat_ptr _T5B;char _T5C;int _T5D;enum Cyc_Absyn_Sign _T5E;void*_T5F;_TA= (int*)_T57;_TB= *_TA;switch(_TB){case 1:{struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T60=(struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_T57;_T5F= _T60->f2;}{struct Cyc_Absyn_Pat*p1=_T5F;_T5F= p1;goto _LL9;}case 3:{struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*_T60=(struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*)_T57;_T5F= _T60->f2;}_LL9: {struct Cyc_Absyn_Pat*p1=_T5F;{union Cyc_Tcpat_PatOrWhere _T60;_T60.pattern.tag= 1U;
# 988
_T60.pattern.val= p1;_TC= _T60;}_TD= Cyc_Tcpat_get_pat_test(_TC);return _TD;}case 8: _TE= & Cyc_Tcpat_EqNull_val;_TF= (struct Cyc_Tcpat_EqNull_Tcpat_PatTest_struct*)_TE;_T10= (void*)_TF;
# 990
return _T10;case 9:{struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct*_T60=(struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct*)_T57;_T5E= _T60->f1;_T5D= _T60->f2;}{enum Cyc_Absyn_Sign s=_T5E;int i=_T5D;{struct Cyc_Tcpat_EqConst_Tcpat_PatTest_struct*_T60=_cycalloc(sizeof(struct Cyc_Tcpat_EqConst_Tcpat_PatTest_struct));_T60->tag= 6;_T12= i;
# 992
_T60->f1= (unsigned)_T12;_T11= (struct Cyc_Tcpat_EqConst_Tcpat_PatTest_struct*)_T60;}_T13= (void*)_T11;return _T13;}case 10:{struct Cyc_Absyn_Char_p_Absyn_Raw_pat_struct*_T60=(struct Cyc_Absyn_Char_p_Absyn_Raw_pat_struct*)_T57;_T5C= _T60->f1;}{char c=_T5C;{struct Cyc_Tcpat_EqConst_Tcpat_PatTest_struct*_T60=_cycalloc(sizeof(struct Cyc_Tcpat_EqConst_Tcpat_PatTest_struct));_T60->tag= 6;_T15= c;
# 994
_T60->f1= (unsigned)_T15;_T14= (struct Cyc_Tcpat_EqConst_Tcpat_PatTest_struct*)_T60;}_T16= (void*)_T14;return _T16;}case 11:{struct Cyc_Absyn_Float_p_Absyn_Raw_pat_struct*_T60=(struct Cyc_Absyn_Float_p_Absyn_Raw_pat_struct*)_T57;_T5B= _T60->f1;_T5D= _T60->f2;}{struct _fat_ptr f=_T5B;int i=_T5D;{struct Cyc_Tcpat_EqFloat_Tcpat_PatTest_struct*_T60=_cycalloc(sizeof(struct Cyc_Tcpat_EqFloat_Tcpat_PatTest_struct));_T60->tag= 5;
# 996
_T60->f1= f;_T60->f2= i;_T17= (struct Cyc_Tcpat_EqFloat_Tcpat_PatTest_struct*)_T60;}_T18= (void*)_T17;return _T18;}case 12:{struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct*_T60=(struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct*)_T57;_T5F= _T60->f1;_T5A= _T60->f2;}{struct Cyc_Absyn_Enumdecl*ed=_T5F;struct Cyc_Absyn_Enumfield*ef=_T5A;{struct Cyc_Tcpat_EqEnum_Tcpat_PatTest_struct*_T60=_cycalloc(sizeof(struct Cyc_Tcpat_EqEnum_Tcpat_PatTest_struct));_T60->tag= 3;
# 998
_T60->f1= ed;_T60->f2= ef;_T19= (struct Cyc_Tcpat_EqEnum_Tcpat_PatTest_struct*)_T60;}_T1A= (void*)_T19;return _T1A;}case 13:{struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct*_T60=(struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct*)_T57;_T1B= _T60->f1;_T5F= (void*)_T1B;_T5A= _T60->f2;}{void*t=_T5F;struct Cyc_Absyn_Enumfield*ef=_T5A;{struct Cyc_Tcpat_EqAnonEnum_Tcpat_PatTest_struct*_T60=_cycalloc(sizeof(struct Cyc_Tcpat_EqAnonEnum_Tcpat_PatTest_struct));_T60->tag= 4;
# 1000
_T60->f1= t;_T60->f2= ef;_T1C= (struct Cyc_Tcpat_EqAnonEnum_Tcpat_PatTest_struct*)_T60;}_T1D= (void*)_T1C;return _T1D;}case 5: _T1E= p;_T1F= _T1E->topt;_T20= 
# 1002
_check_null(_T1F);_T21= Cyc_Tcutil_is_pointer_type(_T20);if(_T21)goto _TL14D;else{goto _TL14C;}_TL14D: _T22= p;_T23= _T22->topt;_T24= 
_check_null(_T23);_T25= (intptr_t)0;_T26= Cyc_Tcutil_is_nullable_pointer_type(_T24,_T25);
# 1002
if(_T26)goto _TL14A;else{goto _TL14C;}
# 1004
_TL14C:{struct Cyc_Warn_String_Warn_Warg_struct _T60;_T60.tag= 0;({__typeof__(_tag_fat("non-null pointer type or non-pointer type in pointer pattern",sizeof(char),61U))_T61=_tag_fat("non-null pointer type or non-pointer type in pointer pattern",sizeof(char),61U);_T60.f1= _T61;});_T27= _T60;}{struct Cyc_Warn_String_Warn_Warg_struct _T60=_T27;void*_T61[1];_T61[0]= & _T60;_T28= _tag_fat(_T61,sizeof(void*),1);Cyc_Warn_impos2(_T28);}goto _TL14B;_TL14A: _TL14B: _T29= & Cyc_Tcpat_NeqNull_val;_T2A= (struct Cyc_Tcpat_NeqNull_Tcpat_PatTest_struct*)_T29;_T2B= (void*)_T2A;
return _T2B;case 7:{struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*_T60=(struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*)_T57;_T5F= _T60->f1;_T59= _T60->f2;}{struct Cyc_Absyn_Datatypedecl*ddecl=_T5F;struct Cyc_Absyn_Datatypefield*df=_T59;_T2C= ddecl;_T2D= _T2C->is_extensible;
# 1007
if(!_T2D)goto _TL14E;{struct Cyc_Tcpat_EqExtensibleDatatype_Tcpat_PatTest_struct*_T60=_cycalloc(sizeof(struct Cyc_Tcpat_EqExtensibleDatatype_Tcpat_PatTest_struct));_T60->tag= 9;
_T60->f1= ddecl;_T60->f2= df;_T2E= (struct Cyc_Tcpat_EqExtensibleDatatype_Tcpat_PatTest_struct*)_T60;}_T2F= (void*)_T2E;return _T2F;_TL14E:{struct Cyc_Tcpat_EqDatatypeTag_Tcpat_PatTest_struct*_T60=_cycalloc(sizeof(struct Cyc_Tcpat_EqDatatypeTag_Tcpat_PatTest_struct));_T60->tag= 7;_T31= ddecl;_T32= df;_T33= _T32->name;_T34= 
Cyc_Tcpat_datatype_tag_number(_T31,_T33);_T60->f1= (int)_T34;_T60->f2= ddecl;_T60->f3= df;_T30= (struct Cyc_Tcpat_EqDatatypeTag_Tcpat_PatTest_struct*)_T60;}_T35= (void*)_T30;return _T35;}case 6:{struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T60=(struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_T57;_T36= _T60->f1;_T5F= (void*)_T36;_T58= _T60->f4;}_T37= (void*)_T5F;if(_T37==0)goto _TL150;{void*atype=_T5F;struct Cyc_List_List*dlps=_T58;
# 1011
void*_T60=Cyc_Absyn_compress(atype);union Cyc_Absyn_AggrInfo _T61;_T38= (int*)_T60;_T39= *_T38;if(_T39!=0)goto _TL152;_T3A= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T60;_T3B= _T3A->f1;_T3C= (int*)_T3B;_T3D= *_T3C;if(_T3D!=24)goto _TL154;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T62=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T60;_T3E= _T62->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T63=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T3E;_T61= _T63->f1;}}{union Cyc_Absyn_AggrInfo info=_T61;
# 1013
struct Cyc_Absyn_Aggrdecl*ad=Cyc_Absyn_get_known_aggrdecl(info);_T3F= ad;_T40= _T3F->impl;_T41= 
_check_null(_T40);_T42= _T41->tagged;if(_T42)goto _TL156;else{goto _TL158;}
_TL158:{struct Cyc_Warn_String_Warn_Warg_struct _T62;_T62.tag= 0;({__typeof__(_tag_fat("non-tagged aggregate in pattern test",sizeof(char),37U))_T63=_tag_fat("non-tagged aggregate in pattern test",sizeof(char),37U);_T62.f1= _T63;});_T43= _T62;}{struct Cyc_Warn_String_Warn_Warg_struct _T62=_T43;void*_T63[1];_T63[0]= & _T62;_T44= _tag_fat(_T63,sizeof(void*),1);Cyc_Warn_impos2(_T44);}goto _TL157;_TL156: _TL157: _T45= 
_check_null(dlps);_T46= _T45->hd;_T47= (struct _tuple18*)_T46;_T48= *_T47;_T49= _T48.f0;_T4A= _check_null(_T49);{void*_T62=_T4A->hd;struct _fat_ptr*_T63;_T4B= (int*)_T62;_T4C= *_T4B;if(_T4C!=1)goto _TL159;{struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_T64=(struct Cyc_Absyn_FieldName_Absyn_Designator_struct*)_T62;_T63= _T64->f1;}{struct _fat_ptr*f=_T63;{struct Cyc_Tcpat_EqTaggedUnion_Tcpat_PatTest_struct*_T64=_cycalloc(sizeof(struct Cyc_Tcpat_EqTaggedUnion_Tcpat_PatTest_struct));_T64->tag= 8;
# 1018
_T64->f1= atype;_T64->f2= f;({__typeof__(Cyc_Tcpat_get_member_offset(ad,f))_T65=Cyc_Tcpat_get_member_offset(ad,f);_T64->f3= _T65;});_T4D= (struct Cyc_Tcpat_EqTaggedUnion_Tcpat_PatTest_struct*)_T64;}_T4E= (void*)_T4D;return _T4E;}_TL159:{struct Cyc_Warn_String_Warn_Warg_struct _T64;_T64.tag= 0;
# 1020
({__typeof__(_tag_fat("no field name in tagged union pattern",sizeof(char),38U))_T65=_tag_fat("no field name in tagged union pattern",sizeof(char),38U);_T64.f1= _T65;});_T4F= _T64;}{struct Cyc_Warn_String_Warn_Warg_struct _T64=_T4F;void*_T65[1];_T65[0]= & _T64;_T50= _tag_fat(_T65,sizeof(void*),1);Cyc_Warn_impos2(_T50);};}}goto _TL155;_TL154: goto _LL21;_TL155: goto _TL153;_TL152: _LL21:{struct Cyc_Warn_String_Warn_Warg_struct _T62;_T62.tag= 0;
# 1023
({__typeof__(_tag_fat("non-tagged aggregate in pattern test",sizeof(char),37U))_T63=_tag_fat("non-tagged aggregate in pattern test",sizeof(char),37U);_T62.f1= _T63;});_T51= _T62;}{struct Cyc_Warn_String_Warn_Warg_struct _T62=_T51;void*_T63[1];_T63[0]= & _T62;_T52= _tag_fat(_T63,sizeof(void*),1);Cyc_Warn_impos2(_T52);}_TL153:;}goto _TL151;_TL150: goto _LL1C;_TL151:;default: _LL1C:{struct Cyc_Warn_String_Warn_Warg_struct _T60;_T60.tag= 0;
# 1026
({__typeof__(_tag_fat("non-test pattern in pattern test",sizeof(char),33U))_T61=_tag_fat("non-test pattern in pattern test",sizeof(char),33U);_T60.f1= _T61;});_T53= _T60;}{struct Cyc_Warn_String_Warn_Warg_struct _T60=_T53;void*_T61[1];_T61[0]= & _T60;_T54= _tag_fat(_T61,sizeof(void*),1);Cyc_Warn_impos2(_T54);}};}};}
# 1031
static union Cyc_Tcpat_PatOrWhere Cyc_Tcpat_pw(struct Cyc_Absyn_Pat*p){union Cyc_Tcpat_PatOrWhere _T0;{union Cyc_Tcpat_PatOrWhere _T1;_T1.pattern.tag= 1U;_T1.pattern.val= p;_T0= _T1;}return _T0;}
# 1033
static struct Cyc_Tcpat_Con_s*Cyc_Tcpat_null_con(struct Cyc_Absyn_Pat*p){struct Cyc_Tcpat_Con_s*_T0;struct _fat_ptr _T1;{struct Cyc_Tcpat_Con_s*_T2=_cycalloc(sizeof(struct Cyc_Tcpat_Con_s));_T1= _tag_fat("NULL",sizeof(char),5U);({__typeof__(Cyc_Tcpat_Name_v(_T1))_T3=Cyc_Tcpat_Name_v(_T1);_T2->name= _T3;});_T2->arity= 0;_T2->span= & Cyc_Tcpat_two_opt;({__typeof__(Cyc_Tcpat_pw(p))_T3=Cyc_Tcpat_pw(p);_T2->orig_pat= _T3;});_T0= (struct Cyc_Tcpat_Con_s*)_T2;}return _T0;}
static struct Cyc_Tcpat_Con_s*Cyc_Tcpat_null_ptr_con(struct Cyc_Absyn_Pat*p){struct Cyc_Tcpat_Con_s*_T0;struct _fat_ptr _T1;{struct Cyc_Tcpat_Con_s*_T2=_cycalloc(sizeof(struct Cyc_Tcpat_Con_s));_T1= _tag_fat("&",sizeof(char),2U);({__typeof__(Cyc_Tcpat_Name_v(_T1))_T3=Cyc_Tcpat_Name_v(_T1);_T2->name= _T3;});_T2->arity= 1;_T2->span= & Cyc_Tcpat_two_opt;({__typeof__(Cyc_Tcpat_pw(p))_T3=Cyc_Tcpat_pw(p);_T2->orig_pat= _T3;});_T0= (struct Cyc_Tcpat_Con_s*)_T2;}return _T0;}
static struct Cyc_Tcpat_Con_s*Cyc_Tcpat_ptr_con(struct Cyc_Absyn_Pat*p){struct Cyc_Tcpat_Con_s*_T0;struct _fat_ptr _T1;{struct Cyc_Tcpat_Con_s*_T2=_cycalloc(sizeof(struct Cyc_Tcpat_Con_s));_T1= _tag_fat("&",sizeof(char),2U);({__typeof__(Cyc_Tcpat_Name_v(_T1))_T3=Cyc_Tcpat_Name_v(_T1);_T2->name= _T3;});_T2->arity= 1;_T2->span= & Cyc_Tcpat_one_opt;({__typeof__(Cyc_Tcpat_pw(p))_T3=Cyc_Tcpat_pw(p);_T2->orig_pat= _T3;});_T0= (struct Cyc_Tcpat_Con_s*)_T2;}return _T0;}
static struct Cyc_Tcpat_Con_s*Cyc_Tcpat_int_con(int i,union Cyc_Tcpat_PatOrWhere p){struct Cyc_Tcpat_Con_s*_T0;{struct Cyc_Tcpat_Con_s*_T1=_cycalloc(sizeof(struct Cyc_Tcpat_Con_s));({__typeof__(Cyc_Tcpat_Int_v(i))_T2=Cyc_Tcpat_Int_v(i);_T1->name= _T2;});_T1->arity= 0;_T1->span= 0;_T1->orig_pat= p;_T0= (struct Cyc_Tcpat_Con_s*)_T1;}return _T0;}
static struct Cyc_Tcpat_Con_s*Cyc_Tcpat_float_con(struct _fat_ptr f,struct Cyc_Absyn_Pat*p){struct Cyc_Tcpat_Con_s*_T0;{struct Cyc_Tcpat_Con_s*_T1=_cycalloc(sizeof(struct Cyc_Tcpat_Con_s));({__typeof__(Cyc_Tcpat_Name_v(f))_T2=Cyc_Tcpat_Name_v(f);_T1->name= _T2;});_T1->arity= 0;_T1->span= 0;({__typeof__(Cyc_Tcpat_pw(p))_T2=Cyc_Tcpat_pw(p);_T1->orig_pat= _T2;});_T0= (struct Cyc_Tcpat_Con_s*)_T1;}return _T0;}
static struct Cyc_Tcpat_Con_s*Cyc_Tcpat_char_con(char c,struct Cyc_Absyn_Pat*p){struct Cyc_Tcpat_Con_s*_T0;char _T1;int _T2;{struct Cyc_Tcpat_Con_s*_T3=_cycalloc(sizeof(struct Cyc_Tcpat_Con_s));_T1= c;_T2= (int)_T1;({__typeof__(Cyc_Tcpat_Int_v(_T2))_T4=Cyc_Tcpat_Int_v(_T2);_T3->name= _T4;});_T3->arity= 0;_T3->span= & Cyc_Tcpat_twofiftysix_opt;({__typeof__(Cyc_Tcpat_pw(p))_T4=Cyc_Tcpat_pw(p);_T3->orig_pat= _T4;});_T0= (struct Cyc_Tcpat_Con_s*)_T3;}return _T0;}
static struct Cyc_Tcpat_Con_s*Cyc_Tcpat_tuple_con(int i,union Cyc_Tcpat_PatOrWhere p){struct Cyc_Tcpat_Con_s*_T0;struct _fat_ptr _T1;{struct Cyc_Tcpat_Con_s*_T2=_cycalloc(sizeof(struct Cyc_Tcpat_Con_s));_T1= _tag_fat("$",sizeof(char),2U);({__typeof__(Cyc_Tcpat_Name_v(_T1))_T3=Cyc_Tcpat_Name_v(_T1);_T2->name= _T3;});_T2->arity= i;_T2->span= & Cyc_Tcpat_one_opt;_T2->orig_pat= p;_T0= (struct Cyc_Tcpat_Con_s*)_T2;}return _T0;}
# 1042
static void*Cyc_Tcpat_null_pat(struct Cyc_Absyn_Pat*p){struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*_T0;void*_T1;{struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*_T2=_cycalloc(sizeof(struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct));_T2->tag= 1;({__typeof__(Cyc_Tcpat_null_con(p))_T3=Cyc_Tcpat_null_con(p);_T2->f1= _T3;});_T2->f2= 0;_T0= (struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*)_T2;}_T1= (void*)_T0;return _T1;}
static void*Cyc_Tcpat_int_pat(int i,union Cyc_Tcpat_PatOrWhere p){struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*_T0;void*_T1;{struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*_T2=_cycalloc(sizeof(struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct));_T2->tag= 1;({__typeof__(Cyc_Tcpat_int_con(i,p))_T3=Cyc_Tcpat_int_con(i,p);_T2->f1= _T3;});_T2->f2= 0;_T0= (struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*)_T2;}_T1= (void*)_T0;return _T1;}
static void*Cyc_Tcpat_char_pat(char c,struct Cyc_Absyn_Pat*p){struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*_T0;void*_T1;{struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*_T2=_cycalloc(sizeof(struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct));_T2->tag= 1;({__typeof__(Cyc_Tcpat_char_con(c,p))_T3=Cyc_Tcpat_char_con(c,p);_T2->f1= _T3;});_T2->f2= 0;_T0= (struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*)_T2;}_T1= (void*)_T0;return _T1;}
static void*Cyc_Tcpat_float_pat(struct _fat_ptr f,struct Cyc_Absyn_Pat*p){struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*_T0;void*_T1;{struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*_T2=_cycalloc(sizeof(struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct));_T2->tag= 1;({__typeof__(Cyc_Tcpat_float_con(f,p))_T3=Cyc_Tcpat_float_con(f,p);_T2->f1= _T3;});_T2->f2= 0;_T0= (struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*)_T2;}_T1= (void*)_T0;return _T1;}
static void*Cyc_Tcpat_null_ptr_pat(void*p,struct Cyc_Absyn_Pat*p0){struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*_T0;struct Cyc_List_List*_T1;void*_T2;{struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*_T3=_cycalloc(sizeof(struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct));_T3->tag= 1;
({__typeof__(Cyc_Tcpat_null_ptr_con(p0))_T4=Cyc_Tcpat_null_ptr_con(p0);_T3->f1= _T4;});{struct Cyc_List_List*_T4=_cycalloc(sizeof(struct Cyc_List_List));_T4->hd= p;_T4->tl= 0;_T1= (struct Cyc_List_List*)_T4;}_T3->f2= _T1;_T0= (struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*)_T3;}_T2= (void*)_T0;return _T2;}
# 1049
static void*Cyc_Tcpat_ptr_pat(void*p,struct Cyc_Absyn_Pat*p0){struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*_T0;struct Cyc_List_List*_T1;void*_T2;{struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*_T3=_cycalloc(sizeof(struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct));_T3->tag= 1;
({__typeof__(Cyc_Tcpat_ptr_con(p0))_T4=Cyc_Tcpat_ptr_con(p0);_T3->f1= _T4;});{struct Cyc_List_List*_T4=_cycalloc(sizeof(struct Cyc_List_List));_T4->hd= p;_T4->tl= 0;_T1= (struct Cyc_List_List*)_T4;}_T3->f2= _T1;_T0= (struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*)_T3;}_T2= (void*)_T0;return _T2;}
# 1052
static void*Cyc_Tcpat_tuple_pat(struct Cyc_List_List*ss,union Cyc_Tcpat_PatOrWhere p){struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*_T0;int _T1;union Cyc_Tcpat_PatOrWhere _T2;void*_T3;{struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*_T4=_cycalloc(sizeof(struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct));_T4->tag= 1;_T1= 
Cyc_List_length(ss);_T2= p;({__typeof__(Cyc_Tcpat_tuple_con(_T1,_T2))_T5=Cyc_Tcpat_tuple_con(_T1,_T2);_T4->f1= _T5;});_T4->f2= ss;_T0= (struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*)_T4;}_T3= (void*)_T0;return _T3;}
# 1055
static void*Cyc_Tcpat_con_pat(struct _fat_ptr con_name,int*span,struct Cyc_List_List*ps,struct Cyc_Absyn_Pat*p){struct Cyc_Tcpat_Con_s*_T0;struct Cyc_Tcpat_Con_s*_T1;struct Cyc_Tcpat_Con_s*_T2;struct Cyc_Tcpat_Con_s*_T3;struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*_T4;void*_T5;
# 1057
struct Cyc_Tcpat_Con_s*c;c= _cycalloc(sizeof(struct Cyc_Tcpat_Con_s));_T0= c;({__typeof__(Cyc_Tcpat_Name_v(con_name))_T6=Cyc_Tcpat_Name_v(con_name);_T0->name= _T6;});_T1= c;({__typeof__(Cyc_List_length(ps))_T6=Cyc_List_length(ps);_T1->arity= _T6;});_T2= c;_T2->span= span;_T3= c;({__typeof__(Cyc_Tcpat_pw(p))_T6=Cyc_Tcpat_pw(p);_T3->orig_pat= _T6;});{struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*_T6=_cycalloc(sizeof(struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct));_T6->tag= 1;
_T6->f1= c;_T6->f2= ps;_T4= (struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*)_T6;}_T5= (void*)_T4;return _T5;}static void*Cyc_Tcpat_compile_pat(struct Cyc_Absyn_Pat*);static void*Cyc_Tcpat_compile_pat__entry(const struct _CycFn*self,void*a0){return Cyc_Tcpat_compile_pat((struct Cyc_Absyn_Pat*)a0);}static const struct _CycFn Cyc_Tcpat_compile_pat__fn={(void(*)(void))Cyc_Tcpat_compile_pat__entry,(void(*)(void))Cyc_Tcpat_compile_pat};
# 1062
static void*Cyc_Tcpat_compile_pat(struct Cyc_Absyn_Pat*p){struct Cyc_Absyn_Pat*_T0;int*_T1;unsigned _T2;struct Cyc_Tcpat_Any_Tcpat_Simple_pat_struct*_T3;int _T4;union Cyc_Tcpat_PatOrWhere _T5;struct Cyc_Absyn_Pat*_T6;void*_T7;void*_T8;int*_T9;int _TA;struct Cyc_Absyn_PtrInfo _TB;struct Cyc_Absyn_PtrAtts _TC;intptr_t _TD;void*_TE;void*_TF;intptr_t _T10;struct Cyc_Warn_String_Warn_Warg_struct _T11;struct _fat_ptr _T12;struct Cyc_Absyn_Pat*_T13;void*_T14;void*_T15;int*_T16;int _T17;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T18;void*_T19;int*_T1A;unsigned _T1B;int*_T1C;struct Cyc_Absyn_Datatypedecl*_T1D;intptr_t _T1E;int*_T1F;struct Cyc_Absyn_Datatypedecl*_T20;struct Cyc_Core_Opt*_T21;struct Cyc_Core_Opt*_T22;void*_T23;struct Cyc_List_List*_T24;struct Cyc_Warn_String_Warn_Warg_struct _T25;struct _fat_ptr _T26;struct Cyc_Absyn_Datatypefield*_T27;struct _tuple2*_T28;struct _tuple2 _T29;struct _fat_ptr*_T2A;struct _fat_ptr _T2B;int*_T2C;const struct _CycFn*_T2D;struct Cyc_List_List*_T2E;struct Cyc_List_List*_T2F;struct Cyc_Absyn_Pat*_T30;void*_T31;void*_T32;int*_T33;unsigned _T34;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T35;void*_T36;int*_T37;int _T38;void*_T39;struct Cyc_Absyn_Aggrdecl*_T3A;struct Cyc_Absyn_Aggrdecl*_T3B;struct Cyc_Absyn_AggrdeclImpl*_T3C;struct Cyc_Absyn_AggrdeclImpl*_T3D;struct Cyc_Absyn_Aggrdecl*_T3E;struct Cyc_Absyn_AggrdeclImpl*_T3F;struct Cyc_Warn_String_Warn_Warg_struct _T40;struct _fat_ptr _T41;enum Cyc_Absyn_AggrKind _T42;int _T43;struct Cyc_List_List*_T44;void*_T45;struct Cyc_Absyn_Aggrfield*_T46;struct _fat_ptr*_T47;struct _fat_ptr _T48;struct _fat_ptr _T49;int _T4A;int _T4B;intptr_t _T4C;struct Cyc_List_List*_T4D;void*_T4E;struct Cyc_List_List*_T4F;struct Cyc_List_List*_T50;void*_T51;int*_T52;int _T53;struct Cyc_List_List*_T54;struct Cyc_List_List*_T55;struct Cyc_List_List*_T56;struct Cyc_List_List*_T57;void*_T58;struct _fat_ptr*_T59;struct Cyc_List_List*_T5A;void*_T5B;struct Cyc_Absyn_Aggrfield*_T5C;struct _fat_ptr*_T5D;int _T5E;struct Cyc_List_List*_T5F;struct Cyc_Warn_String_Warn_Warg_struct _T60;struct _fat_ptr _T61;struct Cyc_List_List*_T62;intptr_t _T63;struct Cyc_Warn_String_Warn_Warg_struct _T64;struct _fat_ptr _T65;struct Cyc_List_List*_T66;struct Cyc_List_List*_T67;union Cyc_Tcpat_PatOrWhere _T68;intptr_t _T69;struct Cyc_Warn_String_Warn_Warg_struct _T6A;struct Cyc_Absyn_Pat*_T6B;uintptr_t _T6C;struct _fat_ptr _T6D;int*_T6E;struct Cyc_List_List*_T6F;struct Cyc_List_List*_T70;struct _tuple18*_T71;struct _tuple18*_T72;struct Cyc_List_List*_T73;struct Cyc_List_List*_T74;struct Cyc_List_List*_T75;struct _tuple18*_T76;struct _tuple18*_T77;struct Cyc_List_List*_T78;struct Cyc_List_List*_T79;void*_T7A;int*_T7B;int _T7C;struct Cyc_List_List*_T7D;struct Cyc_List_List*_T7E;struct _tuple18*_T7F;struct _tuple18*_T80;struct Cyc_List_List*_T81;struct Cyc_List_List*_T82;struct Cyc_List_List*_T83;struct Cyc_List_List*_T84;struct Cyc_List_List*_T85;struct Cyc_List_List*_T86;struct Cyc_List_List*_T87;void*_T88;struct _tuple18*_T89;struct Cyc_List_List*_T8A;void*_T8B;struct _fat_ptr*_T8C;struct _fat_ptr _T8D;int*_T8E;struct Cyc_List_List*_T8F;struct Cyc_Absyn_Pat*_T90;struct Cyc_Warn_String_Warn_Warg_struct _T91;struct _fat_ptr _T92;struct Cyc_Absyn_Enumfield*_T93;struct _tuple2*_T94;struct _tuple2 _T95;struct _fat_ptr*_T96;struct _fat_ptr _T97;struct Cyc_Absyn_Pat*_T98;struct Cyc_Tcpat_Any_Tcpat_Simple_pat_struct*_T99;void*_T9A;
void*s;_T0= p;{
void*_T9B=_T0->r;struct Cyc_Absyn_Enumfield*_T9C;struct Cyc_List_List*_T9D;struct Cyc_Absyn_Datatypefield*_T9E;void*_T9F;struct _fat_ptr _TA0;char _TA1;int _TA2;enum Cyc_Absyn_Sign _TA3;_T1= (int*)_T9B;_T2= *_T1;switch(_T2){case 0: goto _LL4;case 2: _LL4: goto _LL6;case 4: _LL6:{struct Cyc_Tcpat_Any_Tcpat_Simple_pat_struct*_TA4=_cycalloc(sizeof(struct Cyc_Tcpat_Any_Tcpat_Simple_pat_struct));
# 1068
_TA4->tag= 0;_T3= (struct Cyc_Tcpat_Any_Tcpat_Simple_pat_struct*)_TA4;}s= (void*)_T3;goto _LL0;case 8:
# 1071
 s= Cyc_Tcpat_null_pat(p);goto _LL0;case 9:{struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct*_TA4=(struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct*)_T9B;_TA3= _TA4->f1;_TA2= _TA4->f2;}{enum Cyc_Absyn_Sign sn=_TA3;int i=_TA2;_T4= i;_T5= 
# 1074
Cyc_Tcpat_pw(p);s= Cyc_Tcpat_int_pat(_T4,_T5);goto _LL0;}case 10:{struct Cyc_Absyn_Char_p_Absyn_Raw_pat_struct*_TA4=(struct Cyc_Absyn_Char_p_Absyn_Raw_pat_struct*)_T9B;_TA1= _TA4->f1;}{char c=_TA1;
# 1077
s= Cyc_Tcpat_char_pat(c,p);goto _LL0;}case 11:{struct Cyc_Absyn_Float_p_Absyn_Raw_pat_struct*_TA4=(struct Cyc_Absyn_Float_p_Absyn_Raw_pat_struct*)_T9B;_TA0= _TA4->f1;}{struct _fat_ptr f=_TA0;
# 1080
s= Cyc_Tcpat_float_pat(f,p);goto _LL0;}case 1:{struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_TA4=(struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_T9B;_T9F= _TA4->f2;}{struct Cyc_Absyn_Pat*p2=_T9F;
# 1083
s= Cyc_Tcpat_compile_pat(p2);goto _LL0;}case 3:{struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*_TA4=(struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*)_T9B;_T9F= _TA4->f2;}{struct Cyc_Absyn_Pat*p2=_T9F;
# 1086
s= Cyc_Tcpat_compile_pat(p2);goto _LL0;}case 5:{struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*_TA4=(struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*)_T9B;_T9F= _TA4->f1;}{struct Cyc_Absyn_Pat*pp=_T9F;_T6= p;_T7= _T6->topt;_T8= 
# 1089
_check_null(_T7);{void*_TA4=Cyc_Absyn_compress(_T8);void*_TA5;_T9= (int*)_TA4;_TA= *_T9;if(_TA!=4)goto _TL15C;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TA6=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TA4;_TB= _TA6->f1;_TC= _TB.ptr_atts;_TA5= _TC.nullable;}{void*n=_TA5;_TD= (intptr_t)0;_TE= n;{
# 1091
intptr_t is_nullable=Cyc_Tcutil_force_type2bool(_TD,_TE);
void*ss=Cyc_Tcpat_compile_pat(pp);_T10= is_nullable;
if(!_T10)goto _TL15E;_TF= Cyc_Tcpat_null_ptr_pat(ss,p);goto _TL15F;_TL15E: _TF= Cyc_Tcpat_ptr_pat(ss,p);_TL15F: s= _TF;goto _LL23;}}_TL15C:{struct Cyc_Warn_String_Warn_Warg_struct _TA6;_TA6.tag= 0;
# 1096
({__typeof__(_tag_fat("expecting pointertype for pattern!",sizeof(char),35U))_TA7=_tag_fat("expecting pointertype for pattern!",sizeof(char),35U);_TA6.f1= _TA7;});_T11= _TA6;}{struct Cyc_Warn_String_Warn_Warg_struct _TA6=_T11;void*_TA7[1];_TA7[0]= & _TA6;_T12= _tag_fat(_TA7,sizeof(void*),1);Cyc_Warn_impos2(_T12);}_LL23:;}goto _LL0;}case 7:{struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*_TA4=(struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*)_T9B;_T9F= _TA4->f1;_T9E= _TA4->f2;_T9D= _TA4->f3;}{struct Cyc_Absyn_Datatypedecl*tud=_T9F;struct Cyc_Absyn_Datatypefield*tuf=_T9E;struct Cyc_List_List*ps=_T9D;
# 1100
int*span;_T13= p;_T14= _T13->topt;_T15= 
_check_null(_T14);{void*_TA4=Cyc_Absyn_compress(_T15);_T16= (int*)_TA4;_T17= *_T16;if(_T17!=0)goto _TL160;_T18= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA4;_T19= _T18->f1;_T1A= (int*)_T19;_T1B= *_T1A;switch(_T1B){case 22: _T1D= tud;_T1E= _T1D->is_extensible;
# 1103
if(!_T1E)goto _TL163;_T1C= 0;goto _TL164;_TL163:{int*_TA5=_cycalloc_atomic(sizeof(int));_T20= tud;_T21= _T20->fields;_T22= _check_null(_T21);_T23= _T22->v;_T24= (struct Cyc_List_List*)_T23;({__typeof__(Cyc_List_length(_T24))_TA6=Cyc_List_length(_T24);*_TA5= _TA6;});_T1F= (int*)_TA5;}_T1C= _T1F;_TL164: span= _T1C;goto _LL28;case 23:
# 1106
 span= & Cyc_Tcpat_one_opt;goto _LL28;default: goto _LL2D;}goto _TL161;_TL160: _LL2D:{struct Cyc_Warn_String_Warn_Warg_struct _TA5;_TA5.tag= 0;
# 1109
({__typeof__(_tag_fat("void datatype pattern has bad type",sizeof(char),35U))_TA6=_tag_fat("void datatype pattern has bad type",sizeof(char),35U);_TA5.f1= _TA6;});_T25= _TA5;}{struct Cyc_Warn_String_Warn_Warg_struct _TA5=_T25;void*_TA6[1];_TA6[0]= & _TA5;_T26= _tag_fat(_TA6,sizeof(void*),1);Cyc_Warn_impos2(_T26);}_TL161: _LL28:;}_T27= tuf;_T28= _T27->name;_T29= *_T28;_T2A= _T29.f1;_T2B= *_T2A;_T2C= span;_T2D= & Cyc_Tcpat_compile_pat__fn;_T2E= ps;_T2F= 
# 1111
Cyc_List_map(_T2D,_T2E);_T30= p;s= Cyc_Tcpat_con_pat(_T2B,_T2C,_T2F,_T30);goto _LL0;}case 6:{struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_TA4=(struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_T9B;_T31= _TA4->f1;_T9F= (void*)_T31;_T9D= _TA4->f4;}{void*atype=_T9F;struct Cyc_List_List*dlps=_T9D;
# 1115
struct Cyc_List_List*fields;
enum Cyc_Absyn_AggrKind aggr_kind;
intptr_t is_tagged=(intptr_t)0;_T32= 
_check_null(atype);{void*_TA4=Cyc_Absyn_compress(_T32);struct Cyc_List_List*_TA5;enum Cyc_Absyn_AggrKind _TA6;union Cyc_Absyn_AggrInfo _TA7;_T33= (int*)_TA4;_T34= *_T33;switch(_T34){case 0: _T35= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA4;_T36= _T35->f1;_T37= (int*)_T36;_T38= *_T37;if(_T38!=24)goto _TL166;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TA8=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA4;_T39= _TA8->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_TA9=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T39;_TA7= _TA9->f1;}}{union Cyc_Absyn_AggrInfo ainfo=_TA7;
# 1120
struct Cyc_Absyn_Aggrdecl*ad=Cyc_Absyn_get_known_aggrdecl(ainfo);_T3A= ad;
aggr_kind= _T3A->kind;_T3B= ad;_T3C= _T3B->impl;_T3D= 
_check_null(_T3C);fields= _T3D->fields;_T3E= ad;_T3F= _T3E->impl;
is_tagged= _T3F->tagged;goto _LL2F;}_TL166: goto _LL34;case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_TA8=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_TA4;_TA6= _TA8->f1;_TA5= _TA8->f3;}{enum Cyc_Absyn_AggrKind ak=_TA6;struct Cyc_List_List*fs=_TA5;
# 1126
aggr_kind= ak;
fields= fs;goto _LL2F;}default: _LL34:{struct Cyc_Warn_String_Warn_Warg_struct _TA8;_TA8.tag= 0;
# 1130
({__typeof__(_tag_fat("bad type on aggr pattern",sizeof(char),25U))_TA9=_tag_fat("bad type on aggr pattern",sizeof(char),25U);_TA8.f1= _TA9;});_T40= _TA8;}{struct Cyc_Warn_String_Warn_Warg_struct _TA8=_T40;void*_TA9[1];_TA9[0]= & _TA8;_T41= _tag_fat(_TA9,sizeof(void*),1);Cyc_Warn_impos2(_T41);}}_LL2F:;}_T42= aggr_kind;_T43= (int)_T42;
# 1134
if(_T43!=0)goto _TL168;{
struct Cyc_List_List*ps=0;
_TL16D: if(fields!=0)goto _TL16B;else{goto _TL16C;}
# 1138
_TL16B: _T44= fields;_T45= _T44->hd;_T46= (struct Cyc_Absyn_Aggrfield*)_T45;_T47= _T46->name;_T48= *_T47;_T49= _tag_fat("",sizeof(char),1U);_T4A= Cyc_strcmp(_T48,_T49);_T4B= _T4A==0;{intptr_t found=(intptr_t)_T4B;{
struct Cyc_List_List*dlps0=dlps;_TL171: _T4C= found;if(_T4C)goto _TL170;else{goto _TL172;}_TL172: if(dlps0!=0)goto _TL16F;else{goto _TL170;}
_TL16F: _T4D= dlps0;_T4E= _T4D->hd;{struct _tuple18*_TA4=(struct _tuple18*)_T4E;struct Cyc_Absyn_Pat*_TA5;struct Cyc_List_List*_TA6;{struct _tuple18 _TA7=*_TA4;_TA6= _TA7.f0;_TA5= _TA7.f1;}{struct Cyc_List_List*dl=_TA6;struct Cyc_Absyn_Pat*sub_pat=_TA5;struct _fat_ptr*_TA7;if(dl==0)goto _TL173;_T4F= dl;_T50= (struct Cyc_List_List*)_T4F;_T51= _T50->hd;_T52= (int*)_T51;_T53= *_T52;if(_T53!=1)goto _TL175;_T54= dl;_T55= (struct Cyc_List_List*)_T54;_T56= _T55->tl;if(_T56!=0)goto _TL177;_T57= dl;{struct Cyc_List_List _TA8=*_T57;_T58= _TA8.hd;{struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_TA9=(struct Cyc_Absyn_FieldName_Absyn_Designator_struct*)_T58;_TA7= _TA9->f1;}}{struct _fat_ptr*f=_TA7;_T59= f;_T5A= fields;_T5B= _T5A->hd;_T5C= (struct Cyc_Absyn_Aggrfield*)_T5B;_T5D= _T5C->name;_T5E= 
# 1143
Cyc_strptrcmp(_T59,_T5D);if(_T5E!=0)goto _TL179;{struct Cyc_List_List*_TA8=_cycalloc(sizeof(struct Cyc_List_List));
({__typeof__(Cyc_Tcpat_compile_pat(sub_pat))_TA9=Cyc_Tcpat_compile_pat(sub_pat);_TA8->hd= _TA9;});_TA8->tl= ps;_T5F= (struct Cyc_List_List*)_TA8;}ps= _T5F;
found= (intptr_t)1;goto _TL17A;_TL179: _TL17A: goto _LL39;}_TL177: goto _LL3C;_TL175: goto _LL3C;_TL173: _LL3C:{struct Cyc_Warn_String_Warn_Warg_struct _TA8;_TA8.tag= 0;
# 1149
({__typeof__(_tag_fat("bad designator(s)",sizeof(char),18U))_TA9=_tag_fat("bad designator(s)",sizeof(char),18U);_TA8.f1= _TA9;});_T60= _TA8;}{struct Cyc_Warn_String_Warn_Warg_struct _TA8=_T60;void*_TA9[1];_TA9[0]= & _TA8;_T61= _tag_fat(_TA9,sizeof(void*),1);Cyc_Warn_impos2(_T61);}_LL39:;}}_T62= dlps0;
# 1139
dlps0= _T62->tl;goto _TL171;_TL170:;}_T63= found;
# 1152
if(_T63)goto _TL17B;else{goto _TL17D;}
_TL17D:{struct Cyc_Warn_String_Warn_Warg_struct _TA4;_TA4.tag= 0;({__typeof__(_tag_fat("bad designator",sizeof(char),15U))_TA5=_tag_fat("bad designator",sizeof(char),15U);_TA4.f1= _TA5;});_T64= _TA4;}{struct Cyc_Warn_String_Warn_Warg_struct _TA4=_T64;void*_TA5[1];_TA5[0]= & _TA4;_T65= _tag_fat(_TA5,sizeof(void*),1);Cyc_Warn_impos2(_T65);}goto _TL17C;_TL17B: _TL17C:;}_T66= fields;
# 1136
fields= _T66->tl;goto _TL16D;_TL16C: _T67= 
# 1155
Cyc_List_imp_rev(ps);_T68= Cyc_Tcpat_pw(p);s= Cyc_Tcpat_tuple_pat(_T67,_T68);}goto _TL169;
# 1158
_TL168: _T69= is_tagged;if(_T69)goto _TL17E;else{goto _TL180;}
_TL180:{struct Cyc_Warn_String_Warn_Warg_struct _TA4;_TA4.tag= 0;({__typeof__(_tag_fat("patterns on untagged unions not yet supported.",sizeof(char),47U))_TA5=_tag_fat("patterns on untagged unions not yet supported.",sizeof(char),47U);_TA4.f1= _TA5;});_T6A= _TA4;}{struct Cyc_Warn_String_Warn_Warg_struct _TA4=_T6A;void*_TA5[1];_TA5[0]= & _TA4;_T6B= p;_T6C= _T6B->loc;_T6D= _tag_fat(_TA5,sizeof(void*),1);Cyc_Warn_err2(_T6C,_T6D);}goto _TL17F;_TL17E: _TL17F:{
int*span;span= _cycalloc_atomic(sizeof(int));_T6E= span;({__typeof__(Cyc_List_length(fields))_TA4=Cyc_List_length(fields);*_T6E= _TA4;});{struct Cyc_Absyn_Pat*_TA4;struct _fat_ptr*_TA5;if(dlps==0)goto _TL181;_T6F= dlps;_T70= (struct Cyc_List_List*)_T6F;_T71= _T70->hd;_T72= (struct _tuple18*)_T71;_T73= _T72->f0;if(_T73==0)goto _TL183;_T74= dlps;_T75= (struct Cyc_List_List*)_T74;_T76= _T75->hd;_T77= (struct _tuple18*)_T76;_T78= _T77->f0;_T79= (struct Cyc_List_List*)_T78;_T7A= _T79->hd;_T7B= (int*)_T7A;_T7C= *_T7B;if(_T7C!=1)goto _TL185;_T7D= dlps;_T7E= (struct Cyc_List_List*)_T7D;_T7F= _T7E->hd;_T80= (struct _tuple18*)_T7F;_T81= _T80->f0;_T82= (struct Cyc_List_List*)_T81;_T83= _T82->tl;if(_T83!=0)goto _TL187;_T84= dlps;_T85= (struct Cyc_List_List*)_T84;_T86= _T85->tl;if(_T86!=0)goto _TL189;_T87= dlps;{struct Cyc_List_List _TA6=*_T87;_T88= _TA6.hd;_T89= (struct _tuple18*)_T88;{struct _tuple18 _TA7=*_T89;_T8A= _TA7.f0;{struct Cyc_List_List _TA8=*_T8A;_T8B= _TA8.hd;{struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_TA9=(struct Cyc_Absyn_FieldName_Absyn_Designator_struct*)_T8B;_TA5= _TA9->f1;}}_TA4= _TA7.f1;}}{struct _fat_ptr*f=_TA5;struct Cyc_Absyn_Pat*p2=_TA4;_T8C= f;_T8D= *_T8C;_T8E= span;{struct Cyc_List_List*_TA6=_cycalloc(sizeof(struct Cyc_List_List));
# 1163
({__typeof__(Cyc_Tcpat_compile_pat(p2))_TA7=Cyc_Tcpat_compile_pat(p2);_TA6->hd= _TA7;});_TA6->tl= 0;_T8F= (struct Cyc_List_List*)_TA6;}_T90= p;s= Cyc_Tcpat_con_pat(_T8D,_T8E,_T8F,_T90);goto _LL3E;}_TL189: goto _LL41;_TL187: goto _LL41;_TL185: goto _LL41;_TL183: goto _LL41;_TL181: _LL41:{struct Cyc_Warn_String_Warn_Warg_struct _TA6;_TA6.tag= 0;
# 1166
({__typeof__(_tag_fat("bad union pattern",sizeof(char),18U))_TA7=_tag_fat("bad union pattern",sizeof(char),18U);_TA6.f1= _TA7;});_T91= _TA6;}{struct Cyc_Warn_String_Warn_Warg_struct _TA6=_T91;void*_TA7[1];_TA7[0]= & _TA6;_T92= _tag_fat(_TA7,sizeof(void*),1);Cyc_Warn_impos2(_T92);}_LL3E:;}}_TL169: goto _LL0;}case 12:{struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct*_TA4=(struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct*)_T9B;_T9C= _TA4->f2;}{struct Cyc_Absyn_Enumfield*ef=_T9C;_T9C= ef;goto _LL1C;}case 13:{struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct*_TA4=(struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct*)_T9B;_T9C= _TA4->f2;}_LL1C: {struct Cyc_Absyn_Enumfield*ef=_T9C;_T93= ef;_T94= _T93->name;_T95= *_T94;_T96= _T95.f1;_T97= *_T96;_T98= p;
# 1179
s= Cyc_Tcpat_con_pat(_T97,0,0,_T98);goto _LL0;}case 14: goto _LL20;case 15: _LL20: goto _LL22;default: _LL22:{struct Cyc_Tcpat_Any_Tcpat_Simple_pat_struct*_TA4=_cycalloc(sizeof(struct Cyc_Tcpat_Any_Tcpat_Simple_pat_struct));
# 1185
_TA4->tag= 0;_T99= (struct Cyc_Tcpat_Any_Tcpat_Simple_pat_struct*)_TA4;}s= (void*)_T99;}_LL0:;}_T9A= s;
# 1187
return _T9A;}struct Cyc_Tcpat_Pos_Tcpat_Term_desc_struct{int tag;struct Cyc_Tcpat_Con_s*f1;struct Cyc_List_List*f2;};struct Cyc_Tcpat_Neg_Tcpat_Term_desc_struct{int tag;struct Cyc_Set_Set*f1;};
# 1212
static intptr_t Cyc_Tcpat_same_access(void*a1,void*a2){struct _tuple0 _T0;void*_T1;int*_T2;unsigned _T3;void*_T4;int*_T5;int _T6;intptr_t _T7;void*_T8;int*_T9;int _TA;intptr_t _TB;void*_TC;int*_TD;int _TE;void*_TF;void*_T10;int _T11;intptr_t _T12;void*_T13;int*_T14;int _T15;void*_T16;void*_T17;int _T18;int _T19;intptr_t _T1A;intptr_t _T1B;{struct _tuple0 _T1C;
_T1C.f0= a1;_T1C.f1= a2;_T0= _T1C;}{struct _tuple0 _T1C=_T0;struct _fat_ptr*_T1D;intptr_t _T1E;struct _fat_ptr*_T1F;intptr_t _T20;unsigned _T21;struct Cyc_Absyn_Datatypefield*_T22;unsigned _T23;struct Cyc_Absyn_Datatypefield*_T24;_T1= _T1C.f0;_T2= (int*)_T1;_T3= *_T2;switch(_T3){case 0: _T4= _T1C.f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=0)goto _TL18C;_T7= (intptr_t)1;
# 1215
return _T7;_TL18C: goto _LL9;case 1: _T8= _T1C.f1;_T9= (int*)_T8;_TA= *_T9;if(_TA!=1)goto _TL18E;_TB= (intptr_t)1;
# 1217
return _TB;_TL18E: goto _LL9;case 2: _TC= _T1C.f1;_TD= (int*)_TC;_TE= *_TD;if(_TE!=2)goto _TL190;_TF= _T1C.f0;{struct Cyc_Tcpat_DatatypeField_Tcpat_Access_struct*_T25=(struct Cyc_Tcpat_DatatypeField_Tcpat_Access_struct*)_TF;_T24= _T25->f2;_T23= _T25->f3;}_T10= _T1C.f1;{struct Cyc_Tcpat_DatatypeField_Tcpat_Access_struct*_T25=(struct Cyc_Tcpat_DatatypeField_Tcpat_Access_struct*)_T10;_T22= _T25->f2;_T21= _T25->f3;}{struct Cyc_Absyn_Datatypefield*df1=_T24;unsigned i1=_T23;struct Cyc_Absyn_Datatypefield*df2=_T22;unsigned i2=_T21;
# 1219
if(df1!=df2)goto _TL192;_T11= i1==i2;goto _TL193;_TL192: _T11= 0;_TL193: _T12= (intptr_t)_T11;return _T12;}_TL190: goto _LL9;default: _T13= _T1C.f1;_T14= (int*)_T13;_T15= *_T14;if(_T15!=3)goto _TL194;_T16= _T1C.f0;{struct Cyc_Tcpat_AggrField_Tcpat_Access_struct*_T25=(struct Cyc_Tcpat_AggrField_Tcpat_Access_struct*)_T16;_T20= _T25->f2;_T1F= _T25->f3;}_T17= _T1C.f1;{struct Cyc_Tcpat_AggrField_Tcpat_Access_struct*_T25=(struct Cyc_Tcpat_AggrField_Tcpat_Access_struct*)_T17;_T1E= _T25->f2;_T1D= _T25->f3;}{intptr_t b1=_T20;struct _fat_ptr*f1=_T1F;intptr_t b2=_T1E;struct _fat_ptr*f2=_T1D;
# 1221
if(b1!=b2)goto _TL196;_T19= Cyc_strptrcmp(f1,f2);_T18= _T19==0;goto _TL197;_TL196: _T18= 0;_TL197: _T1A= (intptr_t)_T18;return _T1A;}_TL194: _LL9: _T1B= (intptr_t)0;
# 1223
return _T1B;};}}
# 1227
static intptr_t Cyc_Tcpat_same_path(struct Cyc_List_List*p1,struct Cyc_List_List*p2){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Tcpat_PathNode*_T2;void*_T3;struct Cyc_List_List*_T4;void*_T5;struct Cyc_Tcpat_PathNode*_T6;void*_T7;intptr_t _T8;intptr_t _T9;struct Cyc_List_List*_TA;struct Cyc_List_List*_TB;intptr_t _TC;intptr_t _TD;
_TL19B: if(p1!=0)goto _TL19C;else{goto _TL19A;}_TL19C: if(p2!=0)goto _TL199;else{goto _TL19A;}
_TL199: _T0= p1;_T1= _T0->hd;_T2= (struct Cyc_Tcpat_PathNode*)_T1;_T3= _T2->access;_T4= p2;_T5= _T4->hd;_T6= (struct Cyc_Tcpat_PathNode*)_T5;_T7= _T6->access;_T8= Cyc_Tcpat_same_access(_T3,_T7);if(_T8)goto _TL19D;else{goto _TL19F;}
_TL19F: _T9= (intptr_t)0;return _T9;_TL19D: _TA= p1;
# 1228
p1= _TA->tl;_TB= p2;p2= _TB->tl;goto _TL19B;_TL19A:
# 1231
 if(p1==p2)goto _TL1A0;_TC= (intptr_t)0;
return _TC;_TL1A0: _TD= (intptr_t)1;
return _TD;}
# 1236
static void*Cyc_Tcpat_ifeq(struct Cyc_List_List*access,struct Cyc_Tcpat_Con_s*con,void*d1,void*d2){struct Cyc_Tcpat_Con_s*_T0;union Cyc_Tcpat_PatOrWhere _T1;void*_T2;int*_T3;int _T4;void*_T5;void*_T6;intptr_t _T7;struct Cyc_Tcpat_Con_s*_T8;union Cyc_Tcpat_PatOrWhere _T9;struct _union_PatOrWhere_pattern _TA;unsigned _TB;struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct*_TC;struct Cyc_List_List*_TD;struct _tuple0*_TE;void*_TF;struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct*_T10;struct Cyc_List_List*_T11;struct _tuple0*_T12;void*_T13;_T0= con;_T1= _T0->orig_pat;{
void*test=Cyc_Tcpat_get_pat_test(_T1);void*_T14;struct Cyc_List_List*_T15;struct Cyc_List_List*_T16;_T2= d2;_T3= (int*)_T2;_T4= *_T3;if(_T4!=2)goto _TL1A2;_T5= d2;{struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct*_T17=(struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct*)_T5;_T16= _T17->f1;_T15= _T17->f2;_T6= _T17->f3;_T14= (void*)_T6;}{struct Cyc_List_List*access2=_T16;struct Cyc_List_List*switch_clauses=_T15;void*default_decision=_T14;_T7= 
# 1240
Cyc_Tcpat_same_path(access,access2);if(!_T7)goto _TL1A4;_T8= con;_T9= _T8->orig_pat;_TA= _T9.pattern;_TB= _TA.tag;if(_TB!=1)goto _TL1A4;{struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct*_T17=_cycalloc(sizeof(struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct));_T17->tag= 2;
_T17->f1= access2;{struct Cyc_List_List*_T18=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple0*_T19=_cycalloc(sizeof(struct _tuple0));_T19->f0= test;_T19->f1= d1;_TE= (struct _tuple0*)_T19;}_T18->hd= _TE;_T18->tl= switch_clauses;_TD= (struct Cyc_List_List*)_T18;}_T17->f2= _TD;_T17->f3= default_decision;_TC= (struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct*)_T17;}_TF= (void*)_TC;return _TF;_TL1A4: goto _LL4;}_TL1A2: _LL4:{struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct*_T17=_cycalloc(sizeof(struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct));_T17->tag= 2;
# 1244
_T17->f1= access;{struct Cyc_List_List*_T18=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple0*_T19=_cycalloc(sizeof(struct _tuple0));_T19->f0= test;_T19->f1= d1;_T12= (struct _tuple0*)_T19;}_T18->hd= _T12;_T18->tl= 0;_T11= (struct Cyc_List_List*)_T18;}_T17->f2= _T11;_T17->f3= d2;_T10= (struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct*)_T17;}_T13= (void*)_T10;return _T13;;}}struct _tuple23{struct Cyc_List_List*f0;struct Cyc_List_List*f1;struct Cyc_List_List*f2;};
# 1255
enum Cyc_Tcpat_Answer{Cyc_Tcpat_Yes =0U,Cyc_Tcpat_No =1U,Cyc_Tcpat_Maybe =2U};
# 1258
static void Cyc_Tcpat_print_tab(int i){struct Cyc___cycFILE*_T0;struct _fat_ptr _T1;struct _fat_ptr _T2;
_TL1A9: if(i!=0)goto _TL1A7;else{goto _TL1A8;}
_TL1A7: _T0= Cyc_stderr;_T1= _tag_fat(" ",sizeof(char),2U);_T2= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T0,_T1,_T2);
# 1259
i= i + -1;goto _TL1A9;_TL1A8:;}
# 1262
static void Cyc_Tcpat_print_con(struct Cyc_Tcpat_Con_s*c){struct Cyc_Tcpat_Con_s*_T0;struct _union_Name_value_Name_v _T1;unsigned _T2;struct _union_Name_value_Name_v _T3;struct Cyc_String_pa_PrintArg_struct _T4;struct Cyc___cycFILE*_T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct _union_Name_value_Int_v _T8;struct Cyc_Int_pa_PrintArg_struct _T9;struct Cyc___cycFILE*_TA;struct _fat_ptr _TB;struct _fat_ptr _TC;_T0= c;{
union Cyc_Tcpat_Name_value _TD=_T0->name;int _TE;struct _fat_ptr _TF;_T1= _TD.Name_v;_T2= _T1.tag;if(_T2!=1)goto _TL1AA;_T3= _TD.Name_v;_TF= _T3.val;{struct _fat_ptr s=_TF;{struct Cyc_String_pa_PrintArg_struct _T10;_T10.tag= 0;
# 1265
_T10.f1= s;_T4= _T10;}{struct Cyc_String_pa_PrintArg_struct _T10=_T4;void*_T11[1];_T11[0]= & _T10;_T5= Cyc_stderr;_T6= _tag_fat("%s",sizeof(char),3U);_T7= _tag_fat(_T11,sizeof(void*),1);Cyc_fprintf(_T5,_T6,_T7);}goto _LL0;}_TL1AA: _T8= _TD.Int_v;_TE= _T8.val;{int i=_TE;{struct Cyc_Int_pa_PrintArg_struct _T10;_T10.tag= 1;
# 1268
_T10.f1= i;_T9= _T10;}{struct Cyc_Int_pa_PrintArg_struct _T10=_T9;void*_T11[1];_T11[0]= & _T10;_TA= Cyc_stderr;_TB= _tag_fat("%d",sizeof(char),3U);_TC= _tag_fat(_T11,sizeof(void*),1);Cyc_fprintf(_TA,_TB,_TC);}goto _LL0;}_LL0:;}}
# 1273
static void Cyc_Tcpat_print_access(void*a){void*_T0;int*_T1;unsigned _T2;struct Cyc___cycFILE*_T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct Cyc___cycFILE*_T6;struct _fat_ptr _T7;struct _fat_ptr _T8;void*_T9;struct Cyc_String_pa_PrintArg_struct _TA;struct Cyc_Absyn_Datatypefield*_TB;struct _tuple2*_TC;struct Cyc_Int_pa_PrintArg_struct _TD;unsigned _TE;struct Cyc___cycFILE*_TF;struct _fat_ptr _T10;struct _fat_ptr _T11;void*_T12;intptr_t _T13;struct Cyc___cycFILE*_T14;struct _fat_ptr _T15;struct _fat_ptr _T16;struct Cyc_String_pa_PrintArg_struct _T17;struct _fat_ptr*_T18;struct Cyc___cycFILE*_T19;struct _fat_ptr _T1A;struct _fat_ptr _T1B;struct _fat_ptr*_T1C;intptr_t _T1D;unsigned _T1E;struct Cyc_Absyn_Datatypefield*_T1F;_T0= a;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= Cyc_stderr;_T4= 
# 1276
_tag_fat("DUMMY",sizeof(char),6U);_T5= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T3,_T4,_T5);goto _LL0;case 1: _T6= Cyc_stderr;_T7= 
# 1279
_tag_fat("*",sizeof(char),2U);_T8= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T6,_T7,_T8);goto _LL0;case 2: _T9= a;{struct Cyc_Tcpat_DatatypeField_Tcpat_Access_struct*_T20=(struct Cyc_Tcpat_DatatypeField_Tcpat_Access_struct*)_T9;_T1F= _T20->f2;_T1E= _T20->f3;}{struct Cyc_Absyn_Datatypefield*f=_T1F;unsigned i=_T1E;{struct Cyc_String_pa_PrintArg_struct _T20;_T20.tag= 0;_TB= f;_TC= _TB->name;
# 1282
({__typeof__(Cyc_Absynpp_qvar2string(_TC))_T21=Cyc_Absynpp_qvar2string(_TC);_T20.f1= _T21;});_TA= _T20;}{struct Cyc_String_pa_PrintArg_struct _T20=_TA;{struct Cyc_Int_pa_PrintArg_struct _T21;_T21.tag= 1;_TE= i;_T21.f1= (int)_TE;_TD= _T21;}{struct Cyc_Int_pa_PrintArg_struct _T21=_TD;void*_T22[2];_T22[0]= & _T20;_T22[1]= & _T21;_TF= Cyc_stderr;_T10= _tag_fat("%s[%d]",sizeof(char),7U);_T11= _tag_fat(_T22,sizeof(void*),2);Cyc_fprintf(_TF,_T10,_T11);}}goto _LL0;}default: _T12= a;{struct Cyc_Tcpat_AggrField_Tcpat_Access_struct*_T20=(struct Cyc_Tcpat_AggrField_Tcpat_Access_struct*)_T12;_T1D= _T20->f2;_T1C= _T20->f3;}{intptr_t tagged=_T1D;struct _fat_ptr*f=_T1C;_T13= tagged;
# 1285
if(!_T13)goto _TL1AD;_T14= Cyc_stderr;_T15= 
_tag_fat(".tagunion",sizeof(char),10U);_T16= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T14,_T15,_T16);goto _TL1AE;_TL1AD: _TL1AE:{struct Cyc_String_pa_PrintArg_struct _T20;_T20.tag= 0;_T18= f;
_T20.f1= *_T18;_T17= _T20;}{struct Cyc_String_pa_PrintArg_struct _T20=_T17;void*_T21[1];_T21[0]= & _T20;_T19= Cyc_stderr;_T1A= _tag_fat(".%s",sizeof(char),4U);_T1B= _tag_fat(_T21,sizeof(void*),1);Cyc_fprintf(_T19,_T1A,_T1B);}goto _LL0;}}_LL0:;}
# 1292
static void Cyc_Tcpat_print_pat_test(void*p){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Tcpat_WhereTest_Tcpat_PatTest_struct*_T4;struct Cyc_Absyn_Exp*_T5;struct Cyc___cycFILE*_T6;struct _fat_ptr _T7;struct _fat_ptr _T8;void*_T9;struct Cyc_String_pa_PrintArg_struct _TA;struct Cyc___cycFILE*_TB;struct _fat_ptr _TC;struct _fat_ptr _TD;struct Cyc___cycFILE*_TE;struct _fat_ptr _TF;struct _fat_ptr _T10;struct Cyc___cycFILE*_T11;struct _fat_ptr _T12;struct _fat_ptr _T13;void*_T14;void*_T15;struct Cyc_String_pa_PrintArg_struct _T16;struct Cyc_Absyn_Enumfield*_T17;struct _tuple2*_T18;struct Cyc___cycFILE*_T19;struct _fat_ptr _T1A;struct _fat_ptr _T1B;void*_T1C;struct Cyc_String_pa_PrintArg_struct _T1D;struct Cyc___cycFILE*_T1E;struct _fat_ptr _T1F;struct _fat_ptr _T20;void*_T21;struct Cyc_Int_pa_PrintArg_struct _T22;unsigned _T23;struct Cyc___cycFILE*_T24;struct _fat_ptr _T25;struct _fat_ptr _T26;void*_T27;struct Cyc_Int_pa_PrintArg_struct _T28;struct Cyc___cycFILE*_T29;struct _fat_ptr _T2A;struct _fat_ptr _T2B;void*_T2C;struct Cyc_String_pa_PrintArg_struct _T2D;struct _fat_ptr*_T2E;struct Cyc_Int_pa_PrintArg_struct _T2F;struct Cyc___cycFILE*_T30;struct _fat_ptr _T31;struct _fat_ptr _T32;void*_T33;struct Cyc_String_pa_PrintArg_struct _T34;struct Cyc_Absyn_Datatypefield*_T35;struct _tuple2*_T36;struct Cyc___cycFILE*_T37;struct _fat_ptr _T38;struct _fat_ptr _T39;struct Cyc_Absyn_Datatypefield*_T3A;struct _fat_ptr*_T3B;int _T3C;unsigned _T3D;struct _fat_ptr _T3E;struct Cyc_Absyn_Enumfield*_T3F;struct Cyc_Absyn_Exp*_T40;_T0= p;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= p;_T4= (struct Cyc_Tcpat_WhereTest_Tcpat_PatTest_struct*)_T3;_T5= _T4->f1;if(_T5!=0)goto _TL1B0;_T6= Cyc_stderr;_T7= 
# 1295
_tag_fat("where(NULL)",sizeof(char),12U);_T8= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T6,_T7,_T8);goto _LL0;_TL1B0: _T9= p;{struct Cyc_Tcpat_WhereTest_Tcpat_PatTest_struct*_T41=(struct Cyc_Tcpat_WhereTest_Tcpat_PatTest_struct*)_T9;_T40= _T41->f1;}{struct Cyc_Absyn_Exp*e=_T40;{struct Cyc_String_pa_PrintArg_struct _T41;_T41.tag= 0;
# 1298
({__typeof__(Cyc_Absynpp_exp2string(e))_T42=Cyc_Absynpp_exp2string(e);_T41.f1= _T42;});_TA= _T41;}{struct Cyc_String_pa_PrintArg_struct _T41=_TA;void*_T42[1];_T42[0]= & _T41;_TB= Cyc_stderr;_TC= _tag_fat("where(%s)",sizeof(char),10U);_TD= _tag_fat(_T42,sizeof(void*),1);Cyc_fprintf(_TB,_TC,_TD);}goto _LL0;}case 1: _TE= Cyc_stderr;_TF= 
# 1301
_tag_fat("NULL",sizeof(char),5U);_T10= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TE,_TF,_T10);goto _LL0;case 2: _T11= Cyc_stderr;_T12= 
# 1304
_tag_fat("NOT-NULL:",sizeof(char),10U);_T13= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T11,_T12,_T13);goto _LL0;case 4: _T14= p;{struct Cyc_Tcpat_EqAnonEnum_Tcpat_PatTest_struct*_T41=(struct Cyc_Tcpat_EqAnonEnum_Tcpat_PatTest_struct*)_T14;_T3F= _T41->f2;}{struct Cyc_Absyn_Enumfield*ef=_T3F;_T3F= ef;goto _LLC;}case 3: _T15= p;{struct Cyc_Tcpat_EqEnum_Tcpat_PatTest_struct*_T41=(struct Cyc_Tcpat_EqEnum_Tcpat_PatTest_struct*)_T15;_T3F= _T41->f2;}_LLC: {struct Cyc_Absyn_Enumfield*ef=_T3F;{struct Cyc_String_pa_PrintArg_struct _T41;_T41.tag= 0;_T17= ef;_T18= _T17->name;
# 1309
({__typeof__(Cyc_Absynpp_qvar2string(_T18))_T42=Cyc_Absynpp_qvar2string(_T18);_T41.f1= _T42;});_T16= _T41;}{struct Cyc_String_pa_PrintArg_struct _T41=_T16;void*_T42[1];_T42[0]= & _T41;_T19= Cyc_stderr;_T1A= _tag_fat("%s",sizeof(char),3U);_T1B= _tag_fat(_T42,sizeof(void*),1);Cyc_fprintf(_T19,_T1A,_T1B);}goto _LL0;}case 5: _T1C= p;{struct Cyc_Tcpat_EqFloat_Tcpat_PatTest_struct*_T41=(struct Cyc_Tcpat_EqFloat_Tcpat_PatTest_struct*)_T1C;_T3E= _T41->f1;}{struct _fat_ptr s=_T3E;{struct Cyc_String_pa_PrintArg_struct _T41;_T41.tag= 0;
# 1312
_T41.f1= s;_T1D= _T41;}{struct Cyc_String_pa_PrintArg_struct _T41=_T1D;void*_T42[1];_T42[0]= & _T41;_T1E= Cyc_stderr;_T1F= _tag_fat("%s",sizeof(char),3U);_T20= _tag_fat(_T42,sizeof(void*),1);Cyc_fprintf(_T1E,_T1F,_T20);}goto _LL0;}case 6: _T21= p;{struct Cyc_Tcpat_EqConst_Tcpat_PatTest_struct*_T41=(struct Cyc_Tcpat_EqConst_Tcpat_PatTest_struct*)_T21;_T3D= _T41->f1;}{unsigned i=_T3D;{struct Cyc_Int_pa_PrintArg_struct _T41;_T41.tag= 1;_T23= i;
# 1315
_T41.f1= (int)_T23;_T22= _T41;}{struct Cyc_Int_pa_PrintArg_struct _T41=_T22;void*_T42[1];_T42[0]= & _T41;_T24= Cyc_stderr;_T25= _tag_fat("%d",sizeof(char),3U);_T26= _tag_fat(_T42,sizeof(void*),1);Cyc_fprintf(_T24,_T25,_T26);}goto _LL0;}case 7: _T27= p;{struct Cyc_Tcpat_EqDatatypeTag_Tcpat_PatTest_struct*_T41=(struct Cyc_Tcpat_EqDatatypeTag_Tcpat_PatTest_struct*)_T27;_T3C= _T41->f1;}{int i=_T3C;{struct Cyc_Int_pa_PrintArg_struct _T41;_T41.tag= 1;
# 1318
_T41.f1= i;_T28= _T41;}{struct Cyc_Int_pa_PrintArg_struct _T41=_T28;void*_T42[1];_T42[0]= & _T41;_T29= Cyc_stderr;_T2A= _tag_fat("datatypetag(%d)",sizeof(char),16U);_T2B= _tag_fat(_T42,sizeof(void*),1);Cyc_fprintf(_T29,_T2A,_T2B);}goto _LL0;}case 8: _T2C= p;{struct Cyc_Tcpat_EqTaggedUnion_Tcpat_PatTest_struct*_T41=(struct Cyc_Tcpat_EqTaggedUnion_Tcpat_PatTest_struct*)_T2C;_T3B= _T41->f2;_T3C= _T41->f3;}{struct _fat_ptr*f=_T3B;int i=_T3C;{struct Cyc_String_pa_PrintArg_struct _T41;_T41.tag= 0;_T2E= f;
# 1321
_T41.f1= *_T2E;_T2D= _T41;}{struct Cyc_String_pa_PrintArg_struct _T41=_T2D;{struct Cyc_Int_pa_PrintArg_struct _T42;_T42.tag= 1;_T42.f1= i;_T2F= _T42;}{struct Cyc_Int_pa_PrintArg_struct _T42=_T2F;void*_T43[2];_T43[0]= & _T41;_T43[1]= & _T42;_T30= Cyc_stderr;_T31= _tag_fat("uniontag[%s](%d)",sizeof(char),17U);_T32= _tag_fat(_T43,sizeof(void*),2);Cyc_fprintf(_T30,_T31,_T32);}}goto _LL0;}default: _T33= p;{struct Cyc_Tcpat_EqExtensibleDatatype_Tcpat_PatTest_struct*_T41=(struct Cyc_Tcpat_EqExtensibleDatatype_Tcpat_PatTest_struct*)_T33;_T3A= _T41->f2;}{struct Cyc_Absyn_Datatypefield*f=_T3A;{struct Cyc_String_pa_PrintArg_struct _T41;_T41.tag= 0;_T35= f;_T36= _T35->name;
# 1324
({__typeof__(Cyc_Absynpp_qvar2string(_T36))_T42=Cyc_Absynpp_qvar2string(_T36);_T41.f1= _T42;});_T34= _T41;}{struct Cyc_String_pa_PrintArg_struct _T41=_T34;void*_T42[1];_T42[0]= & _T41;_T37= Cyc_stderr;_T38= _tag_fat("datatypefield(%s)",sizeof(char),18U);_T39= _tag_fat(_T42,sizeof(void*),1);Cyc_fprintf(_T37,_T38,_T39);}}}_LL0:;}
# 1328
static void Cyc_Tcpat_print_rhs(struct Cyc_Tcpat_Rhs*r){struct Cyc_String_pa_PrintArg_struct _T0;struct Cyc_Tcpat_Rhs*_T1;struct Cyc_Absyn_Stmt*_T2;struct Cyc___cycFILE*_T3;struct _fat_ptr _T4;struct _fat_ptr _T5;{struct Cyc_String_pa_PrintArg_struct _T6;_T6.tag= 0;_T1= r;_T2= _T1->rhs;({__typeof__(Cyc_Absynpp_stmt2string(_T2))_T7=Cyc_Absynpp_stmt2string(_T2);_T6.f1= _T7;});_T0= _T6;}{struct Cyc_String_pa_PrintArg_struct _T6=_T0;void*_T7[1];_T7[0]= & _T6;_T3= Cyc_stderr;_T4= _tag_fat("%s",sizeof(char),3U);_T5= _tag_fat(_T7,sizeof(void*),1);Cyc_fprintf(_T3,_T4,_T5);}}
# 1330
static void Cyc_Tcpat_print_dec_tree(void*d,int tab){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc___cycFILE*_T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct Cyc___cycFILE*_T7;struct _fat_ptr _T8;struct _fat_ptr _T9;struct Cyc___cycFILE*_TA;struct _fat_ptr _TB;struct _fat_ptr _TC;void*_TD;void*_TE;struct Cyc___cycFILE*_TF;struct _fat_ptr _T10;struct _fat_ptr _T11;struct Cyc_List_List*_T12;void*_T13;struct Cyc_Tcpat_PathNode*_T14;void*_T15;struct Cyc_List_List*_T16;struct Cyc_List_List*_T17;struct Cyc___cycFILE*_T18;struct _fat_ptr _T19;struct _fat_ptr _T1A;struct Cyc_List_List*_T1B;struct Cyc___cycFILE*_T1C;struct _fat_ptr _T1D;struct _fat_ptr _T1E;struct Cyc_List_List*_T1F;void*_T20;struct _tuple0*_T21;struct Cyc___cycFILE*_T22;struct _fat_ptr _T23;struct _fat_ptr _T24;struct Cyc___cycFILE*_T25;struct _fat_ptr _T26;struct _fat_ptr _T27;void*_T28;int _T29;struct Cyc_List_List*_T2A;struct Cyc___cycFILE*_T2B;struct _fat_ptr _T2C;struct _fat_ptr _T2D;void*_T2E;int _T2F;struct Cyc___cycFILE*_T30;struct _fat_ptr _T31;struct _fat_ptr _T32;struct Cyc_List_List*_T33;struct Cyc_List_List*_T34;void*_T35;_T0= d;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 1: _T3= d;{struct Cyc_Tcpat_Success_Tcpat_Decision_struct*_T36=(struct Cyc_Tcpat_Success_Tcpat_Decision_struct*)_T3;_T35= _T36->f1;}{struct Cyc_Tcpat_Rhs*rhs=_T35;
# 1333
Cyc_Tcpat_print_tab(tab);_T4= Cyc_stderr;_T5= 
_tag_fat("Success(",sizeof(char),9U);_T6= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T4,_T5,_T6);
Cyc_Tcpat_print_rhs(rhs);_T7= Cyc_stderr;_T8= 
_tag_fat(")\n",sizeof(char),3U);_T9= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T7,_T8,_T9);goto _LL0;}case 0: _TA= Cyc_stderr;_TB= 
# 1339
_tag_fat("Failure\n",sizeof(char),9U);_TC= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TA,_TB,_TC);goto _LL0;default: _TD= d;{struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct*_T36=(struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct*)_TD;_T34= _T36->f1;_T33= _T36->f2;_TE= _T36->f3;_T35= (void*)_TE;}{struct Cyc_List_List*a=_T34;struct Cyc_List_List*cases=_T33;void*def=_T35;
# 1342
Cyc_Tcpat_print_tab(tab);_TF= Cyc_stderr;_T10= 
_tag_fat("Switch[",sizeof(char),8U);_T11= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TF,_T10,_T11);
_TL1B6: if(a!=0)goto _TL1B4;else{goto _TL1B5;}
_TL1B4: _T12= a;_T13= _T12->hd;_T14= (struct Cyc_Tcpat_PathNode*)_T13;_T15= _T14->access;Cyc_Tcpat_print_access(_T15);_T16= a;_T17= _T16->tl;
if(_T17==0)goto _TL1B7;_T18= Cyc_stderr;_T19= 
_tag_fat(",",sizeof(char),2U);_T1A= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T18,_T19,_T1A);goto _TL1B8;_TL1B7: _TL1B8: _T1B= a;
# 1344
a= _T1B->tl;goto _TL1B6;_TL1B5: _T1C= Cyc_stderr;_T1D= 
# 1349
_tag_fat("] {\n",sizeof(char),5U);_T1E= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T1C,_T1D,_T1E);
_TL1BC: if(cases!=0)goto _TL1BA;else{goto _TL1BB;}
_TL1BA: _T1F= cases;_T20= _T1F->hd;_T21= (struct _tuple0*)_T20;{struct _tuple0 _T36=*_T21;void*_T37;void*_T38;_T38= _T36.f0;_T37= _T36.f1;{void*pt=_T38;void*d=_T37;
Cyc_Tcpat_print_tab(tab);_T22= Cyc_stderr;_T23= 
_tag_fat("case ",sizeof(char),6U);_T24= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T22,_T23,_T24);
Cyc_Tcpat_print_pat_test(pt);_T25= Cyc_stderr;_T26= 
_tag_fat(":\n",sizeof(char),3U);_T27= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T25,_T26,_T27);_T28= d;_T29= tab + 7;
Cyc_Tcpat_print_dec_tree(_T28,_T29);}}_T2A= cases;
# 1350
cases= _T2A->tl;goto _TL1BC;_TL1BB:
# 1358
 Cyc_Tcpat_print_tab(tab);_T2B= Cyc_stderr;_T2C= 
_tag_fat("default:\n",sizeof(char),10U);_T2D= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T2B,_T2C,_T2D);_T2E= def;_T2F= tab + 7;
Cyc_Tcpat_print_dec_tree(_T2E,_T2F);
Cyc_Tcpat_print_tab(tab);_T30= Cyc_stderr;_T31= 
_tag_fat("}\n",sizeof(char),3U);_T32= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T30,_T31,_T32);}}_LL0:;}
# 1366
void Cyc_Tcpat_print_decision_tree(void*d){Cyc_Tcpat_print_dec_tree(d,0);}
# 1372
static void*Cyc_Tcpat_add_neg(void*td,struct Cyc_Tcpat_Con_s*c){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Tcpat_Neg_Tcpat_Term_desc_struct*_T4;struct Cyc_Set_Set*_T5;struct Cyc_Tcpat_Con_s*_T6;void*_T7;void*_T8;struct Cyc_Warn_String_Warn_Warg_struct _T9;struct _fat_ptr _TA;struct Cyc_Set_Set*_TB;_T0= td;_T1= (int*)_T0;_T2= *_T1;if(_T2!=1)goto _TL1BD;_T3= td;{struct Cyc_Tcpat_Neg_Tcpat_Term_desc_struct*_TC=(struct Cyc_Tcpat_Neg_Tcpat_Term_desc_struct*)_T3;_TB= _TC->f1;}{struct Cyc_Set_Set*cs=_TB;{struct Cyc_Tcpat_Neg_Tcpat_Term_desc_struct*_TC=_cycalloc(sizeof(struct Cyc_Tcpat_Neg_Tcpat_Term_desc_struct));_TC->tag= 1;_T5= cs;_T6= c;_T7= (void*)_T6;
# 1382
({__typeof__(Cyc_Set_insert(_T5,_T7))_TD=Cyc_Set_insert(_T5,_T7);_TC->f1= _TD;});_T4= (struct Cyc_Tcpat_Neg_Tcpat_Term_desc_struct*)_TC;}_T8= (void*)_T4;return _T8;}_TL1BD:{struct Cyc_Warn_String_Warn_Warg_struct _TC;_TC.tag= 0;
# 1384
({__typeof__(_tag_fat("add_neg called when td is Positive",sizeof(char),35U))_TD=_tag_fat("add_neg called when td is Positive",sizeof(char),35U);_TC.f1= _TD;});_T9= _TC;}{struct Cyc_Warn_String_Warn_Warg_struct _TC=_T9;void*_TD[1];_TD[0]= & _TC;_TA= _tag_fat(_TD,sizeof(void*),1);Cyc_Warn_impos2(_TA);};}
# 1390
static enum Cyc_Tcpat_Answer Cyc_Tcpat_static_match(struct Cyc_Tcpat_Con_s*c,void*td){void*_T0;int*_T1;int _T2;void*_T3;enum Cyc_Tcpat_Answer _T4;int _T5;void*_T6;struct Cyc_Set_Set*_T7;struct Cyc_Tcpat_Con_s*_T8;void*_T9;intptr_t _TA;struct Cyc_Tcpat_Con_s*_TB;int*_TC;struct Cyc_Tcpat_Con_s*_TD;int*_TE;int _TF;int _T10;int _T11;struct Cyc_Set_Set*_T12;struct Cyc_Tcpat_Con_s*_T13;_T0= td;_T1= (int*)_T0;_T2= *_T1;if(_T2!=0)goto _TL1BF;_T3= td;{struct Cyc_Tcpat_Pos_Tcpat_Term_desc_struct*_T14=(struct Cyc_Tcpat_Pos_Tcpat_Term_desc_struct*)_T3;_T13= _T14->f1;}{struct Cyc_Tcpat_Con_s*c2=_T13;_T5= 
# 1394
Cyc_Tcpat_compare_con(c,c2);if(_T5!=0)goto _TL1C1;_T4= 0U;goto _TL1C2;_TL1C1: _T4= 1U;_TL1C2: return _T4;}_TL1BF: _T6= td;{struct Cyc_Tcpat_Neg_Tcpat_Term_desc_struct*_T14=(struct Cyc_Tcpat_Neg_Tcpat_Term_desc_struct*)_T6;_T12= _T14->f1;}{struct Cyc_Set_Set*cs=_T12;_T7= cs;_T8= c;_T9= (void*)_T8;_TA= 
# 1398
Cyc_Set_member(_T7,_T9);if(!_TA)goto _TL1C3;
return 1U;_TL1C3: _TB= c;_TC= _TB->span;
# 1403
if(_TC==0)goto _TL1C5;_TD= c;_TE= _TD->span;_TF= *_TE;_T10= Cyc_Set_cardinality(cs);_T11= _T10 + 1;if(_TF!=_T11)goto _TL1C5;
return 0U;_TL1C5:
# 1406
 return 2U;};}struct _tuple24{struct Cyc_Tcpat_Con_s*f0;struct Cyc_List_List*f1;};
# 1414
static struct Cyc_List_List*Cyc_Tcpat_augment(struct Cyc_List_List*ctxt,void*dsc){struct Cyc_List_List*_T0;void*_T1;struct _tuple24*_T2;struct Cyc_List_List*_T3;struct _tuple24*_T4;struct Cyc_List_List*_T5;struct Cyc_List_List*_T6;struct Cyc_List_List*_T7;struct Cyc_Tcpat_Con_s*_T8;if(ctxt!=0)goto _TL1C7;
# 1417
return 0;_TL1C7: _T0= ctxt;{struct Cyc_List_List _T9=*_T0;_T1= _T9.hd;_T2= (struct _tuple24*)_T1;{struct _tuple24 _TA=*_T2;_T8= _TA.f0;_T7= _TA.f1;}_T6= _T9.tl;}{struct Cyc_Tcpat_Con_s*c=_T8;struct Cyc_List_List*args=_T7;struct Cyc_List_List*tl=_T6;{struct Cyc_List_List*_T9=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple24*_TA=_cycalloc(sizeof(struct _tuple24));
# 1419
_TA->f0= c;{struct Cyc_List_List*_TB=_cycalloc(sizeof(struct Cyc_List_List));_TB->hd= dsc;_TB->tl= args;_T5= (struct Cyc_List_List*)_TB;}_TA->f1= _T5;_T4= (struct _tuple24*)_TA;}_T9->hd= _T4;_T9->tl= tl;_T3= (struct Cyc_List_List*)_T9;}return _T3;};}
# 1426
static struct Cyc_List_List*Cyc_Tcpat_norm_context(struct Cyc_List_List*ctxt){struct Cyc_Warn_String_Warn_Warg_struct _T0;struct _fat_ptr _T1;struct Cyc_List_List*_T2;void*_T3;struct _tuple24*_T4;struct Cyc_List_List*_T5;struct Cyc_Tcpat_Pos_Tcpat_Term_desc_struct*_T6;void*_T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;struct Cyc_List_List*_TA;struct Cyc_Tcpat_Con_s*_TB;if(ctxt!=0)goto _TL1C9;{struct Cyc_Warn_String_Warn_Warg_struct _TC;_TC.tag= 0;
# 1429
({__typeof__(_tag_fat("norm_context: empty context",sizeof(char),28U))_TD=_tag_fat("norm_context: empty context",sizeof(char),28U);_TC.f1= _TD;});_T0= _TC;}{struct Cyc_Warn_String_Warn_Warg_struct _TC=_T0;void*_TD[1];_TD[0]= & _TC;_T1= _tag_fat(_TD,sizeof(void*),1);Cyc_Warn_impos2(_T1);}goto _TL1CA;_TL1C9: _T2= ctxt;{struct Cyc_List_List _TC=*_T2;_T3= _TC.hd;_T4= (struct _tuple24*)_T3;{struct _tuple24 _TD=*_T4;_TB= _TD.f0;_TA= _TD.f1;}_T9= _TC.tl;}{struct Cyc_Tcpat_Con_s*c=_TB;struct Cyc_List_List*args=_TA;struct Cyc_List_List*tl=_T9;_T5= tl;{struct Cyc_Tcpat_Pos_Tcpat_Term_desc_struct*_TC=_cycalloc(sizeof(struct Cyc_Tcpat_Pos_Tcpat_Term_desc_struct));_TC->tag= 0;
# 1431
_TC->f1= c;({__typeof__(Cyc_List_rev(args))_TD=Cyc_List_rev(args);_TC->f2= _TD;});_T6= (struct Cyc_Tcpat_Pos_Tcpat_Term_desc_struct*)_TC;}_T7= (void*)_T6;_T8= Cyc_Tcpat_augment(_T5,_T7);return _T8;}_TL1CA:;}
# 1440
static void*Cyc_Tcpat_build_desc(struct Cyc_List_List*ctxt,void*dsc,struct Cyc_List_List*work){struct _tuple1 _T0;struct Cyc_List_List*_T1;struct Cyc_List_List*_T2;void*_T3;struct Cyc_List_List*_T4;struct Cyc_Warn_String_Warn_Warg_struct _T5;struct _fat_ptr _T6;struct Cyc_List_List*_T7;void*_T8;struct _tuple24*_T9;struct Cyc_List_List*_TA;void*_TB;struct _tuple23*_TC;struct Cyc_Tcpat_Pos_Tcpat_Term_desc_struct*_TD;struct Cyc_Tcpat_Pos_Tcpat_Term_desc_struct*_TE;struct Cyc_Tcpat_Pos_Tcpat_Term_desc_struct*_TF;struct Cyc_List_List*_T10;struct Cyc_List_List*_T11;struct Cyc_List_List*_T12;struct Cyc_Tcpat_Pos_Tcpat_Term_desc_struct*_T13;void*_T14;struct Cyc_List_List*_T15;void*_T16;{struct _tuple1 _T17;
_T17.f0= ctxt;_T17.f1= work;_T0= _T17;}{struct _tuple1 _T17=_T0;struct Cyc_List_List*_T18;struct Cyc_List_List*_T19;struct Cyc_List_List*_T1A;struct Cyc_List_List*_T1B;struct Cyc_Tcpat_Con_s*_T1C;_T1= _T17.f0;if(_T1!=0)goto _TL1CB;_T2= _T17.f1;if(_T2!=0)goto _TL1CD;_T3= dsc;
# 1443
return _T3;_TL1CD: goto _LL6;_TL1CB: _T4= _T17.f1;if(_T4!=0)goto _TL1CF;_LL6:{struct Cyc_Warn_String_Warn_Warg_struct _T1D;_T1D.tag= 0;
# 1446
({__typeof__(_tag_fat("build_desc: ctxt and work don't match",sizeof(char),38U))_T1E=_tag_fat("build_desc: ctxt and work don't match",sizeof(char),38U);_T1D.f1= _T1E;});_T5= _T1D;}{struct Cyc_Warn_String_Warn_Warg_struct _T1D=_T5;void*_T1E[1];_T1E[0]= & _T1D;_T6= _tag_fat(_T1E,sizeof(void*),1);Cyc_Warn_impos2(_T6);}goto _TL1D0;_TL1CF: _T7= _T17.f0;{struct Cyc_List_List _T1D=*_T7;_T8= _T1D.hd;_T9= (struct _tuple24*)_T8;{struct _tuple24 _T1E=*_T9;_T1C= _T1E.f0;_T1B= _T1E.f1;}_T1A= _T1D.tl;}_TA= _T17.f1;{struct Cyc_List_List _T1D=*_TA;_TB= _T1D.hd;_TC= (struct _tuple23*)_TB;{struct _tuple23 _T1E=*_TC;_T19= _T1E.f2;}_T18= _T1D.tl;}{struct Cyc_Tcpat_Con_s*c=_T1C;struct Cyc_List_List*args=_T1B;struct Cyc_List_List*rest=_T1A;struct Cyc_List_List*dargs=_T19;struct Cyc_List_List*work2=_T18;
# 1448
struct Cyc_Tcpat_Pos_Tcpat_Term_desc_struct*td;td= _cycalloc(sizeof(struct Cyc_Tcpat_Pos_Tcpat_Term_desc_struct));_TD= td;_TD->tag= 0;_TE= td;_TE->f1= c;_TF= td;_T10= Cyc_List_rev(args);{struct Cyc_List_List*_T1D=_cycalloc(sizeof(struct Cyc_List_List));_T1D->hd= dsc;_T1D->tl= dargs;_T11= (struct Cyc_List_List*)_T1D;}({__typeof__(Cyc_List_append(_T10,_T11))_T1D=Cyc_List_append(_T10,_T11);_TF->f2= _T1D;});_T12= rest;_T13= td;_T14= (void*)_T13;_T15= work2;_T16= 
Cyc_Tcpat_build_desc(_T12,_T14,_T15);return _T16;}_TL1D0:;}}
# 1453
static void*Cyc_Tcpat_match(void*,struct Cyc_List_List*,void*,struct Cyc_List_List*,struct Cyc_List_List*,struct Cyc_Tcpat_Rhs*,struct Cyc_List_List*);struct _tuple25{void*f0;struct Cyc_Tcpat_Rhs*f1;};
# 1457
static void*Cyc_Tcpat_or_match(void*dsc,struct Cyc_List_List*allmrules){struct Cyc_Tcpat_Failure_Tcpat_Decision_struct*_T0;void*_T1;struct Cyc_List_List*_T2;void*_T3;struct _tuple25*_T4;void*_T5;struct Cyc_List_List*_T6;struct Cyc_Tcpat_Rhs*_T7;void*_T8;if(allmrules!=0)goto _TL1D1;{struct Cyc_Tcpat_Failure_Tcpat_Decision_struct*_T9=_cycalloc(sizeof(struct Cyc_Tcpat_Failure_Tcpat_Decision_struct));_T9->tag= 0;
# 1460
_T9->f1= dsc;_T0= (struct Cyc_Tcpat_Failure_Tcpat_Decision_struct*)_T9;}_T1= (void*)_T0;return _T1;_TL1D1: _T2= allmrules;{struct Cyc_List_List _T9=*_T2;_T3= _T9.hd;_T4= (struct _tuple25*)_T3;{struct _tuple25 _TA=*_T4;_T8= _TA.f0;_T7= _TA.f1;}_T6= _T9.tl;}{void*pat1=_T8;struct Cyc_Tcpat_Rhs*rhs1=_T7;struct Cyc_List_List*rulerest=_T6;_T5= 
# 1462
Cyc_Tcpat_match(pat1,0,dsc,0,0,rhs1,rulerest);return _T5;};}
# 1467
static void*Cyc_Tcpat_match_compile(struct Cyc_List_List*allmrules){struct Cyc_Tcpat_Neg_Tcpat_Term_desc_struct*_T0;void*_T1;struct Cyc_List_List*_T2;void*_T3;{struct Cyc_Tcpat_Neg_Tcpat_Term_desc_struct*_T4=_cycalloc(sizeof(struct Cyc_Tcpat_Neg_Tcpat_Term_desc_struct));_T4->tag= 1;
({__typeof__(Cyc_Tcpat_empty_con_set())_T5=Cyc_Tcpat_empty_con_set();_T4->f1= _T5;});_T0= (struct Cyc_Tcpat_Neg_Tcpat_Term_desc_struct*)_T4;}_T1= (void*)_T0;_T2= allmrules;_T3= Cyc_Tcpat_or_match(_T1,_T2);return _T3;}
# 1474
static void*Cyc_Tcpat_and_match(struct Cyc_List_List*ctx,struct Cyc_List_List*work,struct Cyc_Tcpat_Rhs*right_hand_side,struct Cyc_List_List*rules){struct Cyc_Tcpat_Success_Tcpat_Decision_struct*_T0;void*_T1;struct Cyc_List_List*_T2;struct Cyc_List_List*_T3;struct _tuple23*_T4;struct _tuple23*_T5;struct Cyc_List_List*_T6;struct Cyc_List_List*_T7;struct Cyc_List_List*_T8;struct _tuple23*_T9;struct _tuple23*_TA;struct Cyc_List_List*_TB;struct Cyc_List_List*_TC;struct Cyc_List_List*_TD;struct _tuple23*_TE;struct _tuple23*_TF;struct Cyc_List_List*_T10;struct Cyc_List_List*_T11;struct Cyc_List_List*_T12;struct Cyc_List_List*_T13;struct Cyc_Tcpat_Rhs*_T14;struct Cyc_List_List*_T15;void*_T16;struct Cyc_List_List*_T17;void*_T18;struct _tuple23*_T19;struct Cyc_Warn_String_Warn_Warg_struct _T1A;struct _fat_ptr _T1B;void*_T1C;void*_T1D;void*_T1E;struct _tuple23*_T1F;struct _tuple23*_T20;struct _tuple23*_T21;void*_T22;struct Cyc_List_List*_T23;void*_T24;struct Cyc_List_List*_T25;struct Cyc_List_List*_T26;struct Cyc_Tcpat_Rhs*_T27;struct Cyc_List_List*_T28;void*_T29;struct Cyc_List_List*_T2A;struct Cyc_List_List*_T2B;struct Cyc_List_List*_T2C;struct Cyc_List_List*_T2D;if(work!=0)goto _TL1D3;{struct Cyc_Tcpat_Success_Tcpat_Decision_struct*_T2E=_cycalloc(sizeof(struct Cyc_Tcpat_Success_Tcpat_Decision_struct));_T2E->tag= 1;
# 1478
_T2E->f1= right_hand_side;_T0= (struct Cyc_Tcpat_Success_Tcpat_Decision_struct*)_T2E;}_T1= (void*)_T0;return _T1;_TL1D3: _T2= work;_T3= (struct Cyc_List_List*)_T2;_T4= _T3->hd;_T5= (struct _tuple23*)_T4;_T6= _T5->f0;if(_T6!=0)goto _TL1D5;_T7= work;_T8= (struct Cyc_List_List*)_T7;_T9= _T8->hd;_TA= (struct _tuple23*)_T9;_TB= _TA->f1;if(_TB!=0)goto _TL1D7;_TC= work;_TD= (struct Cyc_List_List*)_TC;_TE= _TD->hd;_TF= (struct _tuple23*)_TE;_T10= _TF->f2;if(_T10!=0)goto _TL1D9;_T11= work;{struct Cyc_List_List _T2E=*_T11;_T2D= _T2E.tl;}{struct Cyc_List_List*workr=_T2D;_T12= 
# 1480
Cyc_Tcpat_norm_context(ctx);_T13= workr;_T14= right_hand_side;_T15= rules;_T16= Cyc_Tcpat_and_match(_T12,_T13,_T14,_T15);return _T16;}_TL1D9: goto _LL5;_TL1D7: goto _LL5;_TL1D5: _LL5: _T17= work;{struct Cyc_List_List _T2E=*_T17;_T18= _T2E.hd;_T19= (struct _tuple23*)_T18;{struct _tuple23 _T2F=*_T19;_T2D= _T2F.f0;_T2C= _T2F.f1;_T2B= _T2F.f2;}_T2A= _T2E.tl;}{struct Cyc_List_List*pats=_T2D;struct Cyc_List_List*objs=_T2C;struct Cyc_List_List*dscs=_T2B;struct Cyc_List_List*workr=_T2A;
# 1482
if(pats==0)goto _TL1DD;else{goto _TL1DF;}_TL1DF: if(objs==0)goto _TL1DD;else{goto _TL1DE;}_TL1DE: if(dscs==0)goto _TL1DD;else{goto _TL1DB;}
_TL1DD:{struct Cyc_Warn_String_Warn_Warg_struct _T2E;_T2E.tag= 0;({__typeof__(_tag_fat("tcpat:and_match: malformed work frame",sizeof(char),38U))_T2F=_tag_fat("tcpat:and_match: malformed work frame",sizeof(char),38U);_T2E.f1= _T2F;});_T1A= _T2E;}{struct Cyc_Warn_String_Warn_Warg_struct _T2E=_T1A;void*_T2F[1];_T2F[0]= & _T2E;_T1B= _tag_fat(_T2F,sizeof(void*),1);Cyc_Warn_impos2(_T1B);}goto _TL1DC;_TL1DB: _TL1DC: {
struct Cyc_List_List*_T2E=pats;struct Cyc_List_List*_T2F;void*_T30;{struct Cyc_List_List _T31=*_T2E;_T1C= _T31.hd;_T30= (void*)_T1C;_T2F= _T31.tl;}{void*pat1=_T30;struct Cyc_List_List*patr=_T2F;
struct Cyc_List_List*_T31=objs;struct Cyc_List_List*_T32;struct Cyc_List_List*_T33;{struct Cyc_List_List _T34=*_T31;_T1D= _T34.hd;_T33= (struct Cyc_List_List*)_T1D;_T32= _T34.tl;}{struct Cyc_List_List*obj1=_T33;struct Cyc_List_List*objr=_T32;
struct Cyc_List_List*_T34=dscs;struct Cyc_List_List*_T35;void*_T36;{struct Cyc_List_List _T37=*_T34;_T1E= _T37.hd;_T36= (void*)_T1E;_T35= _T37.tl;}{void*dsc1=_T36;struct Cyc_List_List*dscr=_T35;
struct _tuple23*wf;wf= _cycalloc(sizeof(struct _tuple23));_T1F= wf;_T1F->f0= patr;_T20= wf;_T20->f1= objr;_T21= wf;_T21->f2= dscr;_T22= pat1;_T23= obj1;_T24= dsc1;_T25= ctx;{struct Cyc_List_List*_T37=_cycalloc(sizeof(struct Cyc_List_List));
_T37->hd= wf;_T37->tl= workr;_T26= (struct Cyc_List_List*)_T37;}_T27= right_hand_side;_T28= rules;_T29= Cyc_Tcpat_match(_T22,_T23,_T24,_T25,_T26,_T27,_T28);return _T29;}}}}};}
# 1493
static struct Cyc_List_List*Cyc_Tcpat_getdargs(struct Cyc_Tcpat_Con_s*pcon,void*dsc){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Tcpat_Neg_Tcpat_Term_desc_struct*_T4;int _T5;struct Cyc_Tcpat_Con_s*_T6;int _T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;void*_TA;struct Cyc_List_List*_TB;struct Cyc_List_List*_TC;struct Cyc_Set_Set*_TD;_T0= dsc;_T1= (int*)_T0;_T2= *_T1;if(_T2!=1)goto _TL1E0;_T3= dsc;{struct Cyc_Tcpat_Neg_Tcpat_Term_desc_struct*_TE=(struct Cyc_Tcpat_Neg_Tcpat_Term_desc_struct*)_T3;_TD= _TE->f1;}{struct Cyc_Set_Set*ncs=_TD;{struct Cyc_Tcpat_Neg_Tcpat_Term_desc_struct*_TE=_cycalloc(sizeof(struct Cyc_Tcpat_Neg_Tcpat_Term_desc_struct));_TE->tag= 1;
# 1499
({__typeof__(Cyc_Tcpat_empty_con_set())_TF=Cyc_Tcpat_empty_con_set();_TE->f1= _TF;});_T4= (struct Cyc_Tcpat_Neg_Tcpat_Term_desc_struct*)_TE;}{void*any=(void*)_T4;
struct Cyc_List_List*res=0;{
int i=0;_TL1E5: _T5= i;_T6= pcon;_T7= _T6->arity;if(_T5 < _T7)goto _TL1E3;else{goto _TL1E4;}
_TL1E3:{struct Cyc_List_List*_TE=_cycalloc(sizeof(struct Cyc_List_List));_TE->hd= any;_TE->tl= res;_T8= (struct Cyc_List_List*)_TE;}res= _T8;
# 1501
i= i + 1;goto _TL1E5;_TL1E4:;}_T9= res;
# 1503
return _T9;}}_TL1E0: _TA= dsc;{struct Cyc_Tcpat_Pos_Tcpat_Term_desc_struct*_TE=(struct Cyc_Tcpat_Pos_Tcpat_Term_desc_struct*)_TA;_TC= _TE->f2;}{struct Cyc_List_List*dargs=_TC;_TB= dargs;
# 1505
return _TB;};}
# 1509
static void*Cyc_Tcpat_get_access(union Cyc_Tcpat_PatOrWhere pw,int i){union Cyc_Tcpat_PatOrWhere _T0;struct _union_PatOrWhere_where_clause _T1;unsigned _T2;struct Cyc_Tcpat_Dummy_Tcpat_Access_struct*_T3;struct Cyc_Tcpat_Dummy_Tcpat_Access_struct*_T4;void*_T5;union Cyc_Tcpat_PatOrWhere _T6;struct _union_PatOrWhere_pattern _T7;struct Cyc_Absyn_Pat*_T8;int*_T9;unsigned _TA;struct Cyc_Int_pa_PrintArg_struct _TB;struct _fat_ptr _TC;struct _fat_ptr _TD;struct Cyc_Tcpat_Deref_Tcpat_Access_struct*_TE;struct Cyc_Absyn_Pat*_TF;void*_T10;struct Cyc_List_List*_T11;struct Cyc_Tcpat_DatatypeField_Tcpat_Access_struct*_T12;int _T13;struct Cyc_List_List*_T14;void*_T15;struct Cyc_Absyn_Pat*_T16;void*_T17;void*_T18;void*_T19;void*_T1A;int*_T1B;unsigned _T1C;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1D;void*_T1E;int*_T1F;int _T20;void*_T21;struct Cyc_Absyn_Aggrdecl*_T22;struct Cyc_Absyn_AggrdeclImpl*_T23;struct Cyc_Absyn_AggrdeclImpl*_T24;struct Cyc_Absyn_Aggrdecl*_T25;struct Cyc_Absyn_AggrdeclImpl*_T26;struct _fat_ptr _T27;struct _fat_ptr _T28;intptr_t _T29;struct Cyc_List_List*_T2A;void*_T2B;struct _tuple18*_T2C;struct _tuple18 _T2D;struct Cyc_List_List*_T2E;void*_T2F;int*_T30;int _T31;struct Cyc_List_List*_T32;struct Cyc_List_List*_T33;void*_T34;struct Cyc_Tcpat_AggrField_Tcpat_Access_struct*_T35;struct Cyc_List_List*_T36;void*_T37;struct _tuple18*_T38;struct Cyc_Absyn_Pat*_T39;void*_T3A;void*_T3B;struct Cyc_String_pa_PrintArg_struct _T3C;struct _fat_ptr _T3D;struct _fat_ptr _T3E;struct Cyc_List_List*_T3F;struct Cyc_List_List*_T40;void*_T41;struct Cyc_Absyn_Aggrfield*_T42;struct Cyc_List_List*_T43;int _T44;struct Cyc_List_List*_T45;void*_T46;struct _tuple18*_T47;struct Cyc_List_List*_T48;void*_T49;int*_T4A;int _T4B;struct Cyc_List_List*_T4C;struct Cyc_List_List*_T4D;void*_T4E;int _T4F;struct Cyc_List_List*_T50;void*_T51;struct _tuple18*_T52;struct Cyc_Absyn_Pat*_T53;void*_T54;struct _fat_ptr _T55;struct _fat_ptr _T56;struct Cyc_List_List*_T57;struct Cyc_List_List*_T58;int _T59;struct Cyc_String_pa_PrintArg_struct _T5A;struct _fat_ptr*_T5B;struct _fat_ptr _T5C;struct _fat_ptr _T5D;struct _fat_ptr _T5E;struct Cyc_Tcpat_AggrField_Tcpat_Access_struct*_T5F;struct Cyc_List_List*_T60;void*_T61;struct Cyc_Absyn_Aggrfield*_T62;void*_T63;struct Cyc_String_pa_PrintArg_struct _T64;struct _fat_ptr _T65;struct _fat_ptr _T66;struct Cyc_Absyn_Pat*_T67;_T0= pw;_T1= _T0.where_clause;_T2= _T1.tag;if(_T2!=2)goto _TL1E6;_T3= & Cyc_Tcpat_Dummy_val;_T4= (struct Cyc_Tcpat_Dummy_Tcpat_Access_struct*)_T3;_T5= (void*)_T4;
# 1512
return _T5;_TL1E6: _T6= pw;_T7= _T6.pattern;_T67= _T7.val;{struct Cyc_Absyn_Pat*p=_T67;_T8= p;{
# 1514
void*_T68=_T8->r;struct Cyc_List_List*_T69;struct Cyc_Absyn_Datatypefield*_T6A;void*_T6B;_T9= (int*)_T68;_TA= *_T9;switch(_TA){case 5:{struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*_T6C=(struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*)_T68;_T6B= _T6C->f1;}{struct Cyc_Absyn_Pat*p2=_T6B;
# 1516
if(i==0)goto _TL1E9;{struct Cyc_Int_pa_PrintArg_struct _T6C;_T6C.tag= 1;
_T6C.f1= i;_TB= _T6C;}{struct Cyc_Int_pa_PrintArg_struct _T6C=_TB;void*_T6D[1];_T6D[0]= & _T6C;_TC= _tag_fat("get_access on pointer pattern with offset %d\n",sizeof(char),46U);_TD= _tag_fat(_T6D,sizeof(void*),1);Cyc_Warn_impos(_TC,_TD);}goto _TL1EA;_TL1E9: _TL1EA:{struct Cyc_Tcpat_Deref_Tcpat_Access_struct*_T6C=_cycalloc(sizeof(struct Cyc_Tcpat_Deref_Tcpat_Access_struct));_T6C->tag= 1;_TF= p2;
_T6C->f1= _TF->topt;_TE= (struct Cyc_Tcpat_Deref_Tcpat_Access_struct*)_T6C;}_T10= (void*)_TE;return _T10;}case 7:{struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*_T6C=(struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*)_T68;_T6B= _T6C->f1;_T6A= _T6C->f2;_T69= _T6C->f3;}{struct Cyc_Absyn_Datatypedecl*tud=_T6B;struct Cyc_Absyn_Datatypefield*tuf=_T6A;struct Cyc_List_List*args=_T69;
# 1520
int orig_i=i;
_TL1EE: if(i!=0)goto _TL1EC;else{goto _TL1ED;}
_TL1EC: _T11= 
# 1521
_check_null(args);args= _T11->tl;i= i + -1;goto _TL1EE;_TL1ED:{struct Cyc_Tcpat_DatatypeField_Tcpat_Access_struct*_T6C=_cycalloc(sizeof(struct Cyc_Tcpat_DatatypeField_Tcpat_Access_struct));_T6C->tag= 2;
# 1523
_T6C->f1= tud;_T6C->f2= tuf;_T13= orig_i;_T6C->f3= (unsigned)_T13;_T14= _check_null(args);_T15= _T14->hd;_T16= (struct Cyc_Absyn_Pat*)_T15;_T17= _T16->topt;({__typeof__(_check_null(_T17))_T6D=_check_null(_T17);_T6C->f4= _T6D;});_T12= (struct Cyc_Tcpat_DatatypeField_Tcpat_Access_struct*)_T6C;}_T18= (void*)_T12;return _T18;}case 6:{struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T6C=(struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_T68;_T19= _T6C->f1;_T6B= (void*)_T19;_T69= _T6C->f4;}{void*atype=_T6B;struct Cyc_List_List*dlps=_T69;
# 1525
struct Cyc_List_List*fields;
intptr_t is_tagged=(intptr_t)0;_T1A= 
_check_null(atype);{void*_T6C=Cyc_Absyn_compress(_T1A);struct Cyc_List_List*_T6D;union Cyc_Absyn_AggrInfo _T6E;_T1B= (int*)_T6C;_T1C= *_T1B;switch(_T1C){case 0: _T1D= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T6C;_T1E= _T1D->f1;_T1F= (int*)_T1E;_T20= *_T1F;if(_T20!=24)goto _TL1F0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T6F=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T6C;_T21= _T6F->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T70=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T21;_T6E= _T70->f1;}}{union Cyc_Absyn_AggrInfo ainfo=_T6E;
# 1529
struct Cyc_Absyn_Aggrdecl*ad=Cyc_Absyn_get_known_aggrdecl(ainfo);_T22= ad;_T23= _T22->impl;_T24= 
_check_null(_T23);is_tagged= _T24->tagged;_T25= ad;_T26= _T25->impl;
fields= _T26->fields;goto _LLE;}_TL1F0: goto _LL13;case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T6F=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T6C;_T6D= _T6F->f3;}{struct Cyc_List_List*fs=_T6D;
# 1534
fields= fs;goto _LLE;}default: _LL13: _T27= 
# 1537
_tag_fat("bad type in aggr pattern",sizeof(char),25U);_T28= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T27,_T28);}_LLE:;}_T29= is_tagged;
# 1539
if(!_T29)goto _TL1F2;_T2A= 
_check_null(dlps);_T2B= _T2A->hd;_T2C= (struct _tuple18*)_T2B;_T2D= *_T2C;{struct Cyc_List_List*_T6C=_T2D.f0;struct _fat_ptr*_T6D;if(_T6C==0)goto _TL1F4;_T2E= (struct Cyc_List_List*)_T6C;_T2F= _T2E->hd;_T30= (int*)_T2F;_T31= *_T30;if(_T31!=1)goto _TL1F6;_T32= (struct Cyc_List_List*)_T6C;_T33= _T32->tl;if(_T33!=0)goto _TL1F8;{struct Cyc_List_List _T6E=*_T6C;_T34= _T6E.hd;{struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_T6F=(struct Cyc_Absyn_FieldName_Absyn_Designator_struct*)_T34;_T6D= _T6F->f1;}}{struct _fat_ptr*f=_T6D;{struct Cyc_Tcpat_AggrField_Tcpat_Access_struct*_T6E=_cycalloc(sizeof(struct Cyc_Tcpat_AggrField_Tcpat_Access_struct));_T6E->tag= 3;
# 1542
_T6E->f1= atype;_T6E->f2= is_tagged;_T6E->f3= f;_T36= dlps;_T37= _T36->hd;_T38= (struct _tuple18*)_T37;_T39= _T38->f1;_T3A= _T39->topt;({__typeof__(_check_null(_T3A))_T6F=_check_null(_T3A);_T6E->f4= _T6F;});_T35= (struct Cyc_Tcpat_AggrField_Tcpat_Access_struct*)_T6E;}_T3B= (void*)_T35;return _T3B;}_TL1F8: goto _LL18;_TL1F6: goto _LL18;_TL1F4: _LL18:{struct Cyc_String_pa_PrintArg_struct _T6E;_T6E.tag= 0;
# 1544
({__typeof__(Cyc_Absynpp_pat2string(p))_T6F=Cyc_Absynpp_pat2string(p);_T6E.f1= _T6F;});_T3C= _T6E;}{struct Cyc_String_pa_PrintArg_struct _T6E=_T3C;void*_T6F[1];_T6F[0]= & _T6E;_T3D= _tag_fat("get_access on bad aggr pattern: %s",sizeof(char),35U);_T3E= _tag_fat(_T6F,sizeof(void*),1);Cyc_Warn_impos(_T3D,_T3E);};}goto _TL1F3;_TL1F2: _TL1F3: {
# 1547
int orig_i=i;
_TL1FD: if(i!=0)goto _TL1FB;else{goto _TL1FC;}
_TL1FB: _T3F= _check_null(fields);fields= _T3F->tl;
# 1548
i= i + -1;goto _TL1FD;_TL1FC: _T40= 
# 1550
_check_null(fields);_T41= _T40->hd;_T42= (struct Cyc_Absyn_Aggrfield*)_T41;{struct _fat_ptr*name=_T42->name;
void*field_type=Cyc_Absyn_void_type;
_TL201: _T43= dlps;_T44= (int)_T43;if(_T44!=0)goto _TL1FF;else{goto _TL200;}
_TL1FF: _T45= dlps;_T46= _T45->hd;_T47= (struct _tuple18*)_T46;{struct Cyc_List_List*_T6C=_T47->f0;struct _fat_ptr*_T6D;if(_T6C==0)goto _TL202;_T48= (struct Cyc_List_List*)_T6C;_T49= _T48->hd;_T4A= (int*)_T49;_T4B= *_T4A;if(_T4B!=1)goto _TL204;_T4C= (struct Cyc_List_List*)_T6C;_T4D= _T4C->tl;if(_T4D!=0)goto _TL206;{struct Cyc_List_List _T6E=*_T6C;_T4E= _T6E.hd;{struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_T6F=(struct Cyc_Absyn_FieldName_Absyn_Designator_struct*)_T4E;_T6D= _T6F->f1;}}{struct _fat_ptr*f=_T6D;_T4F= 
# 1555
Cyc_strptrcmp(f,name);if(_T4F==0)goto _TL208;goto _TL1FE;_TL208: _T50= dlps;_T51= _T50->hd;_T52= (struct _tuple18*)_T51;_T53= _T52->f1;_T54= _T53->topt;
# 1557
field_type= _check_null(_T54);goto _LL1A;}_TL206: goto _LL1D;_TL204: goto _LL1D;_TL202: _LL1D: _T55= 
# 1560
_tag_fat("get_access bad designator list",sizeof(char),31U);_T56= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T55,_T56);_LL1A:;}goto _TL200;_TL1FE: _T57= dlps;
# 1552
dlps= _T57->tl;goto _TL201;_TL200: _T58= dlps;_T59= (int)_T58;
# 1564
if(_T59!=0)goto _TL20A;{struct Cyc_String_pa_PrintArg_struct _T6C;_T6C.tag= 0;_T5B= name;_T5C= *_T5B;
_T6C.f1= _T5C;_T5A= _T6C;}{struct Cyc_String_pa_PrintArg_struct _T6C=_T5A;void*_T6D[1];_T6D[0]= & _T6C;_T5D= _tag_fat("get_access can't find field %s",sizeof(char),31U);_T5E= _tag_fat(_T6D,sizeof(void*),1);Cyc_Warn_impos(_T5D,_T5E);}goto _TL20B;_TL20A: _TL20B:{struct Cyc_Tcpat_AggrField_Tcpat_Access_struct*_T6C=_cycalloc(sizeof(struct Cyc_Tcpat_AggrField_Tcpat_Access_struct));_T6C->tag= 3;
_T6C->f1= atype;_T6C->f2= is_tagged;_T60= fields;_T61= _T60->hd;_T62= (struct Cyc_Absyn_Aggrfield*)_T61;_T6C->f3= _T62->name;_T6C->f4= field_type;_T5F= (struct Cyc_Tcpat_AggrField_Tcpat_Access_struct*)_T6C;}_T63= (void*)_T5F;return _T63;}}}default:{struct Cyc_String_pa_PrintArg_struct _T6C;_T6C.tag= 0;
# 1568
({__typeof__(Cyc_Absynpp_pat2string(p))_T6D=Cyc_Absynpp_pat2string(p);_T6C.f1= _T6D;});_T64= _T6C;}{struct Cyc_String_pa_PrintArg_struct _T6C=_T64;void*_T6D[1];_T6D[0]= & _T6C;_T65= _tag_fat("get_access on bad pattern: %s",sizeof(char),30U);_T66= _tag_fat(_T6D,sizeof(void*),1);Cyc_Warn_impos(_T65,_T66);}};}};}struct _tuple26{struct Cyc_List_List*f0;struct Cyc_Tcpat_Con_s*f1;};
# 1574
static struct Cyc_List_List*Cyc_Tcpat_getoarg(struct _tuple26*env,int i){struct _tuple26*_T0;struct Cyc_Tcpat_Con_s*_T1;union Cyc_Tcpat_PatOrWhere _T2;int _T3;struct Cyc_List_List*_T4;struct Cyc_Tcpat_PathNode*_T5;struct Cyc_Tcpat_Con_s*_T6;struct Cyc_Tcpat_Con_s*_T7;struct Cyc_List_List*_T8;_T0= env;{struct _tuple26 _T9=*_T0;_T8= _T9.f0;_T7= _T9.f1;}{struct Cyc_List_List*obj=_T8;struct Cyc_Tcpat_Con_s*pcon=_T7;_T1= pcon;_T2= _T1->orig_pat;_T3= i;{
# 1576
void*acc=Cyc_Tcpat_get_access(_T2,_T3);{struct Cyc_List_List*_T9=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Tcpat_PathNode*_TA=_cycalloc(sizeof(struct Cyc_Tcpat_PathNode));_T6= pcon;
_TA->orig_pat= _T6->orig_pat;_TA->access= acc;_T5= (struct Cyc_Tcpat_PathNode*)_TA;}_T9->hd= _T5;_T9->tl= obj;_T4= (struct Cyc_List_List*)_T9;}return _T4;}}}static struct Cyc_List_List*Cyc_Tcpat_getoarg(struct _tuple26*,int);static void*Cyc_Tcpat_getoarg__entry(const struct _CycFn*self,void*a0,int a1){return(void*)Cyc_Tcpat_getoarg((struct _tuple26*)a0,a1);}static const struct _CycFn Cyc_Tcpat_getoarg__fn={(void(*)(void))Cyc_Tcpat_getoarg__entry,(void(*)(void))Cyc_Tcpat_getoarg};
# 1579
static struct Cyc_List_List*Cyc_Tcpat_getoargs(struct Cyc_Tcpat_Con_s*pcon,struct Cyc_List_List*obj){struct _tuple26 _T0;struct Cyc_Tcpat_Con_s*_T1;int _T2;const struct _CycFn*_T3;struct _tuple26*_T4;void*_T5;struct Cyc_List_List*_T6;{struct _tuple26 _T7;
_T7.f0= obj;_T7.f1= pcon;_T0= _T7;}{struct _tuple26 env=_T0;_T1= pcon;_T2= _T1->arity;_T3= & Cyc_Tcpat_getoarg__fn;_T4= & env;_T5= (void*)_T4;_T6= 
Cyc_List_tabulate_c(_T2,_T3,_T5);return _T6;}}
# 1587
static void*Cyc_Tcpat_match(void*p,struct Cyc_List_List*obj,void*dsc,struct Cyc_List_List*ctx,struct Cyc_List_List*work,struct Cyc_Tcpat_Rhs*right_hand_side,struct Cyc_List_List*rules){void*_T0;int*_T1;int _T2;struct Cyc_List_List*_T3;struct Cyc_List_List*_T4;struct Cyc_Tcpat_Rhs*_T5;struct Cyc_List_List*_T6;void*_T7;void*_T8;int _T9;struct Cyc_List_List*_TA;struct _tuple24*_TB;struct Cyc_List_List*_TC;struct _tuple23*_TD;struct _tuple23*_TE;struct _tuple23*_TF;struct Cyc_List_List*_T10;struct Cyc_List_List*_T11;void*_T12;void*_T13;struct Cyc_List_List*_T14;void*_T15;struct Cyc_List_List*_T16;struct _tuple24*_T17;struct Cyc_List_List*_T18;struct _tuple23*_T19;struct _tuple23*_T1A;struct _tuple23*_T1B;struct Cyc_List_List*_T1C;struct Cyc_List_List*_T1D;struct Cyc_List_List*_T1E;void*_T1F;struct Cyc_List_List*_T20;void*_T21;struct Cyc_List_List*_T22;void*_T23;struct Cyc_List_List*_T24;struct Cyc_Tcpat_Con_s*_T25;_T0= p;_T1= (int*)_T0;_T2= *_T1;if(_T2!=0)goto _TL20C;_T3= 
# 1591
Cyc_Tcpat_augment(ctx,dsc);_T4= work;_T5= right_hand_side;_T6= rules;_T7= Cyc_Tcpat_and_match(_T3,_T4,_T5,_T6);return _T7;_TL20C: _T8= p;{struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*_T26=(struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*)_T8;_T25= _T26->f1;_T24= _T26->f2;}{struct Cyc_Tcpat_Con_s*pcon=_T25;struct Cyc_List_List*pargs=_T24;
# 1593
enum Cyc_Tcpat_Answer _T26=Cyc_Tcpat_static_match(pcon,dsc);_T9= (int)_T26;switch(_T9){case Cyc_Tcpat_Yes:  {
# 1595
struct Cyc_List_List*ctx2;ctx2= _cycalloc(sizeof(struct Cyc_List_List));_TA= ctx2;{struct _tuple24*_T27=_cycalloc(sizeof(struct _tuple24));_T27->f0= pcon;_T27->f1= 0;_TB= (struct _tuple24*)_T27;}_TA->hd= _TB;_TC= ctx2;_TC->tl= ctx;{
struct _tuple23*work_frame;work_frame= _cycalloc(sizeof(struct _tuple23));_TD= work_frame;_TD->f0= pargs;_TE= work_frame;({__typeof__(Cyc_Tcpat_getoargs(pcon,obj))_T27=Cyc_Tcpat_getoargs(pcon,obj);_TE->f1= _T27;});_TF= work_frame;({__typeof__(Cyc_Tcpat_getdargs(pcon,dsc))_T27=Cyc_Tcpat_getdargs(pcon,dsc);_TF->f2= _T27;});{
struct Cyc_List_List*work2;work2= _cycalloc(sizeof(struct Cyc_List_List));_T10= work2;_T10->hd= work_frame;_T11= work2;_T11->tl= work;_T12= 
Cyc_Tcpat_and_match(ctx2,work2,right_hand_side,rules);return _T12;}}}case Cyc_Tcpat_No: _T13= 
# 1600
Cyc_Tcpat_build_desc(ctx,dsc,work);_T14= rules;_T15= Cyc_Tcpat_or_match(_T13,_T14);return _T15;default:  {
# 1602
struct Cyc_List_List*ctx2;ctx2= _cycalloc(sizeof(struct Cyc_List_List));_T16= ctx2;{struct _tuple24*_T27=_cycalloc(sizeof(struct _tuple24));_T27->f0= pcon;_T27->f1= 0;_T17= (struct _tuple24*)_T27;}_T16->hd= _T17;_T18= ctx2;_T18->tl= ctx;{
struct _tuple23*work_frame;work_frame= _cycalloc(sizeof(struct _tuple23));_T19= work_frame;_T19->f0= pargs;_T1A= work_frame;({__typeof__(Cyc_Tcpat_getoargs(pcon,obj))_T27=Cyc_Tcpat_getoargs(pcon,obj);_T1A->f1= _T27;});_T1B= work_frame;({__typeof__(Cyc_Tcpat_getdargs(pcon,dsc))_T27=Cyc_Tcpat_getdargs(pcon,dsc);_T1B->f2= _T27;});{
struct Cyc_List_List*work2;work2= _cycalloc(sizeof(struct Cyc_List_List));_T1C= work2;_T1C->hd= work_frame;_T1D= work2;_T1D->tl= work;{
void*s=Cyc_Tcpat_and_match(ctx2,work2,right_hand_side,rules);_T1E= ctx;_T1F= 
Cyc_Tcpat_add_neg(dsc,pcon);_T20= work;_T21= Cyc_Tcpat_build_desc(_T1E,_T1F,_T20);_T22= rules;{void*f=Cyc_Tcpat_or_match(_T21,_T22);_T23= 
Cyc_Tcpat_ifeq(obj,pcon,s,f);return _T23;}}}}}};};}
# 1617
static void Cyc_Tcpat_check_exhaust_overlap(void*d,const struct _CycFn*not_exhaust,void*env1,const struct _CycFn*rhs_appears,void*env2,intptr_t*exhaust_done){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;intptr_t*_T5;intptr_t _T6;void(*_T7)(void);void(*_T8)(const struct _CycFn*self,void*,void*);intptr_t*_T9;void*_TA;void(*_TB)(void);void(*_TC)(const struct _CycFn*self,void*,void*);void*_TD;struct Cyc_Tcpat_Rhs*_TE;void*_TF;void*_T10;void*_T11;struct Cyc_List_List*_T12;void*_T13;struct _tuple0*_T14;void*_T15;const struct _CycFn*_T16;void*_T17;const struct _CycFn*_T18;void*_T19;intptr_t*_T1A;struct Cyc_List_List*_T1B;void*_T1C;const struct _CycFn*_T1D;void*_T1E;const struct _CycFn*_T1F;void*_T20;intptr_t*_T21;struct Cyc_List_List*_T22;void*_T23;_T0= d;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= d;{struct Cyc_Tcpat_Failure_Tcpat_Decision_struct*_T24=(struct Cyc_Tcpat_Failure_Tcpat_Decision_struct*)_T3;_T4= _T24->f1;_T23= (void*)_T4;}{void*td=_T23;_T5= exhaust_done;_T6= *_T5;
# 1622
if(_T6)goto _TL210;else{goto _TL212;}
_TL212:{const struct _CycFn*_T24=not_exhaust;_T7= _T24->call;_T8= (void(*)(const struct _CycFn*self,void*,void*))_T7;_T8(_T24,env1,td);}_T9= exhaust_done;
*_T9= (intptr_t)1;goto _TL211;_TL210: _TL211: goto _LL0;}case 1: _TA= d;{struct Cyc_Tcpat_Success_Tcpat_Decision_struct*_T24=(struct Cyc_Tcpat_Success_Tcpat_Decision_struct*)_TA;_T23= _T24->f1;}{struct Cyc_Tcpat_Rhs*r=_T23;{const struct _CycFn*_T24=rhs_appears;_TB= _T24->call;_TC= (void(*)(const struct _CycFn*self,void*,void*))_TB;_TD= env2;_TE= r;_TF= (void*)_TE;_TC(_T24,_TD,_TF);}goto _LL0;}default: _T10= d;{struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct*_T24=(struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct*)_T10;_T22= _T24->f2;_T11= _T24->f3;_T23= (void*)_T11;}{struct Cyc_List_List*cases=_T22;void*def=_T23;
# 1631
_TL216: if(cases!=0)goto _TL214;else{goto _TL215;}
_TL214: _T12= cases;_T13= _T12->hd;_T14= (struct _tuple0*)_T13;{struct _tuple0 _T24=*_T14;void*_T25;_T25= _T24.f1;{void*d=_T25;_T15= d;_T16= not_exhaust;_T17= env1;_T18= rhs_appears;_T19= env2;_T1A= exhaust_done;
Cyc_Tcpat_check_exhaust_overlap(_T15,_T16,_T17,_T18,_T19,_T1A);}}_T1B= cases;
# 1631
cases= _T1B->tl;goto _TL216;_TL215: _T1C= def;_T1D= not_exhaust;_T1E= env1;_T1F= rhs_appears;_T20= env2;_T21= exhaust_done;
# 1635
Cyc_Tcpat_check_exhaust_overlap(_T1C,_T1D,_T1E,_T1F,_T20,_T21);goto _LL0;}}_LL0:;}
# 1644
static struct _tuple25*Cyc_Tcpat_get_match(int*ctr,struct Cyc_Absyn_Switch_clause*swc){struct Cyc_Absyn_Switch_clause*_T0;struct Cyc_Absyn_Pat*_T1;struct Cyc_Tcpat_Rhs*_T2;struct Cyc_Tcpat_Rhs*_T3;struct Cyc_Absyn_Switch_clause*_T4;struct Cyc_Absyn_Pat*_T5;struct Cyc_Tcpat_Rhs*_T6;struct Cyc_Absyn_Switch_clause*_T7;struct Cyc_Absyn_Switch_clause*_T8;struct Cyc_Absyn_Exp*_T9;union Cyc_Tcpat_PatOrWhere _TA;struct Cyc_Absyn_Switch_clause*_TB;struct Cyc_List_List*_TC;int*_TD;int _TE;union Cyc_Tcpat_PatOrWhere _TF;struct _fat_ptr _T10;union Cyc_Tcpat_PatOrWhere _T11;int*_T12;int*_T13;int _T14;struct Cyc_List_List*_T15;struct Cyc_Tcpat_Any_Tcpat_Simple_pat_struct*_T16;struct _fat_ptr _T17;union Cyc_Tcpat_PatOrWhere _T18;struct _tuple25*_T19;_T0= swc;_T1= _T0->pattern;{
void*sp0=Cyc_Tcpat_compile_pat(_T1);
struct Cyc_Tcpat_Rhs*rhs;rhs= _cycalloc(sizeof(struct Cyc_Tcpat_Rhs));_T2= rhs;_T2->used= (intptr_t)0;_T3= rhs;_T4= swc;_T5= _T4->pattern;_T3->pat_loc= _T5->loc;_T6= rhs;_T7= swc;_T6->rhs= _T7->body;{
void*sp;_T8= swc;_T9= _T8->where_clause;
if(_T9==0)goto _TL217;{union Cyc_Tcpat_PatOrWhere _T1A;_T1A.where_clause.tag= 2U;_TB= swc;
_T1A.where_clause.val= _TB->where_clause;_TA= _T1A;}{union Cyc_Tcpat_PatOrWhere w=_TA;{void*_T1A[2];
_T1A[0]= sp0;_TD= ctr;_TE= *_TD;_TF= w;({__typeof__(Cyc_Tcpat_int_pat(_TE,_TF))_T1B=Cyc_Tcpat_int_pat(_TE,_TF);_T1A[1]= _T1B;});_T10= _tag_fat(_T1A,sizeof(void*),2);_TC= Cyc_List_list(_T10);}_T11= w;sp= Cyc_Tcpat_tuple_pat(_TC,_T11);_T12= ctr;_T13= ctr;_T14= *_T13;
*_T12= _T14 + 1;}goto _TL218;
# 1653
_TL217:{void*_T1A[2];_T1A[0]= sp0;{struct Cyc_Tcpat_Any_Tcpat_Simple_pat_struct*_T1B=_cycalloc(sizeof(struct Cyc_Tcpat_Any_Tcpat_Simple_pat_struct));_T1B->tag= 0;_T16= (struct Cyc_Tcpat_Any_Tcpat_Simple_pat_struct*)_T1B;}_T1A[1]= (void*)_T16;_T17= _tag_fat(_T1A,sizeof(void*),2);_T15= Cyc_List_list(_T17);}{union Cyc_Tcpat_PatOrWhere _T1A;_T1A.where_clause.tag= 2U;_T1A.where_clause.val= 0;_T18= _T1A;}sp= Cyc_Tcpat_tuple_pat(_T15,_T18);_TL218:{struct _tuple25*_T1A=_cycalloc(sizeof(struct _tuple25));
_T1A->f0= sp;_T1A->f1= rhs;_T19= (struct _tuple25*)_T1A;}return _T19;}}}char Cyc_Tcpat_Desc2string[12U]="Desc2string";struct Cyc_Tcpat_Desc2string_exn_struct{char*tag;};
# 1659
struct Cyc_Tcpat_Desc2string_exn_struct Cyc_Tcpat_Desc2string_val={Cyc_Tcpat_Desc2string};
# 1661
static struct _fat_ptr Cyc_Tcpat_descs2string(struct Cyc_List_List*);
static struct _fat_ptr Cyc_Tcpat_desc2string(void*d){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Tcpat_Con_s*_T4;struct Cyc_Tcpat_Con_s*_T5;struct _union_PatOrWhere_where_clause _T6;unsigned _T7;struct Cyc_List_List*_T8;void*_T9;struct _fat_ptr _TA;struct _union_PatOrWhere_pattern _TB;struct Cyc_Absyn_Pat*_TC;int*_TD;unsigned _TE;struct _fat_ptr _TF;struct Cyc_Absyn_Vardecl*_T10;struct _tuple2*_T11;struct _fat_ptr _T12;struct _fat_ptr _T13;struct Cyc_String_pa_PrintArg_struct _T14;struct Cyc_Absyn_Vardecl*_T15;struct _tuple2*_T16;struct _fat_ptr _T17;struct _fat_ptr _T18;struct _fat_ptr _T19;struct Cyc_String_pa_PrintArg_struct _T1A;struct Cyc_Absyn_Vardecl*_T1B;struct _tuple2*_T1C;struct Cyc_String_pa_PrintArg_struct _T1D;struct Cyc_Absyn_Tvar*_T1E;struct _fat_ptr*_T1F;struct _fat_ptr _T20;struct _fat_ptr _T21;struct _fat_ptr _T22;struct Cyc_String_pa_PrintArg_struct _T23;struct _fat_ptr _T24;struct _fat_ptr _T25;void*_T26;void*_T27;int*_T28;unsigned _T29;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2A;void*_T2B;int*_T2C;int _T2D;void*_T2E;struct Cyc_Absyn_Aggrdecl*_T2F;enum Cyc_Absyn_AggrKind _T30;int _T31;struct Cyc_List_List*_T32;struct Cyc_List_List*_T33;struct _tuple18*_T34;struct _tuple18*_T35;struct Cyc_List_List*_T36;struct Cyc_List_List*_T37;struct Cyc_List_List*_T38;struct _tuple18*_T39;struct _tuple18*_T3A;struct Cyc_List_List*_T3B;struct Cyc_List_List*_T3C;void*_T3D;int*_T3E;int _T3F;struct Cyc_List_List*_T40;void*_T41;struct _tuple18*_T42;struct Cyc_List_List*_T43;void*_T44;struct _fat_ptr _T45;struct Cyc_String_pa_PrintArg_struct _T46;struct Cyc_Absyn_Aggrdecl*_T47;struct _tuple2*_T48;struct Cyc_String_pa_PrintArg_struct _T49;struct _fat_ptr*_T4A;struct Cyc_String_pa_PrintArg_struct _T4B;struct _fat_ptr _T4C;struct _fat_ptr _T4D;struct _fat_ptr _T4E;struct Cyc_String_pa_PrintArg_struct _T4F;struct Cyc_Absyn_Aggrdecl*_T50;struct _tuple2*_T51;struct Cyc_String_pa_PrintArg_struct _T52;struct _fat_ptr _T53;struct _fat_ptr _T54;intptr_t _T55;struct _fat_ptr _T56;struct Cyc_String_pa_PrintArg_struct _T57;struct _fat_ptr _T58;struct _fat_ptr _T59;struct _fat_ptr _T5A;struct Cyc_String_pa_PrintArg_struct _T5B;struct _fat_ptr _T5C;struct _fat_ptr _T5D;struct Cyc_Warn_String_Warn_Warg_struct _T5E;struct _fat_ptr _T5F;struct _fat_ptr _T60;struct Cyc_String_pa_PrintArg_struct _T61;struct Cyc_Absyn_Datatypefield*_T62;struct _tuple2*_T63;struct _fat_ptr _T64;struct _fat_ptr _T65;struct _fat_ptr _T66;struct Cyc_String_pa_PrintArg_struct _T67;struct Cyc_Absyn_Datatypefield*_T68;struct _tuple2*_T69;struct Cyc_String_pa_PrintArg_struct _T6A;struct _fat_ptr _T6B;struct _fat_ptr _T6C;struct _fat_ptr _T6D;struct _fat_ptr _T6E;struct Cyc_Int_pa_PrintArg_struct _T6F;struct _fat_ptr _T70;struct _fat_ptr _T71;struct _fat_ptr _T72;struct Cyc_Int_pa_PrintArg_struct _T73;char _T74;struct _fat_ptr _T75;struct _fat_ptr _T76;struct _fat_ptr _T77;struct Cyc_Absyn_Enumfield*_T78;struct _tuple2*_T79;struct _fat_ptr _T7A;struct _fat_ptr _T7B;struct Cyc_Tcpat_Desc2string_exn_struct*_T7C;struct Cyc_Tcpat_Desc2string_exn_struct*_T7D;void*_T7E;intptr_t _T7F;struct _fat_ptr _T80;void*_T81;struct Cyc_Tcpat_Con_s*_T82;union Cyc_Tcpat_PatOrWhere _T83;struct _union_PatOrWhere_where_clause _T84;unsigned _T85;struct Cyc_Tcpat_Desc2string_exn_struct*_T86;struct Cyc_Tcpat_Desc2string_exn_struct*_T87;struct Cyc_Absyn_Pat*_T88;struct Cyc_Tcpat_Con_s*_T89;struct _union_PatOrWhere_pattern _T8A;unsigned _T8B;struct _union_PatOrWhere_pattern _T8C;struct Cyc_Absyn_Pat*_T8D;void*_T8E;void*_T8F;int*_T90;unsigned _T91;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T92;void*_T93;int*_T94;unsigned _T95;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T96;void*_T97;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T98;enum Cyc_Absyn_Size_of _T99;struct Cyc_Set_Set*_T9A;int _T9B;char _T9C;struct Cyc_Absyn_Pat*_T9D;struct Cyc_Tcpat_Con_s*_T9E;void*_T9F;intptr_t _TA0;struct _fat_ptr _TA1;struct Cyc_Int_pa_PrintArg_struct _TA2;struct _fat_ptr _TA3;struct _fat_ptr _TA4;struct Cyc_Tcpat_Desc2string_exn_struct*_TA5;struct Cyc_Tcpat_Desc2string_exn_struct*_TA6;struct Cyc_Set_Set*_TA7;unsigned _TA8;int _TA9;struct Cyc_Tcpat_Con_s*_TAA;union Cyc_Tcpat_PatOrWhere _TAB;struct Cyc_Tcpat_Con_s*_TAC;void*_TAD;intptr_t _TAE;struct _fat_ptr _TAF;struct Cyc_Int_pa_PrintArg_struct _TB0;unsigned _TB1;struct _fat_ptr _TB2;struct _fat_ptr _TB3;struct Cyc_Tcpat_Desc2string_exn_struct*_TB4;struct Cyc_Tcpat_Desc2string_exn_struct*_TB5;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB6;void*_TB7;struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*_TB8;union Cyc_Absyn_DatatypeInfo _TB9;struct _union_DatatypeInfo_KnownDatatype _TBA;unsigned _TBB;void*_TBC;union Cyc_Absyn_DatatypeInfo _TBD;struct _union_DatatypeInfo_KnownDatatype _TBE;struct Cyc_Absyn_Datatypedecl**_TBF;struct Cyc_Absyn_Datatypedecl*_TC0;intptr_t _TC1;struct Cyc_Tcpat_Desc2string_exn_struct*_TC2;struct Cyc_Tcpat_Desc2string_exn_struct*_TC3;struct Cyc_Absyn_Datatypedecl*_TC4;struct Cyc_Core_Opt*_TC5;struct Cyc_Core_Opt*_TC6;void*_TC7;struct Cyc_List_List*_TC8;uintptr_t _TC9;struct Cyc_List_List*_TCA;void*_TCB;struct Cyc_Absyn_Datatypefield*_TCC;struct _tuple2*_TCD;struct _tuple2 _TCE;struct _fat_ptr*_TCF;struct Cyc_List_List*_TD0;void*_TD1;struct Cyc_Absyn_Datatypefield*_TD2;struct Cyc_Set_Set*_TD3;struct Cyc_Tcpat_Con_s*_TD4;struct Cyc_Tcpat_Con_s*_TD5;void*_TD6;intptr_t _TD7;struct _fat_ptr _TD8;int _TD9;struct _fat_ptr _TDA;struct Cyc_String_pa_PrintArg_struct _TDB;struct _fat_ptr _TDC;struct _fat_ptr _TDD;struct Cyc_List_List*_TDE;struct Cyc_Tcpat_Desc2string_exn_struct*_TDF;struct Cyc_Tcpat_Desc2string_exn_struct*_TE0;void*_TE1;struct Cyc_Absyn_Aggrdecl*_TE2;enum Cyc_Absyn_AggrKind _TE3;int _TE4;struct Cyc_Tcpat_Desc2string_exn_struct*_TE5;struct Cyc_Tcpat_Desc2string_exn_struct*_TE6;struct Cyc_Absyn_Aggrdecl*_TE7;struct Cyc_Absyn_AggrdeclImpl*_TE8;struct Cyc_Absyn_AggrdeclImpl*_TE9;struct Cyc_Absyn_Aggrdecl*_TEA;struct _fat_ptr*_TEB;struct Cyc_List_List*_TEC;uintptr_t _TED;struct Cyc_List_List*_TEE;void*_TEF;struct Cyc_Absyn_Aggrfield*_TF0;struct _fat_ptr*_TF1;struct Cyc_Set_Set*_TF2;struct Cyc_Tcpat_Con_s*_TF3;struct Cyc_Tcpat_Con_s*_TF4;void*_TF5;intptr_t _TF6;struct _fat_ptr _TF7;struct Cyc_String_pa_PrintArg_struct _TF8;struct Cyc_String_pa_PrintArg_struct _TF9;struct _fat_ptr _TFA;struct _fat_ptr _TFB;struct Cyc_List_List*_TFC;struct Cyc_Tcpat_Desc2string_exn_struct*_TFD;struct Cyc_Tcpat_Desc2string_exn_struct*_TFE;struct Cyc_Absyn_PtrInfo _TFF;struct Cyc_Absyn_PtrAtts _T100;intptr_t _T101;void*_T102;intptr_t _T103;struct Cyc_Set_Set*_T104;struct Cyc_Tcpat_Con_s*_T105;void*_T106;intptr_t _T107;struct _fat_ptr _T108;struct _fat_ptr _T109;struct Cyc_Tcpat_Desc2string_exn_struct*_T10A;struct Cyc_Tcpat_Desc2string_exn_struct*_T10B;struct Cyc_Set_Set*_T10C;struct Cyc_List_List*_T10D;struct Cyc_Tcpat_Con_s*_T10E;_T0= d;_T1= (int*)_T0;_T2= *_T1;if(_T2!=0)goto _TL219;_T3= d;{struct Cyc_Tcpat_Pos_Tcpat_Term_desc_struct*_T10F=(struct Cyc_Tcpat_Pos_Tcpat_Term_desc_struct*)_T3;_T10E= _T10F->f1;_T10D= _T10F->f2;}{struct Cyc_Tcpat_Con_s*c=_T10E;struct Cyc_List_List*ds=_T10D;_T4= c;{
# 1665
union Cyc_Tcpat_Name_value n=_T4->name;
struct Cyc_Absyn_Pat*p;_T5= c;{
union Cyc_Tcpat_PatOrWhere _T10F=_T5->orig_pat;struct Cyc_Absyn_Pat*_T110;_T6= _T10F.where_clause;_T7= _T6.tag;if(_T7!=2)goto _TL21B;_T8= 
# 1669
_check_null(ds);_T9= _T8->hd;_TA= Cyc_Tcpat_desc2string(_T9);return _TA;_TL21B: _TB= _T10F.pattern;_T110= _TB.val;{struct Cyc_Absyn_Pat*p2=_T110;
# 1671
p= p2;goto _LL5;}_LL5:;}_TC= p;{
# 1674
void*_T10F=_TC->r;struct Cyc_Absyn_Exp*_T110;struct Cyc_Absyn_Enumfield*_T111;struct _fat_ptr _T112;char _T113;int _T114;struct Cyc_Absyn_Datatypefield*_T115;struct Cyc_List_List*_T116;struct Cyc_Absyn_Vardecl*_T117;void*_T118;_TD= (int*)_T10F;_TE= *_TD;switch(_TE){case 0: _TF= 
# 1676
_tag_fat("_",sizeof(char),2U);return _TF;case 1:{struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T119=(struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_T10F;_T118= _T119->f1;}{struct Cyc_Absyn_Vardecl*vd=_T118;_T10= vd;_T11= _T10->name;_T12= 
# 1678
Cyc_Absynpp_qvar2string(_T11);return _T12;}case 3:{struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*_T119=(struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*)_T10F;_T118= _T119->f1;}{struct Cyc_Absyn_Vardecl*vd=_T118;{struct Cyc_String_pa_PrintArg_struct _T119;_T119.tag= 0;_T15= vd;_T16= _T15->name;
# 1680
({__typeof__(Cyc_Absynpp_qvar2string(_T16))_T11A=Cyc_Absynpp_qvar2string(_T16);_T119.f1= _T11A;});_T14= _T119;}{struct Cyc_String_pa_PrintArg_struct _T119=_T14;void*_T11A[1];_T11A[0]= & _T119;_T17= _tag_fat("*%s",sizeof(char),4U);_T18= _tag_fat(_T11A,sizeof(void*),1);_T13= Cyc_aprintf(_T17,_T18);}return _T13;}case 4:{struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct*_T119=(struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct*)_T10F;_T118= _T119->f1;_T117= _T119->f2;}{struct Cyc_Absyn_Tvar*tv=_T118;struct Cyc_Absyn_Vardecl*vd=_T117;{struct Cyc_String_pa_PrintArg_struct _T119;_T119.tag= 0;_T1B= vd;_T1C= _T1B->name;
# 1682
({__typeof__(Cyc_Absynpp_qvar2string(_T1C))_T11A=Cyc_Absynpp_qvar2string(_T1C);_T119.f1= _T11A;});_T1A= _T119;}{struct Cyc_String_pa_PrintArg_struct _T119=_T1A;{struct Cyc_String_pa_PrintArg_struct _T11A;_T11A.tag= 0;_T1E= tv;_T1F= _T1E->name;_T11A.f1= *_T1F;_T1D= _T11A;}{struct Cyc_String_pa_PrintArg_struct _T11A=_T1D;void*_T11B[2];_T11B[0]= & _T119;_T11B[1]= & _T11A;_T20= _tag_fat("%s<`%s>",sizeof(char),8U);_T21= _tag_fat(_T11B,sizeof(void*),2);_T19= Cyc_aprintf(_T20,_T21);}}return _T19;}case 5:{struct Cyc_String_pa_PrintArg_struct _T119;_T119.tag= 0;
# 1684
({__typeof__(Cyc_Tcpat_descs2string(ds))_T11A=Cyc_Tcpat_descs2string(ds);_T119.f1= _T11A;});_T23= _T119;}{struct Cyc_String_pa_PrintArg_struct _T119=_T23;void*_T11A[1];_T11A[0]= & _T119;_T24= _tag_fat("&%s",sizeof(char),4U);_T25= _tag_fat(_T11A,sizeof(void*),1);_T22= Cyc_aprintf(_T24,_T25);}return _T22;case 6:{struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T119=(struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_T10F;_T26= _T119->f1;_T118= (void*)_T26;_T116= _T119->f4;}{void*atype=_T118;struct Cyc_List_List*dlps=_T116;_T27= 
# 1686
_check_null(atype);{void*_T119=Cyc_Absyn_compress(_T27);intptr_t _T11A;union Cyc_Absyn_AggrInfo _T11B;_T28= (int*)_T119;_T29= *_T28;switch(_T29){case 0: _T2A= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T119;_T2B= _T2A->f1;_T2C= (int*)_T2B;_T2D= *_T2C;if(_T2D!=24)goto _TL21F;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T11C=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T119;_T2E= _T11C->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T11D=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T2E;_T11B= _T11D->f1;}}{union Cyc_Absyn_AggrInfo ainfo=_T11B;
# 1688
struct Cyc_Absyn_Aggrdecl*ad=Cyc_Absyn_get_known_aggrdecl(ainfo);_T2F= ad;_T30= _T2F->kind;_T31= (int)_T30;
if(_T31!=1)goto _TL221;{struct _fat_ptr*_T11C;if(dlps==0)goto _TL223;_T32= dlps;_T33= (struct Cyc_List_List*)_T32;_T34= _T33->hd;_T35= (struct _tuple18*)_T34;_T36= _T35->f0;if(_T36==0)goto _TL225;_T37= dlps;_T38= (struct Cyc_List_List*)_T37;_T39= _T38->hd;_T3A= (struct _tuple18*)_T39;_T3B= _T3A->f0;_T3C= (struct Cyc_List_List*)_T3B;_T3D= _T3C->hd;_T3E= (int*)_T3D;_T3F= *_T3E;if(_T3F!=1)goto _TL227;_T40= dlps;{struct Cyc_List_List _T11D=*_T40;_T41= _T11D.hd;_T42= (struct _tuple18*)_T41;{struct _tuple18 _T11E=*_T42;_T43= _T11E.f0;{struct Cyc_List_List _T11F=*_T43;_T44= _T11F.hd;{struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_T120=(struct Cyc_Absyn_FieldName_Absyn_Designator_struct*)_T44;_T11C= _T120->f1;}}}}{struct _fat_ptr*f=_T11C;{struct Cyc_String_pa_PrintArg_struct _T11D;_T11D.tag= 0;_T47= ad;_T48= _T47->name;
# 1692
({__typeof__(Cyc_Absynpp_qvar2string(_T48))_T11E=Cyc_Absynpp_qvar2string(_T48);_T11D.f1= _T11E;});_T46= _T11D;}{struct Cyc_String_pa_PrintArg_struct _T11D=_T46;{struct Cyc_String_pa_PrintArg_struct _T11E;_T11E.tag= 0;_T4A= f;_T11E.f1= *_T4A;_T49= _T11E;}{struct Cyc_String_pa_PrintArg_struct _T11E=_T49;{struct Cyc_String_pa_PrintArg_struct _T11F;_T11F.tag= 0;({__typeof__(Cyc_Tcpat_descs2string(ds))_T120=Cyc_Tcpat_descs2string(ds);_T11F.f1= _T120;});_T4B= _T11F;}{struct Cyc_String_pa_PrintArg_struct _T11F=_T4B;void*_T120[3];_T120[0]= & _T11D;_T120[1]= & _T11E;_T120[2]= & _T11F;_T4C= _tag_fat("%s{.%s = %s}",sizeof(char),13U);_T4D= _tag_fat(_T120,sizeof(void*),3);_T45= Cyc_aprintf(_T4C,_T4D);}}}return _T45;}_TL227: goto _LL33;_TL225: goto _LL33;_TL223: _LL33: goto _LL30;_LL30:;}goto _TL222;_TL221: _TL222:{struct Cyc_String_pa_PrintArg_struct _T11C;_T11C.tag= 0;_T50= ad;_T51= _T50->name;
# 1696
({__typeof__(Cyc_Absynpp_qvar2string(_T51))_T11D=Cyc_Absynpp_qvar2string(_T51);_T11C.f1= _T11D;});_T4F= _T11C;}{struct Cyc_String_pa_PrintArg_struct _T11C=_T4F;{struct Cyc_String_pa_PrintArg_struct _T11D;_T11D.tag= 0;({__typeof__(Cyc_Tcpat_descs2string(ds))_T11E=Cyc_Tcpat_descs2string(ds);_T11D.f1= _T11E;});_T52= _T11D;}{struct Cyc_String_pa_PrintArg_struct _T11D=_T52;void*_T11E[2];_T11E[0]= & _T11C;_T11E[1]= & _T11D;_T53= _tag_fat("%s{%s}",sizeof(char),7U);_T54= _tag_fat(_T11E,sizeof(void*),2);_T4E= Cyc_aprintf(_T53,_T54);}}return _T4E;}_TL21F: goto _LL2E;case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T11C=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T119;_T11A= _T11C->f2;}{intptr_t is_tuple=_T11A;_T55= is_tuple;
# 1698
if(!_T55)goto _TL229;{struct Cyc_String_pa_PrintArg_struct _T11C;_T11C.tag= 0;
({__typeof__(Cyc_Tcpat_descs2string(ds))_T11D=Cyc_Tcpat_descs2string(ds);_T11C.f1= _T11D;});_T57= _T11C;}{struct Cyc_String_pa_PrintArg_struct _T11C=_T57;void*_T11D[1];_T11D[0]= & _T11C;_T58= _tag_fat("$(%s)",sizeof(char),6U);_T59= _tag_fat(_T11D,sizeof(void*),1);_T56= Cyc_aprintf(_T58,_T59);}return _T56;
# 1701
_TL229:{struct Cyc_String_pa_PrintArg_struct _T11C;_T11C.tag= 0;({__typeof__(Cyc_Tcpat_descs2string(ds))_T11D=Cyc_Tcpat_descs2string(ds);_T11C.f1= _T11D;});_T5B= _T11C;}{struct Cyc_String_pa_PrintArg_struct _T11C=_T5B;void*_T11D[1];_T11D[0]= & _T11C;_T5C= _tag_fat("{%s}",sizeof(char),5U);_T5D= _tag_fat(_T11D,sizeof(void*),1);_T5A= Cyc_aprintf(_T5C,_T5D);}return _T5A;}default: _LL2E:{struct Cyc_Warn_String_Warn_Warg_struct _T11C;_T11C.tag= 0;
# 1703
({__typeof__(_tag_fat("bad type in aggr_p",sizeof(char),19U))_T11D=_tag_fat("bad type in aggr_p",sizeof(char),19U);_T11C.f1= _T11D;});_T5E= _T11C;}{struct Cyc_Warn_String_Warn_Warg_struct _T11C=_T5E;void*_T11D[1];_T11D[0]= & _T11C;_T5F= _tag_fat(_T11D,sizeof(void*),1);Cyc_Warn_impos2(_T5F);}};}}case 7:{struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*_T119=(struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*)_T10F;_T115= _T119->f2;}{struct Cyc_Absyn_Datatypefield*tuf=_T115;
# 1706
if(ds!=0)goto _TL22B;{struct Cyc_String_pa_PrintArg_struct _T119;_T119.tag= 0;_T62= tuf;_T63= _T62->name;
({__typeof__(Cyc_Absynpp_qvar2string(_T63))_T11A=Cyc_Absynpp_qvar2string(_T63);_T119.f1= _T11A;});_T61= _T119;}{struct Cyc_String_pa_PrintArg_struct _T119=_T61;void*_T11A[1];_T11A[0]= & _T119;_T64= _tag_fat("%s",sizeof(char),3U);_T65= _tag_fat(_T11A,sizeof(void*),1);_T60= Cyc_aprintf(_T64,_T65);}return _T60;
# 1709
_TL22B:{struct Cyc_String_pa_PrintArg_struct _T119;_T119.tag= 0;_T68= tuf;_T69= _T68->name;({__typeof__(Cyc_Absynpp_qvar2string(_T69))_T11A=Cyc_Absynpp_qvar2string(_T69);_T119.f1= _T11A;});_T67= _T119;}{struct Cyc_String_pa_PrintArg_struct _T119=_T67;{struct Cyc_String_pa_PrintArg_struct _T11A;_T11A.tag= 0;({__typeof__(Cyc_Tcpat_descs2string(ds))_T11B=Cyc_Tcpat_descs2string(ds);_T11A.f1= _T11B;});_T6A= _T11A;}{struct Cyc_String_pa_PrintArg_struct _T11A=_T6A;void*_T11B[2];_T11B[0]= & _T119;_T11B[1]= & _T11A;_T6B= _tag_fat("%s(%s)",sizeof(char),7U);_T6C= _tag_fat(_T11B,sizeof(void*),2);_T66= Cyc_aprintf(_T6B,_T6C);}}return _T66;}case 8: _T6D= 
# 1711
_tag_fat("NULL",sizeof(char),5U);return _T6D;case 9:{struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct*_T119=(struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct*)_T10F;_T114= _T119->f2;}{int i=_T114;{struct Cyc_Int_pa_PrintArg_struct _T119;_T119.tag= 1;
# 1713
_T119.f1= i;_T6F= _T119;}{struct Cyc_Int_pa_PrintArg_struct _T119=_T6F;void*_T11A[1];_T11A[0]= & _T119;_T70= _tag_fat("%d",sizeof(char),3U);_T71= _tag_fat(_T11A,sizeof(void*),1);_T6E= Cyc_aprintf(_T70,_T71);}return _T6E;}case 10:{struct Cyc_Absyn_Char_p_Absyn_Raw_pat_struct*_T119=(struct Cyc_Absyn_Char_p_Absyn_Raw_pat_struct*)_T10F;_T113= _T119->f1;}{char c=_T113;{struct Cyc_Int_pa_PrintArg_struct _T119;_T119.tag= 1;_T74= c;
# 1715
_T119.f1= (int)_T74;_T73= _T119;}{struct Cyc_Int_pa_PrintArg_struct _T119=_T73;void*_T11A[1];_T11A[0]= & _T119;_T75= _tag_fat("%d",sizeof(char),3U);_T76= _tag_fat(_T11A,sizeof(void*),1);_T72= Cyc_aprintf(_T75,_T76);}return _T72;}case 11:{struct Cyc_Absyn_Float_p_Absyn_Raw_pat_struct*_T119=(struct Cyc_Absyn_Float_p_Absyn_Raw_pat_struct*)_T10F;_T112= _T119->f1;_T114= _T119->f2;}{struct _fat_ptr f=_T112;int i=_T114;_T77= f;
# 1717
return _T77;}case 12:{struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct*_T119=(struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct*)_T10F;_T111= _T119->f2;}{struct Cyc_Absyn_Enumfield*ef=_T111;_T111= ef;goto _LL24;}case 13:{struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct*_T119=(struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct*)_T10F;_T111= _T119->f2;}_LL24: {struct Cyc_Absyn_Enumfield*ef=_T111;_T78= ef;_T79= _T78->name;_T7A= 
# 1721
Cyc_Absynpp_qvar2string(_T79);return _T7A;}case 16:{struct Cyc_Absyn_Exp_p_Absyn_Raw_pat_struct*_T119=(struct Cyc_Absyn_Exp_p_Absyn_Raw_pat_struct*)_T10F;_T110= _T119->f1;}{struct Cyc_Absyn_Exp*e=_T110;_T7B= 
# 1723
Cyc_Absynpp_exp2string(e);return _T7B;}default: _T7C= & Cyc_Tcpat_Desc2string_val;_T7D= (struct Cyc_Tcpat_Desc2string_exn_struct*)_T7C;_rethrow(_T7D);};}}}goto _TL21A;_TL219: _T7E= d;{struct Cyc_Tcpat_Neg_Tcpat_Term_desc_struct*_T10F=(struct Cyc_Tcpat_Neg_Tcpat_Term_desc_struct*)_T7E;_T10C= _T10F->f1;}{struct Cyc_Set_Set*s=_T10C;_T7F= 
# 1728
Cyc_Set_is_empty(s);if(!_T7F)goto _TL22D;_T80= 
_tag_fat("_",sizeof(char),2U);return _T80;_TL22D: _T81= Cyc_Set_choose(s);{
struct Cyc_Tcpat_Con_s*c=(struct Cyc_Tcpat_Con_s*)_T81;_T82= c;_T83= _T82->orig_pat;_T84= _T83.where_clause;_T85= _T84.tag;
# 1733
if(_T85!=2)goto _TL22F;_T86= & Cyc_Tcpat_Desc2string_val;_T87= (struct Cyc_Tcpat_Desc2string_exn_struct*)_T86;_rethrow(_T87);goto _TL230;_TL22F: _TL230: _T89= c;{union Cyc_Tcpat_PatOrWhere _T10F=_T89->orig_pat;_T8A= _T10F.pattern;_T8B= _T8A.tag;if(_T8B==1)goto _TL231;_throw_match();goto _TL232;_TL231: _TL232: _T8C= _T10F.pattern;_T88= _T8C.val;}{
# 1735
struct Cyc_Absyn_Pat*orig_pat=_T88;_T8D= orig_pat;_T8E= _T8D->topt;_T8F= 
_check_null(_T8E);{void*_T10F=Cyc_Absyn_compress(_T8F);union Cyc_Absyn_AggrInfo _T110;void*_T111;_T90= (int*)_T10F;_T91= *_T90;switch(_T91){case 0: _T92= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T10F;_T93= _T92->f1;_T94= (int*)_T93;_T95= *_T94;switch(_T95){case 1: _T96= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T10F;_T97= _T96->f1;_T98= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T97;_T99= _T98->f2;if(_T99!=Cyc_Absyn_Char_sz)goto _TL235;{
# 1739
int i=0;_TL23A: if(i < 256)goto _TL238;else{goto _TL239;}
_TL238: _T9A= s;_T9B= i;_T9C= (char)_T9B;_T9D= orig_pat;_T9E= Cyc_Tcpat_char_con(_T9C,_T9D);_T9F= (void*)_T9E;_TA0= Cyc_Set_member(_T9A,_T9F);if(_TA0)goto _TL23B;else{goto _TL23D;}
_TL23D:{struct Cyc_Int_pa_PrintArg_struct _T112;_T112.tag= 1;_T112.f1= i;_TA2= _T112;}{struct Cyc_Int_pa_PrintArg_struct _T112=_TA2;void*_T113[1];_T113[0]= & _T112;_TA3= _tag_fat("%d",sizeof(char),3U);_TA4= _tag_fat(_T113,sizeof(void*),1);_TA1= Cyc_aprintf(_TA3,_TA4);}return _TA1;_TL23B:
# 1739
 i= i + 1;goto _TL23A;_TL239:;}_TA5= & Cyc_Tcpat_Desc2string_val;_TA6= (struct Cyc_Tcpat_Desc2string_exn_struct*)_TA5;_rethrow(_TA6);goto _TL236;_TL235:{
# 1745
unsigned i=0U;_TL241: if(i < 4294967295U)goto _TL23F;else{goto _TL240;}
_TL23F: _TA7= s;_TA8= i;_TA9= (int)_TA8;_TAA= c;_TAB= _TAA->orig_pat;_TAC= Cyc_Tcpat_int_con(_TA9,_TAB);_TAD= (void*)_TAC;_TAE= Cyc_Set_member(_TA7,_TAD);if(_TAE)goto _TL242;else{goto _TL244;}
_TL244:{struct Cyc_Int_pa_PrintArg_struct _T112;_T112.tag= 1;_TB1= i;_T112.f1= (int)_TB1;_TB0= _T112;}{struct Cyc_Int_pa_PrintArg_struct _T112=_TB0;void*_T113[1];_T113[0]= & _T112;_TB2= _tag_fat("%d",sizeof(char),3U);_TB3= _tag_fat(_T113,sizeof(void*),1);_TAF= Cyc_aprintf(_TB2,_TB3);}return _TAF;_TL242:
# 1745
 i= i + 1;goto _TL241;_TL240:;}_TB4= & Cyc_Tcpat_Desc2string_val;_TB5= (struct Cyc_Tcpat_Desc2string_exn_struct*)_TB4;_rethrow(_TB5);_TL236:;case 22: _TB6= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T10F;_TB7= _TB6->f1;_TB8= (struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*)_TB7;_TB9= _TB8->f1;_TBA= _TB9.KnownDatatype;_TBB= _TBA.tag;if(_TBB!=2)goto _TL245;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T112=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T10F;_TBC= _T112->f1;{struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*_T113=(struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*)_TBC;_TBD= _T113->f1;_TBE= _TBD.KnownDatatype;_TBF= _TBE.val;{struct Cyc_Absyn_Datatypedecl*_T114=*_TBF;_T111= _T114;}}}{struct Cyc_Absyn_Datatypedecl*tud=_T111;_TC0= tud;_TC1= _TC0->is_extensible;
# 1754
if(!_TC1)goto _TL247;_TC2= & Cyc_Tcpat_Desc2string_val;_TC3= (struct Cyc_Tcpat_Desc2string_exn_struct*)_TC2;_rethrow(_TC3);goto _TL248;_TL247: _TL248: _TC4= tud;_TC5= _TC4->fields;_TC6= 
# 1756
_check_null(_TC5);_TC7= _TC6->v;{struct Cyc_List_List*fields=(struct Cyc_List_List*)_TC7;
int span=Cyc_List_length(fields);
_TL24C: _TC8= fields;_TC9= (uintptr_t)_TC8;if(_TC9)goto _TL24A;else{goto _TL24B;}
_TL24A: _TCA= fields;_TCB= _TCA->hd;_TCC= (struct Cyc_Absyn_Datatypefield*)_TCB;_TCD= _TCC->name;_TCE= *_TCD;_TCF= _TCE.f1;{struct _fat_ptr n=*_TCF;_TD0= fields;_TD1= _TD0->hd;_TD2= (struct Cyc_Absyn_Datatypefield*)_TD1;{
struct Cyc_List_List*args=_TD2->typs;_TD3= s;{struct Cyc_Tcpat_Con_s*_T112=_cycalloc(sizeof(struct Cyc_Tcpat_Con_s));
({__typeof__(Cyc_Tcpat_Name_v(n))_T113=Cyc_Tcpat_Name_v(n);_T112->name= _T113;});_T112->arity= 0;_T112->span= 0;_TD5= c;_T112->orig_pat= _TD5->orig_pat;_TD4= (struct Cyc_Tcpat_Con_s*)_T112;}_TD6= (void*)_TD4;_TD7= Cyc_Set_member(_TD3,_TD6);if(_TD7)goto _TL24D;else{goto _TL24F;}
_TL24F: _TD9= Cyc_List_length(args);if(_TD9!=0)goto _TL250;_TD8= n;goto _TL251;_TL250:{struct Cyc_String_pa_PrintArg_struct _T112;_T112.tag= 0;_T112.f1= n;_TDB= _T112;}{struct Cyc_String_pa_PrintArg_struct _T112=_TDB;void*_T113[1];_T113[0]= & _T112;_TDC= _tag_fat("%s(...)",sizeof(char),8U);_TDD= _tag_fat(_T113,sizeof(void*),1);_TDA= Cyc_aprintf(_TDC,_TDD);}_TD8= _TDA;_TL251: return _TD8;_TL24D:;}}_TDE= fields;
# 1758
fields= _TDE->tl;goto _TL24C;_TL24B: _TDF= & Cyc_Tcpat_Desc2string_val;_TE0= (struct Cyc_Tcpat_Desc2string_exn_struct*)_TDF;_rethrow(_TE0);}}goto _TL246;_TL245: goto _LL40;_TL246:;case 24:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T112=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T10F;_TE1= _T112->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T113=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_TE1;_T110= _T113->f1;}}{union Cyc_Absyn_AggrInfo ainfo=_T110;
# 1766
struct Cyc_Absyn_Aggrdecl*ad=Cyc_Absyn_get_known_aggrdecl(ainfo);_TE2= ad;_TE3= _TE2->kind;_TE4= (int)_TE3;
if(_TE4==1)goto _TL252;_TE5= & Cyc_Tcpat_Desc2string_val;_TE6= (struct Cyc_Tcpat_Desc2string_exn_struct*)_TE5;_rethrow(_TE6);goto _TL253;_TL252: _TL253: _TE7= ad;_TE8= _TE7->impl;_TE9= 
# 1769
_check_null(_TE8);{struct Cyc_List_List*fields=_TE9->fields;
int span=Cyc_List_length(fields);_TEA= ad;{
struct _tuple2*_T112=_TEA->name;struct _fat_ptr _T113;{struct _tuple2 _T114=*_T112;_TEB= _T114.f1;{struct _fat_ptr _T115=*_TEB;_T113= _T115;}}{struct _fat_ptr union_name=_T113;
_TL257: _TEC= fields;_TED= (uintptr_t)_TEC;if(_TED)goto _TL255;else{goto _TL256;}
_TL255: _TEE= fields;_TEF= _TEE->hd;_TF0= (struct Cyc_Absyn_Aggrfield*)_TEF;_TF1= _TF0->name;{struct _fat_ptr n=*_TF1;_TF2= s;{struct Cyc_Tcpat_Con_s*_T114=_cycalloc(sizeof(struct Cyc_Tcpat_Con_s));
({__typeof__(Cyc_Tcpat_Name_v(n))_T115=Cyc_Tcpat_Name_v(n);_T114->name= _T115;});_T114->arity= 0;_T114->span= 0;_TF4= c;_T114->orig_pat= _TF4->orig_pat;_TF3= (struct Cyc_Tcpat_Con_s*)_T114;}_TF5= (void*)_TF3;_TF6= Cyc_Set_member(_TF2,_TF5);if(_TF6)goto _TL258;else{goto _TL25A;}
_TL25A:{struct Cyc_String_pa_PrintArg_struct _T114;_T114.tag= 0;_T114.f1= union_name;_TF8= _T114;}{struct Cyc_String_pa_PrintArg_struct _T114=_TF8;{struct Cyc_String_pa_PrintArg_struct _T115;_T115.tag= 0;_T115.f1= n;_TF9= _T115;}{struct Cyc_String_pa_PrintArg_struct _T115=_TF9;void*_T116[2];_T116[0]= & _T114;_T116[1]= & _T115;_TFA= _tag_fat("%s{.%s = _}",sizeof(char),12U);_TFB= _tag_fat(_T116,sizeof(void*),2);_TF7= Cyc_aprintf(_TFA,_TFB);}}return _TF7;_TL258:;}_TFC= fields;
# 1772
fields= _TFC->tl;goto _TL257;_TL256: _TFD= & Cyc_Tcpat_Desc2string_val;_TFE= (struct Cyc_Tcpat_Desc2string_exn_struct*)_TFD;_rethrow(_TFE);}}}}default: goto _LL40;};case 4:{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T112=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T10F;_TFF= _T112->f1;_T100= _TFF.ptr_atts;_T111= _T100.nullable;}{void*n=_T111;_T101= (intptr_t)0;_T102= n;_T103= 
# 1750
Cyc_Tcutil_force_type2bool(_T101,_T102);if(!_T103)goto _TL25B;_T104= s;_T105= Cyc_Tcpat_null_con(orig_pat);_T106= (void*)_T105;_T107= Cyc_Set_member(_T104,_T106);if(_T107)goto _TL25B;else{goto _TL25D;}
_TL25D: _T108= _tag_fat("NULL",sizeof(char),5U);return _T108;_TL25B: _T109= 
_tag_fat("&_",sizeof(char),3U);return _T109;}default: _LL40: _T10A= & Cyc_Tcpat_Desc2string_val;_T10B= (struct Cyc_Tcpat_Desc2string_exn_struct*)_T10A;_rethrow(_T10B);};}}}}_TL21A:;}
# 1783
static struct _fat_ptr*Cyc_Tcpat_desc2stringptr(void*d){struct _fat_ptr*_T0;{struct _fat_ptr*_T1=_cycalloc(sizeof(struct _fat_ptr));({__typeof__(Cyc_Tcpat_desc2string(d))_T2=Cyc_Tcpat_desc2string(d);*_T1= _T2;});_T0= (struct _fat_ptr*)_T1;}return _T0;}static struct _fat_ptr*Cyc_Tcpat_desc2stringptr(void*);static void*Cyc_Tcpat_desc2stringptr__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Tcpat_desc2stringptr(a0);}static const struct _CycFn Cyc_Tcpat_desc2stringptr__fn={(void(*)(void))Cyc_Tcpat_desc2stringptr__entry,(void(*)(void))Cyc_Tcpat_desc2stringptr};
static struct _fat_ptr Cyc_Tcpat_descs2string(struct Cyc_List_List*ds){const struct _CycFn*_T0;struct Cyc_List_List*_T1;struct _fat_ptr*_T2;struct Cyc_List_List*_T3;struct Cyc_List_List*_T4;struct Cyc_List_List*_T5;struct Cyc_List_List*_T6;struct Cyc_List_List*_T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;struct _fat_ptr _TA;_T0= & Cyc_Tcpat_desc2stringptr__fn;_T1= ds;{
struct Cyc_List_List*ss=Cyc_List_map(_T0,_T1);
struct _fat_ptr*comma;comma= _cycalloc(sizeof(struct _fat_ptr));_T2= comma;({__typeof__(_tag_fat(",",sizeof(char),2U))_TB=_tag_fat(",",sizeof(char),2U);*_T2= _TB;});{
struct Cyc_List_List*x=ss;_TL261: if(x!=0)goto _TL25F;else{goto _TL260;}
_TL25F: _T3= x;_T4= _T3->tl;if(_T4==0)goto _TL262;_T5= x;{struct Cyc_List_List*_TB=_cycalloc(sizeof(struct Cyc_List_List));
_TB->hd= comma;_T7= x;_TB->tl= _T7->tl;_T6= (struct Cyc_List_List*)_TB;}_T5->tl= _T6;_T8= x;
x= _T8->tl;goto _TL263;_TL262: _TL263: _T9= x;
# 1787
x= _T9->tl;goto _TL261;_TL260:;}_TA= 
# 1792
Cyc_strconcat_l(ss);return _TA;}}struct _try_env335{int exit;void**v0;uintptr_t*v1;};static void _try_body335(void*env_void){void*_T0;struct _try_env335*_T1;void**_T2;void*_T3;struct Cyc_Warn_String_Warn_Warg_struct _T4;struct Cyc_Warn_String_Warn_Warg_struct _T5;struct _try_env335*_T6;uintptr_t*_T7;uintptr_t _T8;struct _fat_ptr _T9;_T0= env_void;{struct _try_env335*env=(struct _try_env335*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;{
# 1797
struct _fat_ptr s=Cyc_Tcpat_desc2string(_T3);{struct Cyc_Warn_String_Warn_Warg_struct _TA;_TA.tag= 0;
({__typeof__(_tag_fat("patterns may not be exhaustive.\n\tmissing case for ",sizeof(char),51U))_TB=_tag_fat("patterns may not be exhaustive.\n\tmissing case for ",sizeof(char),51U);_TA.f1= _TB;});_T4= _TA;}{struct Cyc_Warn_String_Warn_Warg_struct _TA=_T4;{struct Cyc_Warn_String_Warn_Warg_struct _TB;_TB.tag= 0;_TB.f1= s;_T5= _TB;}{struct Cyc_Warn_String_Warn_Warg_struct _TB=_T5;void*_TC[2];_TC[0]= & _TA;_TC[1]= & _TB;_T6= env;_T7= _T6->v1;_T8= *_T7;_T9= _tag_fat(_TC,sizeof(void*),2);Cyc_Warn_err2(_T8,_T9);}}}_pop_handler();}}
# 1795
static void Cyc_Tcpat_not_exhaust_err(uintptr_t loc,void*desc){void(*_T0)(void*env_void);struct _try_env335*_T1;int _T2;void*_T3;char**_T4;char*_T5;char*_T6;struct Cyc_Warn_String_Warn_Warg_struct _T7;uintptr_t _T8;struct _fat_ptr _T9;struct _try_env335 _TA;_TA.exit= 0;_TA.v0= & desc;_TA.v1= & loc;_T0= _try_body335;_T1= & _TA;_T2= _cyc_try(_T0,_T1);if(!_T2)goto _TL264;_T3= Cyc_Core_get_exn_thrown();{void*_TB=(void*)_T3;void*_TC;_T4= (char**)_TB;_T5= *_T4;_T6= Cyc_Tcpat_Desc2string;if(_T5!=_T6)goto _TL266;{struct Cyc_Warn_String_Warn_Warg_struct _TD;_TD.tag= 0;
# 1801
({__typeof__(_tag_fat("patterns may not be exhaustive.",sizeof(char),32U))_TE=_tag_fat("patterns may not be exhaustive.",sizeof(char),32U);_TD.f1= _TE;});_T7= _TD;}{struct Cyc_Warn_String_Warn_Warg_struct _TD=_T7;void*_TE[1];_TE[0]= & _TD;_T8= loc;_T9= _tag_fat(_TE,sizeof(void*),1);Cyc_Warn_err2(_T8,_T9);}goto _LL0;_TL266: _TC= _TB;{void*exn=_TC;_rethrow(exn);}_LL0:;}goto _TL265;_TL264: _TL265:;}
# 1805
static void Cyc_Tcpat_rule_occurs(intptr_t dummy,struct Cyc_Tcpat_Rhs*rhs){struct Cyc_Tcpat_Rhs*_T0;_T0= rhs;_T0->used= (intptr_t)1;}static void Cyc_Tcpat_not_exhaust_err(uintptr_t,void*);static void Cyc_Tcpat_not_exhaust_err__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Tcpat_not_exhaust_err((uintptr_t)((long)a0),a1);}static const struct _CycFn Cyc_Tcpat_not_exhaust_err__fn={(void(*)(void))Cyc_Tcpat_not_exhaust_err__entry,(void(*)(void))Cyc_Tcpat_not_exhaust_err};static void Cyc_Tcpat_rule_occurs(intptr_t,struct Cyc_Tcpat_Rhs*);static void Cyc_Tcpat_rule_occurs__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Tcpat_rule_occurs((intptr_t)((long)a0),(struct Cyc_Tcpat_Rhs*)a1);}static const struct _CycFn Cyc_Tcpat_rule_occurs__fn={(void(*)(void))Cyc_Tcpat_rule_occurs__entry,(void(*)(void))Cyc_Tcpat_rule_occurs};static struct _tuple25*Cyc_Tcpat_get_match(int*,struct Cyc_Absyn_Switch_clause*);static void*Cyc_Tcpat_get_match__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Tcpat_get_match((int*)a0,(struct Cyc_Absyn_Switch_clause*)a1);}static const struct _CycFn Cyc_Tcpat_get_match__fn={(void(*)(void))Cyc_Tcpat_get_match__entry,(void(*)(void))Cyc_Tcpat_get_match};
# 1807
void Cyc_Tcpat_check_switch_exhaustive(uintptr_t loc,struct Cyc_Tcenv_Tenv*te,struct Cyc_List_List*swcs,void**dopt){const struct _CycFn*_T0;int*_T1;void*_T2;struct Cyc_List_List*_T3;void**_T4;void*_T5;const struct _CycFn*_T6;uintptr_t _T7;long _T8;void*_T9;const struct _CycFn*_TA;intptr_t _TB;long _TC;void*_TD;intptr_t*_TE;struct Cyc_List_List*_TF;void*_T10;struct Cyc_Tcpat_Rhs*_T11;intptr_t _T12;struct Cyc_Warn_String_Warn_Warg_struct _T13;uintptr_t _T14;struct _fat_ptr _T15;struct Cyc_List_List*_T16;
# 1813
int where_ctr=0;
int*env=& where_ctr;_T0= & Cyc_Tcpat_get_match__fn;_T1= env;_T2= (void*)_T1;_T3= swcs;{
struct Cyc_List_List*match_rules=Cyc_List_map_c(_T0,_T2,_T3);
void*dec_tree=Cyc_Tcpat_match_compile(match_rules);_T4= dopt;
*_T4= dec_tree;{
# 1819
intptr_t ex_done=(intptr_t)0;_T5= dec_tree;_T6= & Cyc_Tcpat_not_exhaust_err__fn;_T7= loc;_T8= (long)_T7;_T9= (void*)_T8;_TA= & Cyc_Tcpat_rule_occurs__fn;_TB= (intptr_t)0;_TC= (long)_TB;_TD= (void*)_TC;_TE= & ex_done;
Cyc_Tcpat_check_exhaust_overlap(_T5,_T6,_T9,_TA,_TD,_TE);
_TL26B: if(match_rules!=0)goto _TL269;else{goto _TL26A;}
_TL269: _TF= match_rules;_T10= _TF->hd;{struct _tuple25*_T17=(struct _tuple25*)_T10;uintptr_t _T18;intptr_t _T19;{struct _tuple25 _T1A=*_T17;_T11= _T1A.f1;{struct Cyc_Tcpat_Rhs _T1B=*_T11;_T19= _T1B.used;_T18= _T1B.pat_loc;}}{intptr_t b=_T19;uintptr_t loc2=_T18;_T12= b;
if(_T12)goto _TL26C;else{goto _TL26E;}
_TL26E:{struct Cyc_Warn_String_Warn_Warg_struct _T1A;_T1A.tag= 0;
# 1826
({__typeof__(_tag_fat("redundant pattern (check for misspelled constructors in earlier patterns)",sizeof(char),74U))_T1B=_tag_fat("redundant pattern (check for misspelled constructors in earlier patterns)",sizeof(char),74U);_T1A.f1= _T1B;});_T13= _T1A;}{struct Cyc_Warn_String_Warn_Warg_struct _T1A=_T13;void*_T1B[1];_T1B[0]= & _T1A;_T14= loc2;_T15= _tag_fat(_T1B,sizeof(void*),1);Cyc_Warn_err2(_T14,_T15);}goto _TL26A;_TL26C:;}}_T16= match_rules;
# 1821
match_rules= _T16->tl;goto _TL26B;_TL26A:;}}}struct _tuple27{uintptr_t f0;intptr_t f1;};struct _try_env347{int exit;void**v0;struct _tuple27**v1;};static void _try_body347(void*env_void){void*_T0;struct _try_env347*_T1;void**_T2;void*_T3;struct Cyc_Warn_String_Warn_Warg_struct _T4;struct Cyc_Warn_String_Warn_Warg_struct _T5;struct _try_env347*_T6;struct _tuple27**_T7;struct _tuple27*_T8;struct _tuple27 _T9;uintptr_t _TA;struct _fat_ptr _TB;_T0= env_void;{struct _try_env347*env=(struct _try_env347*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;{
# 1840
struct _fat_ptr s=Cyc_Tcpat_desc2string(_T3);{struct Cyc_Warn_String_Warn_Warg_struct _TC;_TC.tag= 0;
({__typeof__(_tag_fat("pattern not exhaustive.\n\tmissing case for ",sizeof(char),43U))_TD=_tag_fat("pattern not exhaustive.\n\tmissing case for ",sizeof(char),43U);_TC.f1= _TD;});_T4= _TC;}{struct Cyc_Warn_String_Warn_Warg_struct _TC=_T4;{struct Cyc_Warn_String_Warn_Warg_struct _TD;_TD.tag= 0;_TD.f1= s;_T5= _TD;}{struct Cyc_Warn_String_Warn_Warg_struct _TD=_T5;void*_TE[2];_TE[0]= & _TC;_TE[1]= & _TD;_T6= env;_T7= _T6->v1;_T8= *_T7;_T9= *_T8;_TA= _T9.f0;_TB= _tag_fat(_TE,sizeof(void*),2);Cyc_Warn_warn2(_TA,_TB);}}}_pop_handler();}}
# 1837
static void Cyc_Tcpat_not_exhaust_warn(struct _tuple27*pr,void*desc){struct _tuple27*_T0;void(*_T1)(void*env_void);struct _try_env347*_T2;int _T3;void*_T4;char**_T5;char*_T6;char*_T7;struct Cyc_Warn_String_Warn_Warg_struct _T8;struct _tuple27*_T9;struct _tuple27 _TA;uintptr_t _TB;struct _fat_ptr _TC;_T0= pr;
(*_T0).f1= (intptr_t)0;{struct _try_env347 _TD;_TD.exit= 0;_TD.v0= & desc;_TD.v1= & pr;_T1= _try_body347;_T2= & _TD;_T3= _cyc_try(_T1,_T2);if(!_T3)goto _TL26F;_T4= Cyc_Core_get_exn_thrown();{void*_TE=(void*)_T4;void*_TF;_T5= (char**)_TE;_T6= *_T5;_T7= Cyc_Tcpat_Desc2string;if(_T6!=_T7)goto _TL271;{struct Cyc_Warn_String_Warn_Warg_struct _T10;_T10.tag= 0;
# 1844
({__typeof__(_tag_fat("pattern not exhaustive.",sizeof(char),24U))_T11=_tag_fat("pattern not exhaustive.",sizeof(char),24U);_T10.f1= _T11;});_T8= _T10;}{struct Cyc_Warn_String_Warn_Warg_struct _T10=_T8;void*_T11[1];_T11[0]= & _T10;_T9= pr;_TA= *_T9;_TB= _TA.f0;_TC= _tag_fat(_T11,sizeof(void*),1);Cyc_Warn_warn2(_TB,_TC);}goto _LL0;_TL271: _TF= _TE;{void*exn=_TF;_rethrow(exn);}_LL0:;}goto _TL270;_TL26F: _TL270:;}}
# 1848
static void Cyc_Tcpat_dummy_fn(intptr_t i,struct Cyc_Tcpat_Rhs*rhs){return;}static void Cyc_Tcpat_not_exhaust_warn(struct _tuple27*,void*);static void Cyc_Tcpat_not_exhaust_warn__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Tcpat_not_exhaust_warn((struct _tuple27*)a0,a1);}static const struct _CycFn Cyc_Tcpat_not_exhaust_warn__fn={(void(*)(void))Cyc_Tcpat_not_exhaust_warn__entry,(void(*)(void))Cyc_Tcpat_not_exhaust_warn};static void Cyc_Tcpat_dummy_fn(intptr_t,struct Cyc_Tcpat_Rhs*);static void Cyc_Tcpat_dummy_fn__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Tcpat_dummy_fn((intptr_t)((long)a0),(struct Cyc_Tcpat_Rhs*)a1);}static const struct _CycFn Cyc_Tcpat_dummy_fn__fn={(void(*)(void))Cyc_Tcpat_dummy_fn__entry,(void(*)(void))Cyc_Tcpat_dummy_fn};
# 1850
intptr_t Cyc_Tcpat_check_let_pat_exhaustive(uintptr_t loc,struct Cyc_Tcenv_Tenv*te,struct Cyc_Absyn_Pat*p,void**dopt){struct Cyc_Tcpat_Rhs*_T0;struct Cyc_Tcpat_Rhs*_T1;struct Cyc_Absyn_Pat*_T2;struct Cyc_Tcpat_Rhs*_T3;uintptr_t _T4;struct Cyc_List_List*_T5;struct _tuple25*_T6;struct Cyc_List_List*_T7;struct _tuple27 _T8;void*_T9;const struct _CycFn*_TA;struct _tuple27*_TB;void*_TC;const struct _CycFn*_TD;intptr_t _TE;long _TF;void*_T10;intptr_t*_T11;void**_T12;struct _tuple27 _T13;intptr_t _T14;
struct Cyc_Tcpat_Rhs*rhs;rhs= _cycalloc(sizeof(struct Cyc_Tcpat_Rhs));_T0= rhs;_T0->used= (intptr_t)0;_T1= rhs;_T2= p;_T1->pat_loc= _T2->loc;_T3= rhs;_T4= (uintptr_t)0U;({__typeof__(Cyc_Absyn_skip_stmt(_T4))_T15=Cyc_Absyn_skip_stmt(_T4);_T3->rhs= _T15;});{
struct Cyc_List_List*match_rules;match_rules= _cycalloc(sizeof(struct Cyc_List_List));_T5= match_rules;{struct _tuple25*_T15=_cycalloc(sizeof(struct _tuple25));({__typeof__(Cyc_Tcpat_compile_pat(p))_T16=Cyc_Tcpat_compile_pat(p);_T15->f0= _T16;});_T15->f1= rhs;_T6= (struct _tuple25*)_T15;}_T5->hd= _T6;_T7= match_rules;_T7->tl= 0;{
void*dec_tree=Cyc_Tcpat_match_compile(match_rules);{struct _tuple27 _T15;
_T15.f0= loc;_T15.f1= (intptr_t)1;_T8= _T15;}{struct _tuple27 exhaust_env=_T8;
intptr_t ex_done=(intptr_t)0;_T9= dec_tree;_TA= & Cyc_Tcpat_not_exhaust_warn__fn;_TB= & exhaust_env;_TC= (void*)_TB;_TD= & Cyc_Tcpat_dummy_fn__fn;_TE= (intptr_t)0;_TF= (long)_TE;_T10= (void*)_TF;_T11= & ex_done;
Cyc_Tcpat_check_exhaust_overlap(_T9,_TA,_TC,_TD,_T10,_T11);_T12= dopt;
*_T12= dec_tree;_T13= exhaust_env;_T14= _T13.f1;
return _T14;}}}}
# 1864
static struct _tuple25*Cyc_Tcpat_get_match2(struct Cyc_Absyn_Switch_clause*swc){struct Cyc_Absyn_Switch_clause*_T0;struct Cyc_Absyn_Pat*_T1;struct Cyc_Absyn_Switch_clause*_T2;struct Cyc_Absyn_Exp*_T3;struct Cyc_Warn_String_Warn_Warg_struct _T4;struct Cyc_Absyn_Switch_clause*_T5;struct Cyc_Absyn_Exp*_T6;uintptr_t _T7;struct _fat_ptr _T8;struct Cyc_Tcpat_Rhs*_T9;struct Cyc_Tcpat_Rhs*_TA;struct Cyc_Absyn_Switch_clause*_TB;struct Cyc_Absyn_Pat*_TC;struct Cyc_Tcpat_Rhs*_TD;struct Cyc_Absyn_Switch_clause*_TE;struct _tuple25*_TF;_T0= swc;_T1= _T0->pattern;{
void*sp0=Cyc_Tcpat_compile_pat(_T1);_T2= swc;_T3= _T2->where_clause;
# 1868
if(_T3==0)goto _TL273;{struct Cyc_Warn_String_Warn_Warg_struct _T10;_T10.tag= 0;
({__typeof__(_tag_fat("&&-clauses not supported in exception handlers.",sizeof(char),48U))_T11=_tag_fat("&&-clauses not supported in exception handlers.",sizeof(char),48U);_T10.f1= _T11;});_T4= _T10;}{struct Cyc_Warn_String_Warn_Warg_struct _T10=_T4;void*_T11[1];_T11[0]= & _T10;_T5= swc;_T6= _T5->where_clause;_T7= _T6->loc;_T8= _tag_fat(_T11,sizeof(void*),1);Cyc_Warn_err2(_T7,_T8);}goto _TL274;_TL273: _TL274: {
# 1871
struct Cyc_Tcpat_Rhs*rhs;rhs= _cycalloc(sizeof(struct Cyc_Tcpat_Rhs));_T9= rhs;_T9->used= (intptr_t)0;_TA= rhs;_TB= swc;_TC= _TB->pattern;_TA->pat_loc= _TC->loc;_TD= rhs;_TE= swc;_TD->rhs= _TE->body;{struct _tuple25*_T10=_cycalloc(sizeof(struct _tuple25));
_T10->f0= sp0;_T10->f1= rhs;_TF= (struct _tuple25*)_T10;}return _TF;}}}
# 1874
static void Cyc_Tcpat_not_exhaust_err2(uintptr_t loc,void*d){;}static void Cyc_Tcpat_not_exhaust_err2(uintptr_t,void*);static void Cyc_Tcpat_not_exhaust_err2__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Tcpat_not_exhaust_err2((uintptr_t)((long)a0),a1);}static const struct _CycFn Cyc_Tcpat_not_exhaust_err2__fn={(void(*)(void))Cyc_Tcpat_not_exhaust_err2__entry,(void(*)(void))Cyc_Tcpat_not_exhaust_err2};static struct _tuple25*Cyc_Tcpat_get_match2(struct Cyc_Absyn_Switch_clause*);static void*Cyc_Tcpat_get_match2__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Tcpat_get_match2((struct Cyc_Absyn_Switch_clause*)a0);}static const struct _CycFn Cyc_Tcpat_get_match2__fn={(void(*)(void))Cyc_Tcpat_get_match2__entry,(void(*)(void))Cyc_Tcpat_get_match2};
# 1877
void Cyc_Tcpat_check_catch_overlap(uintptr_t loc,struct Cyc_Tcenv_Tenv*te,struct Cyc_List_List*swcs,void**dopt){const struct _CycFn*_T0;struct Cyc_List_List*_T1;void**_T2;void*_T3;const struct _CycFn*_T4;uintptr_t _T5;long _T6;void*_T7;const struct _CycFn*_T8;intptr_t _T9;long _TA;void*_TB;intptr_t*_TC;struct Cyc_List_List*_TD;struct Cyc_List_List*_TE;struct Cyc_List_List*_TF;void*_T10;struct Cyc_Tcpat_Rhs*_T11;intptr_t _T12;struct Cyc_Warn_String_Warn_Warg_struct _T13;uintptr_t _T14;struct _fat_ptr _T15;struct Cyc_List_List*_T16;_T0= & Cyc_Tcpat_get_match2__fn;_T1= swcs;{
# 1880
struct Cyc_List_List*match_rules=Cyc_List_map(_T0,_T1);
void*dec_tree=Cyc_Tcpat_match_compile(match_rules);_T2= dopt;
*_T2= dec_tree;{
intptr_t ex_done=(intptr_t)0;_T3= dec_tree;_T4= & Cyc_Tcpat_not_exhaust_err2__fn;_T5= loc;_T6= (long)_T5;_T7= (void*)_T6;_T8= & Cyc_Tcpat_rule_occurs__fn;_T9= (intptr_t)0;_TA= (long)_T9;_TB= (void*)_TA;_TC= & ex_done;
Cyc_Tcpat_check_exhaust_overlap(_T3,_T4,_T7,_T8,_TB,_TC);
_TL278: if(match_rules!=0)goto _TL276;else{goto _TL277;}
# 1887
_TL276: _TD= match_rules;_TE= _TD->tl;if(_TE!=0)goto _TL279;goto _TL277;_TL279: _TF= match_rules;_T10= _TF->hd;{
# 1889
struct _tuple25*_T17=(struct _tuple25*)_T10;uintptr_t _T18;intptr_t _T19;{struct _tuple25 _T1A=*_T17;_T11= _T1A.f1;{struct Cyc_Tcpat_Rhs _T1B=*_T11;_T19= _T1B.used;_T18= _T1B.pat_loc;}}{intptr_t b=_T19;uintptr_t loc2=_T18;_T12= b;
if(_T12)goto _TL27B;else{goto _TL27D;}
_TL27D:{struct Cyc_Warn_String_Warn_Warg_struct _T1A;_T1A.tag= 0;
# 1893
({__typeof__(_tag_fat("redundant pattern (check for misspelled constructors in earlier patterns)",sizeof(char),74U))_T1B=_tag_fat("redundant pattern (check for misspelled constructors in earlier patterns)",sizeof(char),74U);_T1A.f1= _T1B;});_T13= _T1A;}{struct Cyc_Warn_String_Warn_Warg_struct _T1A=_T13;void*_T1B[1];_T1B[0]= & _T1A;_T14= loc2;_T15= _tag_fat(_T1B,sizeof(void*),1);Cyc_Warn_err2(_T14,_T15);}goto _TL277;_TL27B:;}}_T16= match_rules;
# 1885
match_rules= _T16->tl;goto _TL278;_TL277:;}}}
# 1899
intptr_t Cyc_Tcpat_has_vars(struct Cyc_Core_Opt*pat_vars){struct Cyc_Core_Opt*_T0;void*_T1;struct Cyc_List_List*_T2;void*_T3;struct _tuple19*_T4;struct _tuple19 _T5;struct Cyc_Absyn_Vardecl**_T6;intptr_t _T7;struct Cyc_List_List*_T8;intptr_t _T9;_T0= 
_check_null(pat_vars);_T1= _T0->v;{struct Cyc_List_List*l=(struct Cyc_List_List*)_T1;_TL281: if(l!=0)goto _TL27F;else{goto _TL280;}
_TL27F: _T2= l;_T3= _T2->hd;_T4= (struct _tuple19*)_T3;_T5= *_T4;_T6= _T5.f0;if(_T6==0)goto _TL282;_T7= (intptr_t)1;
return _T7;_TL282: _T8= l;
# 1900
l= _T8->tl;goto _TL281;_TL280:;}_T9= (intptr_t)0;
# 1903
return _T9;}
