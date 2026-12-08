// rea decompile_all
// name: FUN_004952f0
// address: 0x4952f0
// body: available
// range: 0x4952f0-0x49569e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0049538b) */
/* WARNING: Removing unreachable block (ram,0x00495396) */

undefined4 FUN_004952f0(int *param_1,char param_2)

{
  void *pvVar1;
  bool bVar2;
  char cVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  QString *pQVar7;
  QString *pQVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  DWORD DVar12;
  int in_ECX;
  undefined4 uVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  int *piVar16;
  undefined1 local_68 [24];
  undefined1 local_50 [24];
  QString local_38 [4];
  uint local_34;
  QString local_30 [4];
  int *local_2c;
  QString local_28 [7];
  char local_21;
  int local_20;
  undefined4 *local_1c;
  bool local_15;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  pvVar1 = ExceptionList;
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a473a;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_28 + 0x24);
  local_2c = param_1;
  if (param_1 == (int *)0x0) {
    return 0;
  }
  iVar5 = 0;
  LOCK();
  iVar6 = *(int *)(in_ECX + 0x1dc);
  ExceptionList = &local_10;
  if (iVar6 == 0) {
    *(int *)(in_ECX + 0x1dc) = 0;
  }
  else {
    iVar5 = iVar6;
  }
  UNLOCK();
  if (iVar5 == 0) {
    ExceptionList = pvVar1;
    return 0;
  }
  local_1c = (undefined4 *)0x0;
  iVar6 = FUN_00595419(0x298,&DAT_010bba89,local_14);
  if (iVar6 == 0) {
    local_1c = (undefined4 *)0x0;
  }
  else {
    local_1c = (undefined4 *)FUN_005873b0();
    if (local_1c != (undefined4 *)0x0) {
      LOCK();
      local_1c[1] = local_1c[1] + 1;
      UNLOCK();
    }
  }
  LOCK();
  UNLOCK();
  local_8 = 0;
  LOCK();
  if (local_1c == (undefined4 *)0x0) {
    local_1c = (undefined4 *)0x0;
  }
  UNLOCK();
  if (local_1c != (undefined4 *)0x0) {
    iVar5 = 0;
    LOCK();
    iVar6 = *(int *)(in_ECX + 0x1dc);
    if (iVar6 == 0) {
      *(int *)(in_ECX + 0x1dc) = 0;
    }
    else {
      iVar5 = iVar6;
    }
    UNLOCK();
    LOCK();
    if (local_1c == (undefined4 *)0x0) {
      local_1c = (undefined4 *)0x0;
    }
    UNLOCK();
    iVar6 = FUN_005874e0(iVar5);
    if (iVar6 != 0) {
      LOCK();
      if (local_1c == (undefined4 *)0x0) {
        local_1c = (undefined4 *)0x0;
      }
      UNLOCK();
      bVar2 = QAbstractButton::isChecked(*(QAbstractButton **)(in_ECX + 0xf0));
      FUN_00587860(bVar2);
      local_21 = QAbstractButton::isChecked(*(QAbstractButton **)(in_ECX + 0x100));
      local_15 = false;
      pQVar7 = (QString *)QLineEdit::text(*(QLineEdit **)(in_ECX + 0x114));
      local_8._0_1_ = 1;
      uVar4 = QString::toUShort(pQVar7,&local_15,10);
      local_34 = (uint)uVar4;
      local_8 = (uint)local_8._1_3_ << 8;
      QString::~QString(local_28);
      pQVar7 = local_28;
      pQVar8 = (QString *)QLineEdit::text(*(QLineEdit **)(in_ECX + 0x118));
      piVar16 = &local_20;
      local_8._0_1_ = 2;
      QString::trimmed(pQVar8);
      local_8 = CONCAT31(local_8._1_3_,4);
      QString::~QString(local_28);
      if (param_2 != '\0') {
        if (local_21 != '\0') {
          if (*(int *)(local_20 + 4) == 0) {
            FUN_004969f0(*(undefined4 *)(in_ECX + 0x118));
            FUN_004b1f20(*(undefined4 *)(in_ECX + 0x118));
            uVar13 = 0;
            QString::~QString((QString *)&local_20);
            goto LAB_0049564e;
          }
          cVar3 = FUN_004fade0(&local_20,piVar16,pQVar7);
          if (cVar3 == '\0') {
            FUN_004969f0(*(undefined4 *)(in_ECX + 0x118));
            FUN_004b1f90(*(undefined4 *)(in_ECX + 0x118));
            uVar13 = 0;
            QString::~QString((QString *)&local_20);
            goto LAB_0049564e;
          }
          if ((local_15 == false) || (uVar4 == 0)) {
            FUN_004969f0(*(undefined4 *)(in_ECX + 0x114));
            FUN_004b2070(*(undefined4 *)(in_ECX + 0x114));
            uVar13 = 0;
            QString::~QString((QString *)&local_20);
            goto LAB_0049564e;
          }
        }
        pQVar7 = (QString *)QLineEdit::text(*(QLineEdit **)(in_ECX + 0x120));
        local_8._0_1_ = 5;
        puVar9 = (undefined4 *)QString::toStdWString(pQVar7);
        pQVar7 = local_38;
        local_8._0_1_ = 6;
        pQVar8 = (QString *)QLineEdit::text(*(QLineEdit **)(in_ECX + 0x110));
        puVar15 = local_68;
        local_8._0_1_ = 7;
        puVar10 = (undefined4 *)QString::toStdWString(pQVar8);
        puVar14 = local_50;
        local_8 = CONCAT31(local_8._1_3_,8);
        puVar11 = (undefined4 *)QString::toStdWString((QString *)&local_20);
        if (7 < (uint)puVar9[5]) {
          puVar9 = (undefined4 *)*puVar9;
        }
        if (7 < (uint)puVar10[5]) {
          puVar10 = (undefined4 *)*puVar10;
        }
        if (7 < (uint)puVar11[5]) {
          puVar11 = (undefined4 *)*puVar11;
        }
        LOCK();
        if (local_1c == (undefined4 *)0x0) {
          local_1c = (undefined4 *)0x0;
        }
        UNLOCK();
        iVar6 = FUN_00587830(local_21,puVar11,local_34,puVar10,puVar9);
        FUN_0043bd90(puVar14,puVar15,pQVar7);
        FUN_0043bd90();
        QString::~QString(local_38);
        FUN_0043bd90();
        QString::~QString(local_30);
        if (iVar6 == 0) {
          uVar13 = 0;
          QString::~QString((QString *)&local_20);
          goto LAB_0049564e;
        }
      }
      puVar10 = local_1c;
      LOCK();
      local_1c = (undefined4 *)0x0;
      UNLOCK();
      LOCK();
      puVar9 = (undefined4 *)*local_2c;
      *local_2c = (int)puVar10;
      UNLOCK();
      if (puVar9 != (undefined4 *)0x0) {
        LOCK();
        piVar16 = puVar9 + 1;
        iVar6 = *piVar16;
        *piVar16 = *piVar16 + -1;
        UNLOCK();
        if (iVar6 + -1 < 0) {
          DVar12 = GetLastError();
          (**(code **)*puVar9)(1);
          SetLastError(DVar12);
        }
      }
      uVar13 = 1;
      QString::~QString((QString *)&local_20);
      goto LAB_0049564e;
    }
  }
  uVar13 = 0;
LAB_0049564e:
  puVar9 = local_1c;
  LOCK();
  local_1c = (undefined4 *)0x0;
  UNLOCK();
  if (puVar9 != (undefined4 *)0x0) {
    LOCK();
    piVar16 = puVar9 + 1;
    iVar6 = *piVar16;
    *piVar16 = *piVar16 + -1;
    UNLOCK();
    if (iVar6 + -1 < 0) {
      DVar12 = GetLastError();
      (**(code **)*puVar9)(1);
      SetLastError(DVar12);
    }
  }
  ExceptionList = local_10;
  return uVar13;
}

