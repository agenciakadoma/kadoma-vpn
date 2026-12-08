// rea decompile_all
// name: FUN_00455740
// address: 0x455740
// body: available
// range: 0x455740-0x45584a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00455740(undefined1 param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  QString QStack00000034;
  undefined1 *local_3c;
  undefined1 *puStack_38;
  undefined1 *puStack_34;
  uint uStack_30;
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_0059ba5d;
  local_10 = ExceptionList;
  uStack_30 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  local_8 = 0;
  puStack_34 = (undefined1 *)0x455779;
  cVar1 = FUN_00572f90();
  if (cVar1 != '\0') {
    local_3c = (undefined1 *)&puStack_38;
    FUN_00571f00();
    local_3c = (undefined1 *)0x455795;
    iVar2 = FUN_0045cde0();
    if (iVar2 != 0) {
      puStack_34 = (undefined1 *)0x4557a7;
      cVar1 = FUN_00572e60();
      if (cVar1 != '\0') {
        local_3c = (undefined1 *)&puStack_38;
        FUN_00571f00();
        local_3c = (undefined1 *)0x4557bf;
        iVar2 = FUN_0045ccf0();
        if (iVar2 != 0) {
          puStack_34 = local_18;
          puStack_38 = (undefined1 *)0x4557d0;
          piVar3 = (int *)FUN_0045c4f0();
          if (*piVar3 != 0 || piVar3[1] != 0) {
            puStack_34 = local_18;
            puStack_38 = (undefined1 *)0x4557e2;
            puStack_34 = (undefined1 *)FUN_0045c4f0();
            puStack_38 = local_20;
            local_3c = (undefined1 *)0x4557ef;
            puStack_38 = (undefined1 *)FUN_00571f20();
            local_3c = (undefined1 *)0x4557f5;
            cVar1 = FUN_0044b2d0();
            if (cVar1 != '\0') {
              puStack_34 = (undefined1 *)0x1;
              FUN_00571f20(&local_3c);
              FUN_00454b10();
            }
          }
        }
      }
      FUN_005719a0(&param_1);
      FUN_0044e4c0();
    }
  }
  puStack_34 = (undefined1 *)0x45582f;
  QString::~QString(&QStack00000034);
  puStack_34 = (undefined1 *)0x455837;
  FUN_0052dd10();
  ExceptionList = local_10;
  return;
}

