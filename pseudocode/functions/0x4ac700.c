// rea decompile_all
// name: FUN_004ac700
// address: 0x4ac700
// body: available
// range: 0x4ac700-0x4ac9d0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x004ac88c) */
/* WARNING: Removing unreachable block (ram,0x004ac896) */

void FUN_004ac700(void)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  uint *puVar8;
  undefined4 *puVar9;
  DWORD DVar10;
  int *in_ECX;
  undefined1 local_38 [4];
  undefined4 *local_34;
  int local_30;
  undefined4 *local_2c;
  undefined4 *local_28;
  void **local_24;
  int local_20;
  void **local_1c;
  code *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a7996;
  local_10 = ExceptionList;
  uVar4 = DAT_011299cc ^ (uint)(local_38 + 0x34);
  ExceptionList = &local_10;
  piVar1 = in_ECX + 1;
  iVar5 = 0;
  LOCK();
  if (*piVar1 == 0) {
    *piVar1 = 0;
  }
  else {
    iVar5 = *piVar1;
  }
  UNLOCK();
  if (iVar5 != 0) {
    LOCK();
    if (*piVar1 == 0) {
      *piVar1 = 0;
    }
    UNLOCK();
    local_1c = (void **)in_ECX;
    uVar6 = FUN_0057f990(uVar4);
    piVar7 = (int *)FUN_00451820(uVar6);
    if (*piVar7 != 0) {
      LOCK();
      if (*piVar1 == 0) {
        *piVar1 = 0;
      }
      UNLOCK();
      uVar6 = FUN_0057f990(uVar4);
      puVar8 = (uint *)FUN_00451820(uVar6);
      if (*puVar8 < 0x2c) {
        iVar5 = 0;
        LOCK();
        if (*piVar1 == 0) {
          *piVar1 = 0;
        }
        else {
          iVar5 = *piVar1;
        }
        UNLOCK();
        if (iVar5 == 0) {
          FUN_004b2d00(*(undefined4 *)(*in_ECX + 8),0);
          ExceptionList = local_10;
          return;
        }
        FUN_004b2d00(*(undefined4 *)(*in_ECX + 8),iVar5 + -8);
        ExceptionList = local_10;
        return;
      }
    }
    LOCK();
    if (*piVar1 == 0) {
      *piVar1 = 0;
    }
    UNLOCK();
    cVar3 = FUN_0056de90();
    if (cVar3 == '\0') {
      local_30 = *in_ECX;
      local_2c = (undefined4 *)0x0;
      LOCK();
      if ((undefined4 *)*piVar1 == (undefined4 *)0x0) {
        *piVar1 = 0;
      }
      else {
        local_2c = (undefined4 *)*piVar1;
      }
      UNLOCK();
      if ((local_2c == (undefined4 *)0x0) || (local_2c == (undefined4 *)0x8)) {
        local_2c = (undefined4 *)0x0;
      }
      else {
        LOCK();
        local_2c[1] = local_2c[1] + 1;
        UNLOCK();
      }
      LOCK();
      UNLOCK();
      iVar5 = 0;
      LOCK();
      if (*piVar1 == 0) {
        *piVar1 = 0;
      }
      else {
        iVar5 = *piVar1;
      }
      UNLOCK();
      if (iVar5 == 0) {
        local_24 = (void **)0x0;
      }
      else {
        local_24 = (void **)(iVar5 + -8);
      }
      local_18 = FUN_0056e450;
      local_14 = 0;
      local_1c = *local_1c;
      local_8 = 0;
      puVar9 = (undefined4 *)FUN_0059547c(0x10);
      local_28 = puVar9;
      if (puVar9 == (undefined4 *)0x0) {
        puVar9 = (undefined4 *)0x0;
      }
      else {
        FUN_004ac020(&local_30);
        *puVar9 = 1;
        puVar9[1] = FUN_004b04c0;
        FUN_004ac020(local_38);
        puVar2 = local_34;
        LOCK();
        local_34 = (undefined4 *)0x0;
        UNLOCK();
        if (puVar2 != (undefined4 *)0x0) {
          LOCK();
          piVar1 = puVar2 + 1;
          iVar5 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar5 + -1 < 0) {
            DVar10 = GetLastError();
            (**(code **)*puVar2)(1);
            SetLastError(DVar10);
          }
        }
      }
      QObject::connectImpl
                ((QObject *)&local_20,local_24,(QObject *)&local_18,local_1c,(QSlotObjectBase *)0x0,
                 (ConnectionType)puVar9,(int *)0x0,(QMetaObject *)0x0);
      puVar9 = local_2c;
      LOCK();
      local_2c = (undefined4 *)0x0;
      UNLOCK();
      if (puVar9 != (undefined4 *)0x0) {
        LOCK();
        piVar1 = puVar9 + 1;
        iVar5 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar5 + -1 < 0) {
          DVar10 = GetLastError();
          (**(code **)*puVar9)(1);
          SetLastError(DVar10);
        }
      }
      local_8 = 1;
      if (local_20 != 0) {
        QMetaObject::Connection::isConnected_helper((Connection *)&local_20);
      }
      QMetaObject::Connection::~Connection((Connection *)&local_20);
    }
    else if (DAT_0112dca8 != 0) {
      LOCK();
      if (*piVar1 == 0) {
        *piVar1 = 0;
      }
      UNLOCK();
      puVar9 = (undefined4 *)FUN_0056bfe0();
      FUN_00445ad0(*puVar9,puVar9[1]);
      ExceptionList = local_10;
      return;
    }
  }
  ExceptionList = local_10;
  return;
}

