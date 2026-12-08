// rea decompile_all
// name: FUN_004dfc20
// address: 0x4dfc20
// body: available
// range: 0x4dfc20-0x4dfe9d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_004dfc20(int param_1)

{
  QListData *this;
  void *_Memory;
  bool bVar1;
  char cVar2;
  int iVar3;
  DWORD DVar4;
  int *piVar5;
  void **ppvVar6;
  undefined4 uVar7;
  int in_ECX;
  undefined1 local_34 [4];
  int local_30;
  int *local_2c [2];
  DWORD local_24;
  undefined1 local_20 [4];
  int local_1c;
  void *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005ae4e0;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_20 + 0x1c);
  ExceptionList = &local_10;
  local_30 = param_1;
  if (param_1 != 0) {
    piVar5 = (int *)(in_ECX + 0x144);
    LOCK();
    iVar3 = *piVar5;
    *piVar5 = *piVar5;
    UNLOCK();
    local_2c[0] = piVar5;
    if ((iVar3 == 0) && (iVar3 = FUN_0044c180(), iVar3 == 0)) {
      LOCK();
      *piVar5 = 1;
      UNLOCK();
    }
    this = (QListData *)(in_ECX + 0x148);
    bVar1 = QListData::isEmpty(this);
    if (bVar1) {
      DVar4 = GetLastError();
      iVar3 = FUN_0044c220();
      if (iVar3 == 0) {
        LOCK();
        *(undefined4 *)(in_ECX + 0x144) = 1;
        UNLOCK();
      }
      SetLastError(DVar4);
    }
    else {
      piVar5 = (int *)FUN_00433ea0();
      if ((*piVar5 != 1) && (*piVar5 != 0)) {
        FUN_004e22c0();
      }
      ppvVar6 = QListData::begin(this);
      piVar5 = *ppvVar6;
      local_24 = *piVar5;
      _Memory = (void *)piVar5[1];
      piVar5[1] = 0;
      *piVar5 = 0;
      piVar5 = (int *)FUN_00433ea0(*(undefined4 *)this);
      if ((*piVar5 != 1) && (*piVar5 != 0)) {
        FUN_004e22c0(*(undefined4 *)(*(int *)this + 4));
      }
      QListData::begin(this);
      FUN_004e3040(local_20);
      DVar4 = local_24;
      local_1c = local_24;
      local_8 = 0xffffffff;
      local_18 = _Memory;
      FUN_004da8a0();
      local_24 = GetLastError();
      iVar3 = FUN_0044c220();
      if (iVar3 == 0) {
        LOCK();
        *local_2c[0] = 1;
        UNLOCK();
      }
      SetLastError(local_24);
      if (DVar4 == 0) {
        local_8 = 3;
      }
      else {
        cVar2 = FUN_004da360();
        if (cVar2 != '\0') {
          uVar7 = FUN_004da580(&local_30);
          cVar2 = FUN_00482e00(uVar7);
          if ((cVar2 != '\0') && (iVar3 = FUN_004da570(), iVar3 != 7)) {
            uVar7 = FUN_004da580(local_2c);
            FUN_004e34f0(local_34,uVar7);
          }
          local_8 = 5;
          if (_Memory != (void *)0x0) {
            piVar5 = (int *)FUN_00433eb0();
            LOCK();
            iVar3 = *piVar5;
            *piVar5 = *piVar5 + -1;
            UNLOCK();
            if (iVar3 == 1) {
              (**(code **)((int)_Memory + 8))();
            }
            piVar5 = (int *)FUN_00433eb0();
            LOCK();
            iVar3 = *piVar5;
            *piVar5 = *piVar5 + -1;
            UNLOCK();
            if (iVar3 == 1) {
              free(_Memory);
            }
          }
          ExceptionList = local_10;
          return 1;
        }
        local_8 = 4;
      }
      if (_Memory != (void *)0x0) {
        piVar5 = (int *)FUN_00433eb0();
        LOCK();
        iVar3 = *piVar5;
        *piVar5 = *piVar5 + -1;
        UNLOCK();
        if (iVar3 == 1) {
          (**(code **)((int)_Memory + 8))();
        }
        piVar5 = (int *)FUN_00433eb0();
        LOCK();
        iVar3 = *piVar5;
        *piVar5 = *piVar5 + -1;
        UNLOCK();
        if (iVar3 == 1) {
          free(_Memory);
        }
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}

