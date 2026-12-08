// rea decompile_all
// name: FUN_00456020
// address: 0x456020
// body: available
// range: 0x456020-0x456121 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00456020(uint param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int *in_ECX;
  uint auStack_40 [2];
  QModelIndex *pQStack_38;
  QModelIndex local_28 [16];
  QModelIndex local_18 [16];
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  if (((param_1 != 0xffffffff) && (in_ECX[9] != 0 || in_ECX[10] != 0)) &&
     (*(char *)((int)in_ECX + 0x2d) != '\0')) {
    iVar3 = *in_ECX;
    pQStack_38 = (QModelIndex *)0x456062;
    pQStack_38 = (QModelIndex *)QModelIndex::QModelIndex(local_28);
    auStack_40[1] = 0;
    auStack_40[0] = param_1;
    (**(code **)(iVar3 + 0x2c))(local_18);
    pQStack_38 = (QModelIndex *)0x456078;
    bVar1 = QModelIndex::isValid(local_18);
    if (bVar1) {
      pQStack_38 = local_18;
      auStack_40[1] = 0x456089;
      cVar2 = FUN_00440730();
      if (cVar2 == '\0') {
        pQStack_38 = local_18;
        auStack_40[1] = 0x456099;
        cVar2 = FUN_00440610();
        if (cVar2 == '\0') {
          pQStack_38 = (QModelIndex *)0x3;
          FUN_0043e910(auStack_40,local_18);
          FUN_004dc2c0(in_ECX[9],in_ECX[10]);
          return 1;
        }
        iVar3 = *in_ECX;
        pQStack_38 = (QModelIndex *)0x4560e6;
        pQStack_38 = (QModelIndex *)QModelIndex::QModelIndex(local_28);
        auStack_40[1] = 0x4560ec;
        iVar3 = (**(code **)(iVar3 + 0x38))();
        if (param_1 == iVar3 - 1U) {
          iVar3 = 1;
          do {
            if ((int)param_1 < 1) {
              return 0;
            }
            param_1 = param_1 - 1;
            auStack_40[1] = 0x456103;
            pQStack_38 = (QModelIndex *)param_1;
            cVar2 = FUN_00456020();
            if (cVar2 != '\0') {
              return 1;
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 < 0x1e);
        }
      }
    }
  }
  return 0;
}

