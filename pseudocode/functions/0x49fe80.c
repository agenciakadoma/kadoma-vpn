// rea decompile_all
// name: FUN_0049fe80
// address: 0x49fe80
// body: available
// range: 0x49fe80-0x49ff1f inclusive
// range: 0x49ff47-0x49ff5a inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0049fe80(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  QString *pQVar1;
  QString *this;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_005a61d9;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uStack_7 = 0;
  while (local_8 = 0, param_1 != param_2) {
    this = (QString *)FUN_0059547c(0xc);
    if (this == (QString *)0x0) {
      *param_1 = 0;
      param_1 = param_1 + 1;
      param_3 = param_3 + 1;
    }
    else {
      pQVar1 = (QString *)*param_3;
      QString::QString(this,pQVar1);
      QString::QString(this + 4,pQVar1 + 4);
      local_8 = 3;
      QIcon::QIcon((QIcon *)(this + 8),(QIcon *)(pQVar1 + 8));
      *param_1 = this;
      param_1 = param_1 + 1;
      param_3 = param_3 + 1;
    }
  }
  ExceptionList = local_10;
  return;
}

