// rea decompile_all
// name: FUN_0046b870
// address: 0x46b870
// body: available
// range: 0x46b870-0x46bd88 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0046b870(void)

{
  undefined4 uVar1;
  void **ppvVar2;
  void *_Memory;
  Data *pDVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
  Data *in_ECX;
  Data *pDVar9;
  Data *pDVar10;
  int iVar11;
  undefined1 local_214 [12];
  undefined4 *local_208;
  Data *local_204;
  code *local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  undefined8 local_1f4;
  Data *local_1ec;
  Data *local_1e8;
  undefined4 local_1e4 [104];
  undefined4 *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  Data **local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 *local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059ef16;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_1e4 + 0x78);
  ExceptionList = &local_10;
  local_1ec = in_ECX;
  cVar4 = FUN_00468030();
  if (cVar4 == '\0') {
    ExceptionList = local_10;
    return;
  }
  local_1e8 = (Data *)0x0;
  FUN_0046c1f0();
  local_8 = 0;
  uVar5 = FUN_004ea610();
  uVar6 = QListData::size((QListData *)&local_1e8);
  if (uVar6 <= uVar5) goto LAB_0046ba0d;
  puVar7 = (undefined4 *)FUN_00469d90();
  pDVar10 = local_1e8;
  local_1e8 = (Data *)*puVar7;
  *puVar7 = shared_null_exref;
  local_8 = CONCAT31(local_8._1_3_,1);
  piVar8 = (int *)FUN_00433ea0();
  if (*piVar8 == 0) {
LAB_0046b94f:
    iVar11 = *(int *)(pDVar10 + 8);
    for (pDVar9 = pDVar10 + (*(int *)(pDVar10 + 0xc) + 4) * 4; pDVar9 != pDVar10 + (iVar11 + 4) * 4;
        pDVar9 = pDVar9 + -4) {
      FUN_005951ba();
    }
    QListData::dispose(pDVar10);
    in_ECX = local_1ec;
  }
  else if (*piVar8 != -1) {
    piVar8 = (int *)FUN_00433eb0();
    LOCK();
    iVar11 = *piVar8;
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    if (iVar11 == 1) goto LAB_0046b94f;
  }
  local_8 = CONCAT31(local_8._1_3_,2);
  piVar8 = (int *)FUN_00433ea0();
  if (*piVar8 == 0) {
LAB_0046b9c4:
    pDVar10 = local_204 + (*(int *)(local_204 + 8) + 4) * 4;
    local_1ec = local_204;
    for (pDVar9 = local_204 + (*(int *)(local_204 + 0xc) + 4) * 4; pDVar9 != pDVar10;
        pDVar9 = pDVar9 + -4) {
      FUN_005951ba();
    }
    QListData::dispose(local_1ec);
  }
  else if (*piVar8 != -1) {
    piVar8 = (int *)FUN_00433eb0();
    LOCK();
    iVar11 = *piVar8;
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    if (iVar11 == 1) goto LAB_0046b9c4;
  }
  local_8 = local_8 & 0xffffff00;
