// rea decompile_all
// name: FUN_004822a0
// address: 0x4822a0
// body: available
// range: 0x4822a0-0x48248b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004822a0(QKeyEvent *param_1)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  QModelIndex *this;
  int *piVar4;
  int iVar5;
  int iVar6;
  QLineEdit *in_ECX;
  undefined1 *puVar7;
  undefined1 local_1c [4];
  QModelIndex local_18 [16];
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  switch(*(undefined4 *)(param_1 + 0x18)) {
  case 0x1000000:
    cVar2 = FUN_00482280();
    if (cVar2 != '\0') {
      FUN_00481e80();
      return;
    }
    break;
  case 0x1000004:
  case 0x1000005:
    cVar2 = FUN_00482280();
    if (cVar2 != '\0') {
      this = (QModelIndex *)FUN_0047e8f0(local_18);
      bVar3 = QModelIndex::isValid(this);
      if (bVar3) {
        FUN_0047e2f0();
        return;
      }
    }
    break;
  case 0x1000013:
  case 0x1000016:
    puVar7 = local_1c;
    piVar4 = (int *)QKeyEvent::modifiers(param_1);
    if (*piVar4 != 0) {
      return;
    }
    FUN_0047ed80(puVar7);
    puVar1 = *(undefined **)(param_1 + 0x18);
    FUN_0047e8f0(local_18);
    bVar3 = QModelIndex::isValid(local_18);
    if ((bVar3) && (iVar5 = QModelIndex::row(local_18), iVar5 != 0)) {
      iVar6 = QModelIndex::row(local_18);
      iVar6 = iVar6 - ((uint)(puVar1 == &DAT_01000016) * 4 + 1);
      iVar5 = 0;
      if (0 < iVar6) {
        iVar5 = iVar6;
      }
    }
    else {
      iVar5 = FUN_0047ea30();
      iVar5 = iVar5 + -1;
    }
    FUN_0047ea70(iVar5);
    break;
  case 0x1000015:
  case 0x1000017:
    puVar7 = local_1c;
    piVar4 = (int *)QKeyEvent::modifiers(param_1);
    if (*piVar4 != 0) {
      return;
    }
    FUN_0047ed80(puVar7);
    puVar1 = *(undefined **)(param_1 + 0x18);
    FUN_0047e8f0(local_18);
    bVar3 = QModelIndex::isValid(local_18);
    if (bVar3) {
      iVar5 = FUN_0047ea30();
      iVar6 = QModelIndex::row(local_18);
      if (iVar6 != iVar5 + -1) {
        iVar5 = QModelIndex::row(local_18);
        iVar5 = (uint)(puVar1 == &DAT_01000017) * 4 + 1 + iVar5;
        iVar6 = FUN_0047ea30();
        if (iVar6 + -1 < iVar5) {
          iVar5 = iVar6 + -1;
        }
        FUN_0047ea70(iVar5);
        return;
      }
    }
    FUN_0047ea70(0);
    return;
  }
  QLineEdit::keyPressEvent(in_ECX,param_1);
  return;
}

