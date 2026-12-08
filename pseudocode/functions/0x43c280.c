// rea decompile_all
// name: FUN_0043c280
// address: 0x43c280
// body: available
// range: 0x43c280-0x43c68a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0043c280(void)

{
  int iVar1;
  void **ppvVar2;
  char cVar3;
  bool bVar4;
  ExternalRefCountData *this;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  void **in_ECX;
  QObject *pQVar8;
  ExternalRefCountData *pEVar9;
  undefined1 auStack_ae [2];
  undefined8 local_a4;
  int local_9c;
  QObject *local_98;
  void **local_94;
  undefined4 local_90;
  undefined8 local_8c;
  undefined8 local_84;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  undefined **local_68;
  undefined4 local_5c;
  undefined **local_58;
  QString local_54 [4];
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 local_48;
  undefined4 local_44;
  code *local_40;
  void *local_3c;
  undefined4 *local_38 [5];
  code **local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)0xffffffff;
  puStack_c = &LAB_005987ae;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_38 + 0xd);
  ExceptionList = &local_10;
  local_94 = in_ECX;
  if (((byte)DAT_0112dc40 & 1) != 0) {
    local_40 = in_ECX[5];
    local_3c = in_ECX[6];
    local_24 = &local_40;
    local_20 = 0;
    local_1c = 8;
    local_18 = 0;
    FUN_0043ae20(&DAT_01112030,&DAT_005d8d80,0,2);
  }
  memset(&local_90,0,0x50);
  local_90 = 0xffffffff;
  local_8c = 0;
  local_84 = 0;
  local_6c = 0;
  local_68 = FamRT::TSmallList0<rvpn::chat::CMessageId>::vftable;
  local_7c = 0;
  uStack_78 = 0;
  uStack_74 = 0;
  uStack_70 = 0;
  FUN_0052db90();
  local_5c = 0;
  local_68 = FamRT::TSmallList1<rvpn::chat::CMessageId>::vftable;
  QString::QString(local_54);
  local_58 = FamRT::CUniversalString::vftable;
  local_50 = 0xffffffff;
  local_4c = 0xffffffff;
  local_48 = 0;
  local_44 = 0xffffffff;
  local_8 = (undefined4 *)0x0;
  cVar3 = FUN_00569bd0(in_ECX[5]);
  if (cVar3 == '\0') goto LAB_0043c606;
  local_a4 = 0;
  local_38[0] = (undefined4 *)FUN_00595419(0xa0);
  local_8._0_1_ = 1;
  if (local_38[0] == (undefined4 *)0x0) {
    local_98 = (QObject *)0x0;
  }
  else {
    FUN_004da340(auStack_ae + -6);
    local_98 = (QObject *)FUN_004dafa0(&local_90);
  }
  pQVar8 = local_98;
  local_8 = (undefined4 *)((uint)local_8._1_3_ << 8);
  local_a4 = CONCAT44(local_a4._4_4_,local_98);
  this = (ExternalRefCountData *)FUN_0059547c();
  local_38[0] = (undefined4 *)0x1;
  *(QObject **)(this + 0xc) = pQVar8;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(code **)(this + 8) = FUN_0043c8e0;
  puVar5 = (undefined4 *)FUN_0043aea0(this + 4);
  uVar6 = FUN_0043aeb0(local_38);
  *puVar5 = uVar6;
  local_38[0] = (undefined4 *)0x1;
  puVar5 = (undefined4 *)FUN_0043aea0(this);
  uVar6 = FUN_0043aeb0(local_38);
  pQVar8 = local_98;
  *puVar5 = uVar6;
  local_a4 = CONCAT44(this,(undefined4)local_a4);
  QtSharedPointer::ExternalRefCountData::setQObjectShared(this,local_98,true);
  FUN_0043c9c0(&local_a4);
  local_8._0_1_ = 2;
  if (pQVar8 != (QObject *)0x0) {
    local_40 = FUN_0051c6d0;
    local_3c = (void *)0x0;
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
    local_38[0] = (undefined4 *)FUN_0059547c();
    ppvVar2 = local_94;
    if (local_38[0] == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      *local_38[0] = 1;
      local_38[0][1] = FUN_0043cad0;
      local_38[0][2] = local_94;
      puVar5 = local_38[0];
    }
    QObject::connectImpl
              ((QObject *)&local_9c,(void **)local_98,(QObject *)&local_40,local_94,
               (QSlotObjectBase *)0x0,(ConnectionType)puVar5,(int *)0x2,(QMetaObject *)&DAT_0112dc54
              );
    local_8 = (undefined4 *)CONCAT31(local_8._1_3_,4);
    if (local_9c == 0) {
LAB_0043c542:
      local_94 = (void **)0xffffffff;
    }
    else {
      bVar4 = QMetaObject::Connection::isConnected_helper((Connection *)&local_9c);
      local_94 = (void **)0x0;
      if (!bVar4) goto LAB_0043c542;
    }
    local_8._0_1_ = 2;
    QMetaObject::Connection::~Connection((Connection *)&local_9c);
    if (local_94 != (void **)0xffffffff) {
      QVariant::QVariant((QVariant *)&local_24,true);
      local_8._0_1_ = 5;
      (**(code **)((int)ppvVar2[2] + 8))(&local_24);
      local_8._0_1_ = 2;
      QVariant::~QVariant((QVariant *)&local_24);
      pQVar8 = local_98;
      pEVar9 = this;
      piVar7 = (int *)FUN_00433eb0(this,local_98);
      LOCK();
      *piVar7 = *piVar7 + 1;
      UNLOCK();
      piVar7 = (int *)FUN_00433eb0(pEVar9 + 4);
      LOCK();
      *piVar7 = *piVar7 + 1;
      UNLOCK();
      FUN_004e1500(pQVar8);
    }
  }
  local_8 = (undefined4 *)CONCAT31(local_8._1_3_,6);
  piVar7 = (int *)FUN_00433eb0();
  LOCK();
  iVar1 = *piVar7;
  *piVar7 = *piVar7 + -1;
  UNLOCK();
  if (iVar1 == 1) {
    (**(code **)(this + 8))();
  }
  piVar7 = (int *)FUN_00433eb0();
  LOCK();
  iVar1 = *piVar7;
  *piVar7 = *piVar7 + -1;
  UNLOCK();
  if (iVar1 == 1) {
    free(this);
  }
LAB_0043c606:
  local_58 = FamRT::CUniversalString::vftable;
  QString::~QString(local_54);
  FUN_0043bc80();
  ExceptionList = local_10;
  return;
}

