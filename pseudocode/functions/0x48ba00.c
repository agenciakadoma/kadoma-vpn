// rea decompile_all
// name: FUN_0048ba00
// address: 0x48ba00
// body: available
// range: 0x48ba00-0x48bf7c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0048bae0) */
/* WARNING: Removing unreachable block (ram,0x0048baeb) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0048ba00(void)

{
  QObject *pQVar1;
  void **ppvVar2;
  void **ppvVar3;
  bool bVar4;
  uint uVar5;
  void *pvVar6;
  undefined4 *puVar7;
  QString *pQVar8;
  void *pvVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  ExternalRefCountData *pEVar13;
  int *piVar14;
  DWORD dwErrCode;
  void **in_ECX;
  uint uVar15;
  undefined ***pppuVar16;
  void *pvVar17;
  undefined1 local_8c [64];
  undefined8 local_4c;
  undefined4 *local_44;
  int local_40;
  ExternalRefCountData *local_3c;
  void **local_38;
  code *local_34;
  undefined4 local_30;
  undefined **local_2c;
  QString local_28 [4];
  code *local_24;
  undefined4 local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  pvVar17 = ExceptionList;
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a335e;
  local_10 = ExceptionList;
  uVar5 = DAT_011299cc ^ (uint)(local_28 + 0x24);
  local_40 = 0;
  if (in_ECX[0x48] != (void *)0x0) {
    return 0;
  }
  pvVar6 = (void *)0x0;
  LOCK();
  pvVar9 = in_ECX[0x46];
  ExceptionList = &local_10;
  if (pvVar9 == (void *)0x0) {
    in_ECX[0x46] = (void *)0x0;
  }
  else {
    pvVar6 = pvVar9;
  }
  UNLOCK();
  if (pvVar6 == (void *)0x0) {
    ExceptionList = pvVar17;
    return 0;
  }
  local_38 = in_ECX;
  local_14 = uVar5;
  FUN_0048d1c0(0);
  local_1c = (undefined4 *)0x0;
  puVar7 = (undefined4 *)FUN_00595419(0x40,&DAT_010bba89,uVar5);
  if (puVar7 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    FUN_0052dd00();
    *puVar7 = rvpn::CClnNetworkProps::vftable;
    puVar7[2] = 0;
    puVar7[3] = 0;
    puVar7[4] = 0;
    puVar7[5] = 0;
    FUN_0052e7b0();
    *(undefined1 *)(puVar7 + 10) = 0;
    FUN_0052f690();
    *(undefined2 *)(puVar7 + 0xd) = 0;
    QString::QString((QString *)(puVar7 + 0xf));
    puVar7[0xe] = rvpn::CDiscordLink::vftable;
    LOCK();
    puVar7[1] = puVar7[1] + 1;
    UNLOCK();
  }
  LOCK();
  UNLOCK();
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  LOCK();
  local_1c = puVar7;
  if (puVar7 == (undefined4 *)0x0) {
    local_1c = (undefined4 *)0x0;
  }
  UNLOCK();
  if (local_1c == (undefined4 *)0x0) {
    local_38 = (void **)0x0;
    goto LAB_0048bedc;
  }
  FUN_0052dd80(in_ECX + 0x54);
  local_2c = rvpn::CDiscordLink::vftable;
  local_8._0_1_ = 1;
  pQVar8 = (QString *)QLineEdit::text(in_ECX[0x39]);
  local_8._0_1_ = 2;
  puVar7 = (undefined4 *)QString::toStdWString(pQVar8);
  local_8._0_1_ = 3;
  LOCK();
  if (in_ECX[0x46] == (void *)0x0) {
    in_ECX[0x46] = (void *)0x0;
  }
  UNLOCK();
  local_44 = puVar7;
  pQVar8 = (QString *)FUN_0056eec0(&local_30);
  local_8._0_1_ = 4;
  pQVar8 = (QString *)QString::simplified(pQVar8);
  local_8._0_1_ = 5;
  local_3c = (ExternalRefCountData *)QString::toStdWString(pQVar8);
  local_8._0_1_ = 6;
  if (7 < (uint)puVar7[5]) {
    local_44 = (undefined4 *)*puVar7;
  }
  if (7 < *(uint *)(local_3c + 0x14)) {
    local_3c = *(ExternalRefCountData **)local_3c;
  }
  pvVar9 = (void *)0x0;
  LOCK();
  pvVar17 = in_ECX[0x46];
  if (pvVar17 == (void *)0x0) {
    in_ECX[0x46] = (void *)0x0;
  }
  else {
    pvVar9 = pvVar17;
  }
  UNLOCK();
  if (pvVar9 == (void *)0x0) {
    local_40 = 0;
  }
  else {
    local_40 = (int)pvVar9 + -8;
  }
  LOCK();
  if (local_1c == (undefined4 *)0x0) {
    local_1c = (undefined4 *)0x0;
  }
  UNLOCK();
  pppuVar16 = &local_2c;
  bVar4 = QAbstractButton::isChecked(in_ECX[0x34]);
  uVar15 = (uint)bVar4;
  bVar4 = QAbstractButton::isChecked(local_38[0x33]);
  uVar5 = (uint)bVar4;
  puVar7 = local_44;
  bVar4 = QAbstractButton::isChecked(local_38[0x37]);
  uVar10 = (uint)bVar4;
  pEVar13 = local_3c;
  uVar11 = FUN_0056ee80(local_8c);
  iVar12 = FUN_005870b0(uVar11,pEVar13,uVar10,puVar7,uVar5,uVar15,pppuVar16);
  FUN_0043bd90();
  QString::~QString((QString *)&local_20);
  QString::~QString((QString *)&local_30);
  FUN_0043bd90();
  local_8._0_1_ = 1;
  QString::~QString((QString *)&local_18);
  if (iVar12 == 0) {
LAB_0048bec5:
    local_38 = (void **)0x0;
  }
  else {
    local_8 = CONCAT31(local_8._1_3_,7);
    local_4c = 0;
    local_40 = 1;
    pEVar13 = (ExternalRefCountData *)FUN_0059547c(0x78);
    local_3c = pEVar13;
    if (pEVar13 != (ExternalRefCountData *)0x0) {
      *(undefined4 *)pEVar13 = 0;
      *(undefined4 *)(pEVar13 + 4) = 0;
      *(undefined **)(pEVar13 + 8) = &DAT_0048ca90;
      local_18 = (undefined4 *)0x1;
      puVar7 = (undefined4 *)FUN_0043aea0(pEVar13 + 4);
      uVar11 = FUN_0043aeb0(&local_18);
      *puVar7 = uVar11;
      local_18 = (undefined4 *)0x1;
      puVar7 = (undefined4 *)FUN_0043aea0(pEVar13);
      uVar11 = FUN_0043aeb0(&local_18);
      *puVar7 = uVar11;
    }
    pQVar1 = (QObject *)(pEVar13 + 0x10);
    LOCK();
    if (local_1c == (undefined4 *)0x0) {
      local_1c = (undefined4 *)0x0;
    }
    UNLOCK();
    local_4c._4_4_ = pEVar13;
    FUN_004dbae0(local_1c);
    local_4c = CONCAT44(local_4c._4_4_,pQVar1);
    *(code **)(pEVar13 + 8) = FUN_0048c170;
    QtSharedPointer::ExternalRefCountData::setQObjectShared(pEVar13,pQVar1,true);
    FUN_0048c190(&local_4c,pQVar1);
    ppvVar3 = local_38;
    local_4c = 0;
    puVar7 = local_38[0x49];
    local_38[0x49] = local_3c;
    local_38[0x48] = pQVar1;
    local_8._0_1_ = 8;
    local_18 = puVar7;
    if (puVar7 != (undefined4 *)0x0) {
      piVar14 = (int *)FUN_00433eb0(puVar7 + 1);
      LOCK();
      iVar12 = *piVar14;
      *piVar14 = *piVar14 + -1;
      UNLOCK();
      if (iVar12 == 1) {
        (*(code *)puVar7[2])(puVar7);
      }
      piVar14 = (int *)FUN_00433eb0(puVar7);
      LOCK();
      iVar12 = *piVar14;
      *piVar14 = *piVar14 + -1;
      UNLOCK();
      if (iVar12 == 1) {
        free(puVar7);
      }
    }
    ppvVar2 = ppvVar3[0x48];
    local_8._0_1_ = 1;
    if (ppvVar2 == (void **)0x0) goto LAB_0048bec5;
    local_34 = FUN_0048caa0;
    local_30 = 0;
    local_24 = FUN_0051c610;
    local_20 = 0;
    if ((*(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) < DAT_0112dc60) &&
       (FUN_005955e4(&DAT_0112dc60), DAT_0112dc60 == -1)) {
      local_8._0_1_ = 10;
      _DAT_0112dc54 = FUN_0043d200();
      _DAT_0112dc58 = FUN_0043d020();
      _DAT_0112dc5c = 0;
      local_8._0_1_ = 1;
      FUN_0059559a(&DAT_0112dc60);
    }
    local_18 = (undefined4 *)FUN_0059547c(0x10);
    if (local_18 == (undefined4 *)0x0) {
      puVar7 = (undefined4 *)0x0;
    }
    else {
      *local_18 = 1;
      local_18[1] = FUN_0048c9b0;
      local_18[2] = local_34;
      local_18[3] = local_30;
      puVar7 = local_18;
    }
    QObject::connectImpl
              ((QObject *)&local_38,ppvVar2,(QObject *)&local_24,ppvVar3,
               (QSlotObjectBase *)&local_34,(ConnectionType)puVar7,(int *)0x2,
               (QMetaObject *)&DAT_0112dc54);
    local_8 = CONCAT31(local_8._1_3_,0xb);
    if ((local_38 == (void **)0x0) ||
       (bVar4 = QMetaObject::Connection::isConnected_helper((Connection *)&local_38), !bVar4)) {
      iVar12 = -1;
    }
    else {
      iVar12 = 0;
    }
    local_8._0_1_ = 1;
    QMetaObject::Connection::~Connection((Connection *)&local_38);
    if (iVar12 == -1) goto LAB_0048bec5;
    pvVar17 = ppvVar3[0x48];
    pvVar9 = ppvVar3[0x49];
    if (pvVar9 != (void *)0x0) {
      piVar14 = (int *)FUN_00433eb0(pvVar9,pvVar17,pvVar9);
      LOCK();
      *piVar14 = *piVar14 + 1;
      UNLOCK();
      piVar14 = (int *)FUN_00433eb0((int)pvVar9 + 4);
      LOCK();
      *piVar14 = *piVar14 + 1;
      UNLOCK();
    }
    FUN_004e1500(pvVar17,pvVar9);
    local_38 = (void **)0x1;
  }
  local_2c = FamRT::CUniversalString::vftable;
  QString::~QString(local_28);
LAB_0048bedc:
  puVar7 = local_1c;
  LOCK();
  local_1c = (undefined4 *)0x0;
  UNLOCK();
  if (puVar7 != (undefined4 *)0x0) {
    LOCK();
    piVar14 = puVar7 + 1;
    iVar12 = *piVar14;
    *piVar14 = *piVar14 + -1;
    UNLOCK();
    if (iVar12 + -1 < 0) {
      dwErrCode = GetLastError();
      (**(code **)*puVar7)(1);
      SetLastError(dwErrCode);
    }
  }
  ExceptionList = local_10;
  return local_38;
}

