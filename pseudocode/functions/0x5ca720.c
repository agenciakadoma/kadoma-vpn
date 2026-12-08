// rea decompile_all
// name: FUN_005ca720
// address: 0x5ca720
// body: available
// range: 0x5ca720-0x5ca7d9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005ca720(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  uVar2 = DAT_0112dfa0;
  piVar3 = (int *)FUN_00433ea0(DAT_0112dfa0);
  if (*piVar3 != 0) {
    if (*piVar3 == -1) goto LAB_005ca767;
    piVar3 = (int *)FUN_00433eb0(uVar2);
    LOCK();
    iVar1 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar1 != 1) goto LAB_005ca767;
  }
  FUN_004a9f70(DAT_0112dfa0);
LAB_005ca767:
  QString::~QString((QString *)&DAT_0112df9c);
  QString::~QString((QString *)&DAT_0112df98);
  QString::~QString((QString *)&DAT_0112df94);
  QString::~QString((QString *)&DAT_0112df84);
  QString::~QString((QString *)&DAT_0112df80);
  QString::~QString((QString *)&DAT_0112df7c);
  QString::~QString((QString *)&DAT_0112df78);
  QString::~QString((QString *)&DAT_0112df74);
  QString::~QString((QString *)&DAT_0112df70);
  QString::~QString((QString *)&DAT_0112df6c);
  return;
}

