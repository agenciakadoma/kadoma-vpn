// rea decompile_all
// name: FUN_00435a80
// address: 0x435a80
// body: available
// range: 0x435a80-0x435b6c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QString * FUN_00435a80(QString *param_1,int param_2,uint param_3)

{
  QTypedArrayData<unsigned_short> *pQVar1;
  char *pcVar2;
  int iVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00597930;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_2 == 0x45c) {
    if (param_3 < 0x1002) {
      if (param_3 == 0x1001) {
        iVar3 = 8;
        pcVar2 = "Cherokee";
      }
      else if (param_3 == 4) {
        iVar3 = 9;
        pcVar2 = &DAT_005d24ac;
      }
      else {
        if (param_3 != 0x5c) goto LAB_00435b2c;
        iVar3 = 0xb;
        pcVar2 = "chr-Cher-US";
      }
    }
    else {
      if (param_3 != 0x1002) goto LAB_00435b2c;
      iVar3 = 0xd;
      pcVar2 = "United States";
    }
  }
  else {
    if (param_2 != 0x803) {
LAB_00435b2c:
      QString::QString(param_1);
      ExceptionList = local_10;
      return param_1;
    }
    if (param_3 < 0x1002) {
      if (param_3 == 0x1001) {
        iVar3 = 9;
        pcVar2 = "Valencian";
      }
      else if (param_3 == 4) {
        iVar3 = 9;
        pcVar2 = &DAT_005d2480;
      }
      else {
        if (param_3 != 0x5c) goto LAB_00435b2c;
        iVar3 = 0xe;
        pcVar2 = "ca-ES-valencia";
      }
    }
    else {
      if (param_3 != 0x1002) goto LAB_00435b2c;
      iVar3 = 5;
      pcVar2 = "Spain";
    }
  }
  pQVar1 = QString::fromAscii_helper(pcVar2,iVar3);
  *(QTypedArrayData<unsigned_short> **)param_1 = pQVar1;
  ExceptionList = local_10;
  return param_1;
}

