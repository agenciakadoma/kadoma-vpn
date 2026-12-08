// rea decompile_all
// name: FUN_0044d690
// address: 0x44d690
// body: available
// range: 0x44d690-0x44dac3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0044d690(int param_1,code *param_2,undefined4 param_3)

{
  char cVar1;
  bool bVar2;
  ExternalRefCountData *this;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  void **in_ECX;
  int iVar6;
  QObject *pQVar7;
  ExternalRefCountData *pEVar8;
  undefined1 auStack_d6 [2];
  undefined8 local_cc;
  void **local_c4;
  QObject *local_c0;
  undefined4 local_bc;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined **local_94;
  undefined4 local_88;
  undefined **local_84;
  QString local_80 [4];
  undefined4 local_7c;
  undefined4 local_78;
  undefined1 local_74;
  undefined4 local_70;
  void *local_6c;
  void *local_68;
  code *local_64;
  undefined4 local_60;
  int local_5c;
  undefined4 *local_58 [5];
  void **local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  code **local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)0xffffffff;
  puStack_c = &LAB_0059b0f2;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_58 + 0x15);
  ExceptionList = &local_10;
  local_c4 = in_ECX;
  if (((byte)DAT_0112dc40 & 1) != 0) {
    local_68 = in_ECX[4];
    local_64 = param_2;
    local_6c = in_ECX[3];
    local_44 = &local_6c;
    local_34 = &local_5c;
    local_24 = &local_64;
    local_60 = param_3;
    local_5c = param_1;
    local_40 = 0;
    local_3c = 8;
    local_38 = 0;
    local_30 = 0;
    local_2c = 4;
    local_28 = 0;
    local_20 = 0;
    local_1c = 8;
    local_18 = 0;
    FUN_0043ae20(&DAT_01112030,&DAT_005d9d28,0,4);
  }
  memset(&local_bc,0,0x50);
  local_bc = 0xffffffff;
  local_b8 = 0;
  local_b0 = 0;
  local_98 = 0;
  local_94 = FamRT::TSmallList0<rvpn::chat::CMessageId>::vftable;
  local_a8 = 0;
  uStack_a4 = 0;
  uStack_a0 = 0;
  uStack_9c = 0;
  FUN_0052db90();
  local_88 = 0;
  local_94 = FamRT::TSmallList1<rvpn::chat::CMessageId>::vftable;
  QString::QString(local_80);
  local_84 = FamRT::CUniversalString::vftable;
  local_7c = 0xffffffff;
  local_78 = 0xffffffff;
  local_74 = 0;
  local_70 = 0xffffffff;
  local_8 = (undefined4 *)0x0;
  cVar1 = FUN_00569b40(in_ECX[3],in_ECX[4],param_1,param_2,param_3);
  if (cVar1 == '\0') goto LAB_0044da3a;
  local_cc = 0;
  local_58[0] = (undefined4 *)FUN_00595419(0xa0);
  local_8._0_1_ = 1;
  if (local_58[0] == (undefined4 *)0x0) {
    local_c0 = (QObject *)0x0;
  }
  else {
    FUN_004da340(auStack_d6 + -6);
    local_c0 = (QObject *)FUN_004dafa0(&local_bc);
  }
  pQVar7 = local_c0;
  local_8 = (undefined4 *)((uint)local_8._1_3_ << 8);
  local_cc = CONCAT44(local_cc._4_4_,local_c0);
  this = (ExternalRefCountData *)FUN_0059547c();
  local_58[0] = (undefined4 *)0x1;
  *(QObject **)(this + 0xc) = pQVar7;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(code **)(this + 8) = FUN_0043c8e0;
  puVar3 = (undefined4 *)FUN_0043aea0(this + 4);
  uVar4 = FUN_0043aeb0(local_58);
  *puVar3 = uVar4;
  local_58[0] = (undefined4 *)0x1;
  puVar3 = (undefined4 *)FUN_0043aea0(this);
  uVar4 = FUN_0043aeb0(local_58);
  pQVar7 = local_c0;
  *puVar3 = uVar4;
  local_cc = CONCAT44(this,(undefined4)local_cc);
  QtSharedPointer::ExternalRefCountData::setQObjectShared(this,local_c0,true);
  FUN_0043c9c0(&local_cc);
  local_8._0_1_ = 2;
  if (pQVar7 != (QObject *)0x0) {
    local_64 = FUN_0051c6d0;
    local_60 = 0;
    if (*(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) < DAT_0112dc60) {
      FUN_005955e4();
      if (DAT_0112dc60 == -1) {
        local_8._0_1_ = 3;
        _DAT_0112dc54 = FUN_0043d200();
        _DAT_0112dc58 = FUN_0043d020();
        _DAT_0112dc5c = 0;
        local_8._0_1_ = 2;
        FUN_0059559a();
      }
    }
    local_58[0] = (undefined4 *)FUN_0059547c();
    if (local_58[0] == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      *local_58[0] = 1;
      local_58[0][1] = FUN_0044de80;
      local_58[0][2] = local_c4;
      puVar3 = local_58[0];
    }
    QObject::connectImpl
              ((QObject *)&local_5c,(void **)pQVar7,(QObject *)&local_64,local_c4,
               (QSlotObjectBase *)0x0,(ConnectionType)puVar3,(int *)0x2,(QMetaObject *)&DAT_0112dc54
              );
    local_8 = (undefined4 *)CONCAT31(local_8._1_3_,4);
    if (local_5c == 0) {
LAB_0044d9b2:
      iVar6 = -1;
    }
    else {
      bVar2 = QMetaObject::Connection::isConnected_helper((Connection *)&local_5c);
      if (!bVar2) goto LAB_0044d9b2;
      iVar6 = 0;
    }
    local_8._0_1_ = 2;
    QMetaObject::Connection::~Connection((Connection *)&local_5c);
    if (iVar6 != -1) {
      pQVar7 = local_c0;
      pEVar8 = this;
      piVar5 = (int *)FUN_00433eb0(this,local_c0);
      LOCK();
      *piVar5 = *piVar5 + 1;
      UNLOCK();
      piVar5 = (int *)FUN_00433eb0(pEVar8 + 4);
      LOCK();
      *piVar5 = *piVar5 + 1;
      UNLOCK();
      FUN_004e1500(pQVar7);
    }
  }
  local_8 = (undefined4 *)CONCAT31(local_8._1_3_,5);
  piVar5 = (int *)FUN_00433eb0();
  LOCK();
  iVar6 = *piVar5;
  *piVar5 = *piVar5 + -1;
  UNLOCK();
  if (iVar6 == 1) {
    (**(code **)(this + 8))();
  }
  piVar5 = (int *)FUN_00433eb0();
  LOCK();
  iVar6 = *piVar5;
  *piVar5 = *piVar5 + -1;
  UNLOCK();
  if (iVar6 == 1) {
    free(this);
  }
LAB_0044da3a:
  local_84 = FamRT::CUniversalString::vftable;
  QString::~QString(local_80);
  FUN_0043bc80();
  ExceptionList = local_10;
  return;
}