LAB_0046ba0d:
  cVar4 = FUN_00469d80();
  if (cVar4 == '\0') {
    local_1f4 = 0;
    FUN_00466c00();
    local_8._0_1_ = 3;
    if ((void **)local_1f4 != (void **)0x0) {
      puVar7 = (undefined4 *)FUN_004da580();
      ppvVar2 = (void **)local_1f4;
      local_200 = FUN_0051c610;
      *(undefined4 *)(in_ECX + 0x15) = *puVar7;
      local_1fc = 0;
      local_208 = (undefined4 *)FUN_0059547c();
      if (local_208 == (undefined4 *)0x0) {
        puVar7 = (undefined4 *)0x0;
      }
      else {
        *local_208 = 1;
        local_208[1] = FUN_00469250;
        local_208[2] = in_ECX;
        puVar7 = local_208;
      }
      QObject::connectImpl
                ((QObject *)&local_1f8,ppvVar2,(QObject *)&local_200,(void **)in_ECX,
                 (QSlotObjectBase *)0x0,(ConnectionType)puVar7,(int *)0x0,(QMetaObject *)0x0);
      QMetaObject::Connection::~Connection((Connection *)&local_1f8);
      memset(local_1e4,0,400);
      pDVar10 = (Data *)0x0;
      local_204 = (Data *)0x0;
      FUN_00467ff0();
      local_1ec = (Data *)0x0;
      FUN_00468a60();
      for (pDVar9 = local_204; pDVar9 != local_1ec; pDVar9 = pDVar9 + 4) {
        uVar1 = (*(undefined4 **)pDVar9)[1];
        if ((Data *)0x31 < pDVar10) goto LAB_0046bc8c;
        local_1e4[(int)pDVar10 * 2] = **(undefined4 **)pDVar9;
        local_1e4[(int)pDVar10 * 2 + 1] = uVar1;
        pDVar10 = pDVar10 + 1;
      }
      if (((byte)DAT_0112dc40 & 1) != 0) {
        local_1f8 = *(undefined4 *)(in_ECX + 0x15);
        local_24 = local_1e4;
        local_44 = &local_1f8;
        local_34 = &local_1ec;
        local_1c = (int)pDVar10 * 8;
        local_40 = 0;
        local_3c = 4;
        local_38 = 0;
        local_30 = 0;
        local_2c = 4;
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        local_1ec = pDVar10;
        FUN_0043ae20(&DAT_01112030,&DAT_005da838);
      }
      local_208 = (undefined4 *)(local_214 + -0x1c);
      puVar7 = (undefined4 *)(local_214 + -0x1c);
      if (local_1f4._4_4_ != (void *)0x0) {
        iVar11 = (int)local_1f4._4_4_;
        piVar8 = (int *)FUN_00433eb0(local_1f4._4_4_);
        LOCK();
        *piVar8 = *piVar8 + 1;
        UNLOCK();
        piVar8 = (int *)FUN_00433eb0(iVar11 + 4);
        LOCK();
        *piVar8 = *piVar8 + 1;
        UNLOCK();
        puVar7 = local_208;
      }
      local_208 = puVar7;
      local_8._0_1_ = 5;
      puVar7 = (undefined4 *)FUN_004ea620(local_214);
      local_8._0_1_ = 3;
      FUN_00466eb0(*puVar7,puVar7[1],(void **)local_1f4);
      if (local_1f4._4_4_ != (void *)0x0) {
        iVar11 = (int)local_1f4._4_4_;
        piVar8 = (int *)FUN_00433eb0();
        LOCK();
        *piVar8 = *piVar8 + 1;
        UNLOCK();
        piVar8 = (int *)FUN_00433eb0(iVar11 + 4);
        LOCK();
        *piVar8 = *piVar8 + 1;
        UNLOCK();
      }
      FUN_004e1500();
    }
LAB_0046bc8c:
    _Memory = local_1f4._4_4_;
    local_8 = CONCAT31(local_8._1_3_,6);
    if (local_1f4._4_4_ != (void *)0x0) {
      piVar8 = (int *)FUN_00433eb0();
      LOCK();
      iVar11 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar11 == 1) {
        if (*(code **)((int)_Memory + 8) == FUN_004685f0) {
          (**(code **)(*(int *)((int)_Memory + 0x10) + 0xc))();
        }
        else {
          (**(code **)((int)_Memory + 8))();
        }
      }
      piVar8 = (int *)FUN_00433eb0();
      LOCK();
      iVar11 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar11 == 1) {
        free(_Memory);
      }
    }
  }
  local_8 = 7;
  piVar8 = (int *)FUN_00433ea0();
  if (*piVar8 != 0) {
    if (*piVar8 == -1) {
      ExceptionList = local_10;
      return;
    }
    piVar8 = (int *)FUN_00433eb0();
    LOCK();
    iVar11 = *piVar8;
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    if (iVar11 != 1) {
      ExceptionList = local_10;
      return;
    }
  }
  pDVar3 = local_1e8;
  pDVar10 = local_1e8 + (*(int *)(local_1e8 + 8) + 4) * 4;
  for (pDVar9 = local_1e8 + (*(int *)(local_1e8 + 0xc) + 4) * 4; pDVar9 != pDVar10;
      pDVar9 = pDVar9 + -4) {
    FUN_005951ba();
  }
  QListData::dispose(pDVar3);
  ExceptionList = local_10;
  return;
}

