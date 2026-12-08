// rea decompile_all
// name: FUN_00530440
// address: 0x530440
// body: available
// range: 0x530440-0x530536 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00530440(undefined4 param_1,int param_2)

{
  int iVar1;
  short *psVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  if (param_2 != 0) {
    local_18 = 0;
    uStack_14 = 0;
    uStack_10 = 0;
    uStack_c = 0;
    FUN_0052e7b0();
    iVar1 = FUN_00530540(param_1,&local_18);
    if (((iVar1 != 0) && (psVar2 = (short *)FUN_0052efa0(), psVar2 != (short *)0x0)) &&
       (uVar3 = FUN_0052f140(), uVar3 != 0)) {
      do {
        uVar4 = uVar3 - 1;
        if ((psVar2[uVar3 - 1] == 0x5c) || (psVar2[uVar3 - 1] == 0x2f)) {
          psVar2[uVar3] = 0;
          break;
        }
        uVar3 = uVar4;
      } while (uVar4 != 0);
      if (uVar4 != 0) {
        if ((((6 < uVar4) && (*psVar2 == 0x5c)) &&
            ((psVar2[1] == 0x3f &&
             (((psVar2[2] == 0x3f && (psVar2[3] == 0x5c)) && (psVar2[5] == 0x3a)))))) &&
           (psVar2[6] == 0x5c)) {
          psVar2 = psVar2 + 4;
        }
        iVar1 = FUN_0052eca0(psVar2);
        if (iVar1 != 0) {
          FUN_0052e7d0();
          return 1;
        }
      }
    }
    FUN_0052e7d0();
  }
  return 0;
}

