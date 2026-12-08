// rea decompile_all
// name: FUN_00476fb0
// address: 0x476fb0
// body: available
// range: 0x476fb0-0x477095 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00476fb0(void)

{
  char cVar1;
  bool bVar2;
  undefined4 *puVar3;
  int in_ECX;
  QString QStack00000034;
  undefined1 *puStack_40;
  undefined4 *puStack_3c;
  uint uStack_38;
  undefined1 local_2c [8];
  QModelIndex local_24 [16];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005a038d;
  local_10 = ExceptionList;
  uStack_38 = DAT_011299cc ^ (uint)(local_24 + 0x20);
  ExceptionList = &local_10;
  local_8 = 0;
  puStack_40 = local_2c;
  puStack_3c = (undefined4 *)(in_ECX + 8);
  local_14 = uStack_38;
  puStack_40 = (undefined1 *)FUN_00571f00();
  cVar1 = FUN_00442b50();
  if (cVar1 != '\0') {
    if (((byte)DAT_0112dc40 & 1) != 0) {
      puStack_3c = (undefined4 *)local_2c;
      puStack_40 = (undefined1 *)0x477015;
      puVar3 = (undefined4 *)FUN_00571ee0();
      puStack_3c = (undefined4 *)puVar3[1];
      puStack_40 = (undefined1 *)*puVar3;
      FUN_00451770(&DAT_01112030,&DAT_005dad90,*(undefined4 *)(in_ECX + 8),
                   *(undefined4 *)(in_ECX + 0xc));
    }
    FUN_00571ee0(&puStack_40);
    FUN_00476c60(local_24);
    puStack_3c = (undefined4 *)0x477051;
    bVar2 = QModelIndex::isValid(local_24);
    if (bVar2) {
      FUN_00571ee0(&puStack_40);
      FUN_00477340();
    }
  }
  puStack_3c = (undefined4 *)0x477071;
  QString::~QString(&QStack00000034);
  puStack_3c = (undefined4 *)0x477079;
  FUN_0052dd10();
  ExceptionList = local_10;
  return;
}

