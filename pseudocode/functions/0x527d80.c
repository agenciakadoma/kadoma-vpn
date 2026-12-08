// rea decompile_all
// name: FUN_00527d80
// address: 0x527d80
// body: available
// range: 0x527d80-0x527e6c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00527d80(int *param_1,int param_2,uint param_3,int *param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint _Val;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;
  
  uVar3 = param_2 + 1;
  uVar6 = uVar3;
  if (uVar3 < param_3) {
    do {
      _Val = (uint)*(char *)(uVar6 + *param_1);
      if ((_Val < 0x41) || (0x5a < _Val)) {
        if (_Val < 0x61) {
          if (0x2f < _Val) {
            bVar7 = _Val < 0x39;
            bVar8 = _Val == 0x39;
            goto LAB_00527dc4;
          }
        }
        else {
          bVar7 = _Val < 0x7a;
          bVar8 = _Val == 0x7a;
LAB_00527dc4:
          if (bVar7 || bVar8) goto LAB_00527ddc;
        }
        if ((*(char *)(uVar6 + *param_1) == '\0') ||
           (pcVar4 = strchr(".!#$%&\'*+/=?^_`{|}~-",_Val), pcVar4 == (char *)0x0)) break;
      }
LAB_00527ddc:
      uVar6 = uVar6 + 1;
    } while (uVar6 < param_3);
    if (((uVar3 < uVar6) && (uVar6 < param_3)) &&
       (iVar2 = *param_1, *(char *)(iVar2 + uVar6) == '@')) {
      uVar6 = uVar6 + 1;
      iVar5 = 0;
      if (uVar6 < param_3) {
        do {
          bVar1 = *(byte *)(iVar2 + uVar6);
          if ((((bVar1 < 0x41) || (0x5a < bVar1)) && ((bVar1 < 0x61 || (0x7a < bVar1)))) &&
             ((bVar1 < 0x30 || (0x39 < bVar1)))) {
            if (bVar1 == 0x2d) {
              if (iVar5 < 1) {
                return 0;
              }
              goto LAB_00527e23;
            }
            if (bVar1 != 0x2e) break;
            if (iVar5 < 1) {
              return 0;
            }
            if (*(char *)(iVar2 + -1 + uVar6) == '-') goto LAB_00527e4a;
            iVar5 = 0;
          }
          else {
LAB_00527e23:
            iVar5 = iVar5 + 1;
            if (0x3f < iVar5) {
              return 0;
            }
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < param_3);
        if (0 < iVar5) {
LAB_00527e4a:
          if (((uVar6 < param_3) && (*(char *)(iVar2 + uVar6) == '>')) &&
             (*(char *)(iVar2 + -1 + uVar6) != '-')) {
            *param_4 = uVar6 + 1;
            return 1;
          }
        }
      }
    }
  }
  return 0;
}

