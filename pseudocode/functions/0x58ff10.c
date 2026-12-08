// rea decompile_all
// name: FUN_0058ff10
// address: 0x58ff10
// body: available
// range: 0x58ff10-0x590079 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0058ffd1) */
/* WARNING: Removing unreachable block (ram,0x0058ffdc) */

void FUN_0058ff10(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5,undefined1 param_6,undefined1 param_7,uint param_8)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  bool bVar6;
  int local_1c [4];
  int local_c;
  uint local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_1c + 6);
  piVar4 = &DAT_010b9828;
  piVar3 = local_1c;
  uVar5 = 0xc;
  local_1c[0] = param_1;
  local_1c[1] = param_2;
  local_1c[2] = param_3;
  local_1c[3] = param_4;
  do {
    if (*piVar3 != *piVar4) {
      if (param_8 < 3) {
        iVar2 = FUN_00595419(0x24,&DAT_010bba89);
        if (iVar2 == 0) {
          local_c = 0;
        }
        else {
          local_c = FUN_0058fb80(param_1,param_2,param_3,param_4,param_5,param_8,param_6,param_7);
          if (local_c != 0) {
            LOCK();
            *(int *)(local_c + 4) = *(int *)(local_c + 4) + 1;
            UNLOCK();
          }
        }
        LOCK();
        UNLOCK();
        LOCK();
        if (local_c == 0) {
          local_c = 0;
        }
        UNLOCK();
        if (local_c != 0) {
          FUN_005906c0(local_1c);
          FUN_005906c0(local_1c);
          LOCK();
          if (local_c == 0) {
            local_c = 0;
          }
          UNLOCK();
          cVar1 = FUN_00590a40(0);
          LOCK();
          if (local_c == 0) {
            local_c = 0;
          }
          UNLOCK();
          if (cVar1 == '\0') {
            cVar1 = FUN_0058fed0(local_c);
          }
          else {
            cVar1 = FUN_0058fed0(local_c);
          }
          if (cVar1 != '\0') {
            FUN_00590ba0();
          }
        }
        FUN_0058fbc0();
      }
      return;
    }
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = 3 < uVar5;
    uVar5 = uVar5 - 4;
  } while (bVar6);
  return;
}

