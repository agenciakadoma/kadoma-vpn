// rea decompile_all
// name: FUN_00454fd0
// address: 0x454fd0
// body: available
// range: 0x454fd0-0x455139 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 FUN_00454fd0(QModelIndex *param_1,QModelIndex *param_2)

{
  bool bVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 local_34 [8];
  undefined1 local_2c [12];
  QModelIndex *local_20;
  QDateTime local_1c [4];
  QDateTime local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059b9e7;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  local_20 = param_1;
  bVar1 = QModelIndex::isValid(param_2);
  if (!bVar1) {
    ExceptionList = local_10;
    return 0;
  }
  iVar4 = QModelIndex::row(param_1);
  iVar4 = FUN_004551b0(iVar4);
  iVar5 = QModelIndex::row(param_2);
  iVar5 = FUN_004551b0(iVar5);
  if (iVar5 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  if (iVar4 == 0) {
    uVar2 = FUN_00440300();
    ExceptionList = local_10;
    return uVar2;
  }
  FUN_0043ee90(local_1c,local_20);
  local_8 = 0;
  FUN_0043ee90(local_18,param_2);
  puVar11 = local_34;
  local_8 = CONCAT31(local_8._1_3_,1);
  local_20 = (QModelIndex *)QDateTime::date(local_1c);
  puVar10 = local_2c;
  piVar6 = (int *)QDateTime::date(local_18);
  if ((*piVar6 == *(int *)local_20) && (piVar6[1] == *(int *)((int)local_20 + 4))) {
    cVar3 = FUN_00440300(puVar10,puVar11);
    if ((cVar3 == '\0') || (cVar3 = FUN_00440300(puVar10,puVar11), cVar3 == '\0')) {
      cVar3 = FUN_00440300(puVar10,puVar11);
      if ((cVar3 == '\0') && (cVar3 = FUN_00440300(puVar10), cVar3 != '\0')) {
        uVar2 = 1;
      }
      else {
        uVar2 = 0;
      }
    }
    else {
      puVar7 = (undefined4 *)FUN_0043ec60(local_2c);
      uVar9 = puVar7[1];
      uVar8 = *puVar7;
      FUN_004521a0(uVar8,uVar9);
      uVar2 = FUN_0044e290(uVar8,uVar9);
    }
  }
  else {
    uVar2 = FUN_00440300(puVar10,puVar11);
  }
  QDateTime::~QDateTime(local_18);
  QDateTime::~QDateTime(local_1c);
  ExceptionList = local_10;
  return uVar2;
}

